#include "audio/ps2_audio_stream.h"

#include "ps2_host_backend.h"

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

Spu2FrameRing::Spu2FrameRing(size_t capacityFrames, size_t prebufferFrames, size_t maxLatencyFrames, size_t targetLatencyFrames)
    : m_samples((capacityFrames + 1u) * 2u),
      m_capacity(capacityFrames + 1u),
      m_prebuffer(std::min(prebufferFrames, capacityFrames)),
      m_maxLatency(std::min(maxLatencyFrames, capacityFrames)),
      m_targetLatency(std::min(targetLatencyFrames, capacityFrames))
{
}

size_t Spu2FrameRing::available() const noexcept
{
    const size_t write = m_writeIndex.load(std::memory_order_acquire);
    const size_t read = m_readIndex.load(std::memory_order_acquire);
    return (write + m_capacity - read) % m_capacity;
}

size_t Spu2FrameRing::push(const int16_t *samples, size_t frames)
{
    const size_t write = m_writeIndex.load(std::memory_order_relaxed);
    const size_t read = m_readIndex.load(std::memory_order_acquire);
    const size_t free = m_capacity - 1u - (write + m_capacity - read) % m_capacity;
    const size_t count = std::min(frames, free);
    for (size_t i = 0; i < count;)
    {
        const size_t index = (write + i) % m_capacity;
        const size_t run = std::min(count - i, m_capacity - index);
        std::memcpy(&m_samples[index * 2u], samples + i * 2u, run * 2u * sizeof(int16_t));
        i += run;
    }
    m_writeIndex.store((write + count) % m_capacity, std::memory_order_release);
    return count;
}

size_t Spu2FrameRing::pop(int16_t *out, size_t frames)
{
    size_t read = m_readIndex.load(std::memory_order_relaxed);
    const size_t write = m_writeIndex.load(std::memory_order_acquire);
    size_t queued = (write + m_capacity - read) % m_capacity;

    if (m_starving && queued < m_prebuffer)
    {
        std::memset(out, 0, frames * 2u * sizeof(int16_t));
        return 0u;
    }
    const size_t naik = m_starving ? std::min<size_t>(kTepi, frames) : 0u;   // mulai lagi dengan naik pelan, bukan letupan
    m_starving = false;

    if (queued > m_maxLatency)
    {
        m_latencyDroppedFrames.fetch_add(queued - m_maxLatency, std::memory_order_relaxed);
        read = (read + queued - m_maxLatency) % m_capacity;
        queued = m_maxLatency;
        m_riwayat = 0u;
    }

    // Stok menipis (game sedang di bawah 60 fps): ulur suara tanpa mengubah nada. Pembacaan mundur sejauh beberapa milidetik ke titik
    // yang bentuk gelombangnya paling mirip, disambung silang, jadi tidak ada potongan kosong yang terdengar sebagai kremesek.
    size_t silang = 0u;
    if (m_targetLatency != 0u && queued < m_targetLatency * 6u / 10u && queued >= kSilang + 2u && m_riwayat > kMundurMin + 2u)
    {
        const size_t maks = std::min(kMundurMaks, m_riwayat - 2u);
        // makin tipis stoknya, makin jauh mundurnya
        const size_t min = queued < m_targetLatency * 3u / 10u ? std::max(kMundurMin, maks / 2u) : kMundurMin;
        auto mono = [&](size_t i) { i %= m_capacity; return float(m_samples[i * 2u]) + float(m_samples[i * 2u + 1u]); };
        float pola[kSilang / 4u]; float ep = 1.0f;
        for (size_t i = 0; i < kSilang / 4u; ++i) { pola[i] = mono(read + i * 4u); ep += pola[i] * pola[i]; }
        size_t lag = min; float terbaik = -1e30f;
        for (size_t l = min; l <= maks; l += 4u)
        {
            float k = 0.0f, e = 1.0f;
            for (size_t i = 0; i < kSilang / 4u; ++i) { const float v = mono(read + m_capacity - l + i * 4u); k += v * pola[i]; e += v * v; }
            const float nilai = k / std::sqrt(e * ep);
            if (nilai > terbaik) { terbaik = nilai; lag = l; }
        }
        silang = lag;
        read = (read + m_capacity - lag) % m_capacity;
        queued += lag;
        m_riwayat -= lag;
        m_diulur.fetch_add(lag, std::memory_order_relaxed);
    }

    // Playback rate: 1.0 within 10% of the target, otherwise up to 5% faster (queue long) or slower
    // (queue short). The rate only moves with the fill level, so steady producers converge quietly.
    double ratio = 1.0;
    if (m_targetLatency != 0u)
    {
        constexpr double kDeadBand = 0.1;
        constexpr double kMaxDeviation = 0.05;
        const double deviation = (static_cast<double>(queued) - static_cast<double>(m_targetLatency)) /
                                 static_cast<double>(m_targetLatency);
        if (deviation > kDeadBand || deviation < -kDeadBand)
            ratio = 1.0 + std::clamp(deviation, -1.0, 1.0) * kMaxDeviation;
    }

    size_t produced = 0u;
    double phase = (ratio == 1.0) ? 0.0 : m_phase;
    while (produced < frames)
    {
        const size_t base = static_cast<size_t>(phase);
        const double frac = phase - static_cast<double>(base);
        if (base >= queued || (frac > 0.0 && base + 1u >= queued))
            break;
        const size_t index0 = (read + base) % m_capacity;
        const size_t index1 = (read + base + 1u) % m_capacity;
        for (size_t channel = 0; channel < 2u; ++channel)
        {
            const int16_t s0 = m_samples[index0 * 2u + channel];
            const int16_t s1 = (frac > 0.0) ? m_samples[index1 * 2u + channel] : s0;
            double v = s0 + (s1 - s0) * frac;
            if (silang && base < kSilang)   // sambung dari posisi lama ke posisi mundur
            {
                const double w = (static_cast<double>(base) + frac) / static_cast<double>(kSilang);
                v = m_samples[((index0 + silang) % m_capacity) * 2u + channel] * (1.0 - w) + v * w;
            }
            if (produced < naik) v = v * static_cast<double>(produced) / static_cast<double>(naik);
            out[produced * 2u + channel] = static_cast<int16_t>(std::lrint(v));
        }
        ++produced;
        phase += ratio;
    }
    size_t consumed = static_cast<size_t>(phase);
    if (consumed > queued)
        consumed = queued;
    m_phase = (ratio == 1.0) ? 0.0 : phase - static_cast<double>(consumed);
    m_readIndex.store((read + consumed) % m_capacity, std::memory_order_release);

    m_riwayat = std::min(m_riwayat + consumed, m_capacity / 4u);
    if (produced < frames)
    {
        for (size_t i = 0, n = std::min(kTepi, produced); i < n; ++i)   // turun pelan sebelum kosong
            for (size_t c = 0; c < 2u; ++c)
            {
                int16_t &v = out[(produced - 1u - i) * 2u + c];
                v = static_cast<int16_t>(v * static_cast<int>(i) / static_cast<int>(n));
            }
        m_riwayat = 0u;
        std::memset(out + produced * 2u, 0, (frames - produced) * 2u * sizeof(int16_t));
        m_starving = true;
        m_phase = 0.0;
        m_underruns.fetch_add(1u, std::memory_order_relaxed);
    }
    return produced;
}

