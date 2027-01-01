#include "vu_rek.h"
#include "runtime/ps2_memory.h"
#include "runtime/gs/ps2_gif_arbiter.h"
#include <cstdio>

// XGKICK: ukur paket GIF dari memori VU1 lalu serahkan langsung ke PATH1.
void vuKirimGif(void *kt, uint8_t *data, uint32_t qw)
{
    PS2Memory *m = static_cast<PS2Memory *>(kt);
    if (!m)
        return;
    uint32_t n = 0;
    for (;;)
    {
        uint64_t t;
        std::memcpy(&t, data + ((qw + n) & 0x3FFu) * 16u, 8);
        const uint32_t nloop = uint32_t(t & 0x7FFF), fmt = uint32_t(t >> 58) & 3u;
        uint32_t nreg = uint32_t(t >> 60);
        if (!nreg)
            nreg = 16;
        n += 1 + (fmt == 0 ? nloop * nreg : fmt == 1 ? (nloop * nreg + 1) / 2 : nloop);
        if (n > 1024)
        {
            static int lapor;
            if (lapor++ < 20)
                std::fprintf(stderr, "[vu] XGKICK rusak di %x\n", qw);
            return;
        }
        if (t & 0x8000)
            break;
    }
    if (qw + n <= 1024)
        m->submitGifPacket(GifPathId::Path1, data + qw * 16u, n * 16u);
    else
    {
        static thread_local uint8_t sambung[16384];
        const uint32_t a = (1024 - qw) * 16u;
        std::memcpy(sambung, data + qw * 16u, a);
        std::memcpy(sambung + a, data, n * 16u - a);
        m->submitGifPacket(GifPathId::Path1, sambung, n * 16u);
    }
}