namespace
{
    constexpr unsigned int kSpu2SampleRate = 48000u;
    // 250 ms of headroom, 40 ms to (re)start, playback rate held around 100 ms of queue, and never more
    // than 200 ms behind the game. A 5% rate swing covers the few percent the IOP's emulated 48 kHz
    // drifts from the device (fast at the title, slow when the EE misses vblanks) without cutting audio.
    constexpr size_t kRingFrames = kSpu2SampleRate / 4u;
    constexpr size_t kPrebufferFrames = kSpu2SampleRate / 25u;
    constexpr size_t kTargetLatencyFrames = kSpu2SampleRate / 10u;
    constexpr size_t kMaxLatencyFrames = kSpu2SampleRate / 5u;

    // raylib audio callbacks carry no user pointer.
    std::atomic<Spu2FrameRing *> g_activeRing{nullptr};

#if !defined(PLATFORM_VITA)
    void fillHostAudio(void *buffer, unsigned int frames)
    {
        Spu2FrameRing *ring = g_activeRing.load(std::memory_order_acquire);
        if (!ring)
        {
            std::memset(buffer, 0, static_cast<size_t>(frames) * 2u * sizeof(int16_t));
            return;
        }
        ring->pop(static_cast<int16_t *>(buffer), frames);
    }
#endif
}

namespace
{
    std::atomic<uint64_t> g_pushedFrames{0};
}

uint64_t spu2AudioPushedFrames()
{
    return g_pushedFrames.load(std::memory_order_relaxed);
}

uint64_t spu2AudioUnderruns()
{
    const Spu2FrameRing *ring = g_activeRing.load(std::memory_order_acquire);
    return ring ? ring->underruns() : 0u;
}

uint64_t spu2AudioStretchedFrames()
{
    const Spu2FrameRing *ring = g_activeRing.load(std::memory_order_acquire);
    return ring ? ring->stretchedFrames() : 0u;
}

uint64_t spu2AudioLatencyDroppedFrames()
{
    const Spu2FrameRing *ring = g_activeRing.load(std::memory_order_acquire);
    return ring ? ring->latencyDroppedFrames() : 0u;
}

struct Spu2AudioOutput::Impl
{
    Spu2FrameRing ring{kRingFrames, kPrebufferFrames, kMaxLatencyFrames, kTargetLatencyFrames};
    bool started = false;
    bool unavailable = false;
#if !defined(PLATFORM_VITA)
    AudioStream stream{};
#endif

    void start()
    {
#if defined(PLATFORM_VITA)
        unavailable = true;
#else
        // The device is opened with the window; until then audio is dropped, like on a muted TV.
        if (!IsAudioDeviceReady())
            return;
        stream = LoadAudioStream(kSpu2SampleRate, 16u, 2u);
        if (!IsAudioStreamValid(stream))
        {
            unavailable = true;
            return;
        }
        g_activeRing.store(&ring, std::memory_order_release);
        SetAudioStreamCallback(stream, &fillHostAudio);
        PlayAudioStream(stream);
        started = true;
#endif
    }

    ~Impl()
    {
#if !defined(PLATFORM_VITA)
        if (started)
        {
            StopAudioStream(stream);
            g_activeRing.store(nullptr, std::memory_order_release);
            UnloadAudioStream(stream);
        }
#endif
    }
};

Spu2AudioOutput::Spu2AudioOutput() : m_impl(std::make_unique<Impl>())
{
}

Spu2AudioOutput::~Spu2AudioOutput() = default;

namespace
{
    // PS2X_AUDIO_CAPTURE=<file.wav> records the SPU2 mix as the runtime produces it, independent
    // of the host device, so audio regressions can be compared offline.
    class Spu2WavCapture
    {
    public:
        Spu2WavCapture()
        {
            const char *path = std::getenv("PS2X_AUDIO_CAPTURE");
            if (!path || !*path)
                return;
            m_file = std::fopen(path, "wb");
            if (!m_file)
            {
                std::fprintf(stderr, "[audio] PS2X_AUDIO_CAPTURE: cannot open '%s' for writing\n", path);
                return;
            }
            writeHeader();
        }

        ~Spu2WavCapture()
        {
            if (m_file)
                std::fclose(m_file);
        }

        void append(const int16_t *samples, size_t frames)
        {
            if (!m_file || frames == 0u)
                return;
            std::fwrite(samples, sizeof(int16_t) * 2u, frames, m_file);
            m_dataBytes += static_cast<uint32_t>(frames * sizeof(int16_t) * 2u);
            // Keep the header valid so a killed process still leaves a playable file.
            writeHeader();
            std::fseek(m_file, 0, SEEK_END);
        }

    private:
        static void put32(uint8_t *p, uint32_t v)
        {
            p[0] = static_cast<uint8_t>(v);
            p[1] = static_cast<uint8_t>(v >> 8u);
            p[2] = static_cast<uint8_t>(v >> 16u);
            p[3] = static_cast<uint8_t>(v >> 24u);
        }

        void writeHeader()
        {
            uint8_t h[44] = {'R', 'I', 'F', 'F', 0, 0, 0, 0, 'W', 'A', 'V', 'E', 'f', 'm', 't', ' ',
                             16, 0, 0, 0, 1, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 16, 0,
                             'd', 'a', 't', 'a', 0, 0, 0, 0};
            put32(h + 4, 36u + m_dataBytes);
            put32(h + 24, kSpu2SampleRate);
            put32(h + 28, kSpu2SampleRate * 4u);
            put32(h + 40, m_dataBytes);
            std::fseek(m_file, 0, SEEK_SET);
            std::fwrite(h, 1, sizeof(h), m_file);
        }

        std::FILE *m_file = nullptr;
        uint32_t m_dataBytes = 0u;
    };
}

void Spu2AudioOutput::submit(const int16_t *samples, size_t frames)
{
    static Spu2WavCapture capture;
    capture.append(samples, frames);
    if (!m_impl->started && !m_impl->unavailable)
        m_impl->start();
    if (m_impl->started)
    {
        g_pushedFrames.fetch_add(frames, std::memory_order_relaxed);
        m_impl->ring.push(samples, frames);
    }
}
