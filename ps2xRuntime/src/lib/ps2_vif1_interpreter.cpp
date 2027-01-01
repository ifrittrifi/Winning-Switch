// Based on Blackline Interactive implementation
#include "runtime/ps2_memory.h"
#include <cstring>

enum VIFCmd : uint8_t
{
    VIF_NOP = 0x00,
    VIF_STCYCL = 0x01,
    VIF_OFFSET = 0x02,
    VIF_BASE = 0x03,
    VIF_ITOP = 0x04,
    VIF_STMOD = 0x05,
    VIF_MSKPATH3 = 0x06,
    VIF_MARK = 0x07,
    VIF_FLUSHE = 0x10,
    VIF_FLUSH = 0x11,
    VIF_FLUSHA = 0x13,
    VIF_MSCAL = 0x14,
    VIF_MSCALF = 0x15,
    VIF_MSCNT = 0x17,
    VIF_STMASK = 0x20,
    VIF_STROW = 0x30,
    VIF_STCOL = 0x31,
    VIF_MPG = 0x4A,
    VIF_DIRECT = 0x50,
    VIF_DIRECTHL = 0x51,
};

#include <functional>
std::function<void(uint32_t, uint32_t)> g_vu0Mscal;

namespace
{
    // Satu versi per bentuk data: ukuran salinan tetap dan tanpa percabangan di dalam loop.
    using Bongkar = void (*)(const uint8_t *p, uint8_t *vu, uint32_t n, uint32_t o, uint32_t langkah, uint32_t batas, __m128i baris);
    template <uint32_t VN, uint32_t VL, bool NOL>
    void bongkarBentuk(const uint8_t *__restrict p, uint8_t *__restrict vu, uint32_t n, uint32_t o, const uint32_t langkah, const uint32_t batas, const __m128i baris)
    {
        constexpr uint32_t ukuran = (VN + 1u) * (4u >> VL);
        for (; n; --n, p += ukuran, o = (o + langkah) & batas)
        {
            __m128i v;
            if constexpr (VL == 1u)
            {
                uint64_t m = 0;
                std::memcpy(&m, p, ukuran);
                v = _mm_cvtsi64_si128(static_cast<long long>(m));
                v = NOL ? _mm_unpacklo_epi16(v, _mm_setzero_si128()) : _mm_srai_epi32(_mm_unpacklo_epi16(v, v), 16);
            }
            else if constexpr (VL == 2u)
            {
                uint32_t m = 0;
                std::memcpy(&m, p, ukuran);
                v = _mm_cvtsi32_si128(static_cast<int>(m));
                if constexpr (NOL) v = _mm_unpacklo_epi16(_mm_unpacklo_epi8(v, _mm_setzero_si128()), _mm_setzero_si128());
                else { v = _mm_unpacklo_epi8(v, v); v = _mm_srai_epi32(_mm_unpacklo_epi16(v, v), 24); }
            }
            else if constexpr (VN == 3u)
                v = _mm_loadu_si128(reinterpret_cast<const __m128i *>(p));
            else
            {
                uint64_t a = 0, b = 0;
                std::memcpy(&a, p, VN == 0u ? 4 : 8);
                if constexpr (VN == 2u) std::memcpy(&b, p + 8, 4);
                v = _mm_set_epi64x(static_cast<long long>(b), static_cast<long long>(a));
            }
            if constexpr (VN == 0u)
                v = _mm_shuffle_epi32(v, 0);
            v = _mm_add_epi32(v, baris);
            __m128i *q = reinterpret_cast<__m128i *>(vu + o);
            if constexpr (VN == 3u || VN == 0u)
                _mm_storeu_si128(q, v);
            else
            {
                _mm_storel_epi64(q, v);
                if constexpr (VN == 2u) { const int z = _mm_cvtsi128_si32(_mm_shuffle_epi32(v, 2)); std::memcpy(vu + o + 8, &z, 4); }
            }
        }
    }
#define B4(VL, N) bongkarBentuk<0, VL, N>, bongkarBentuk<1, VL, N>, bongkarBentuk<2, VL, N>, bongkarBentuk<3, VL, N>
    const Bongkar kBongkar[32] = {B4(0, false), B4(1, false), B4(2, false), nullptr, nullptr, nullptr, nullptr,
                                  B4(0, true), B4(1, true), B4(2, true), nullptr, nullptr, nullptr, nullptr};
#undef B4

    // UNPACK dipakai bersama oleh VIF0 dan VIF1. Mengembalikan jumlah byte data yang dikonsumsi.
    uint32_t bongkarUnpack(VIFRegisters &regs, uint8_t *vuData, uint32_t vuSize, uint8_t opcode, uint16_t imm, uint8_t num,
                           const uint8_t *data, uint32_t pos, uint32_t sizeBytes)
    {
        const uint32_t kVecMask = vuSize / 16u - 1u;
        // Jalur cepat: tanpa mask, tanpa mode, CL >= WL = 1 (semua model dan matriks game).
        {
            const uint32_t n = num ? num : 256u, cl0 = regs.cycle & 0xFFu, wl0 = regs.cycle >> 8 & 0xFFu;
            const uint32_t vn0 = opcode >> 2 & 3u, vl0 = opcode & 3u;
            const uint32_t ukuran = vl0 == 3u ? 2u : (vn0 + 1u) * (4u >> vl0);
            const uint32_t total = (n * ukuran + 3u) & ~3u;
            const uint32_t langkah = (cl0 ? cl0 : 1u) * 16u;
            if (vuData && !(opcode & 0x10u) && wl0 <= 1u && pos + total <= sizeBytes && (vl0 != 3u) && (vn0 != 0u || true) &&
                (regs.mode & 3u) <= 1u && !((regs.mode & 3u) == 1u && vl0 == 3u))
            {
                uint32_t a = imm & 0x3FFu;
                if (imm & 0x8000u)
                    a += regs.tops & 0x3FFu;
                uint32_t o = (a & kVecMask) * 16u;
                const uint32_t batas = vuSize - 1u;
                const uint8_t *p = data + pos;
                const bool nol = (imm & 0x4000u) != 0u;
                const __m128i baris = (regs.mode & 3u) == 1u ? _mm_loadu_si128(reinterpret_cast<const __m128i *>(regs.row)) : _mm_setzero_si128();
                kBongkar[vn0 | vl0 << 2 | (nol ? 16u : 0u)](p, vuData, n, o, langkah, batas, baris);
                return total;
            }
        }

            uint8_t vn = (opcode >> 2) & 0x3;
            uint8_t vl = opcode & 0x3;
            const bool maskEnable = (opcode & 0x10u) != 0u;
            int components = vn + 1;
            int bitsPerComponent = 32;
            switch (vl)
            {
            case 0:
                bitsPerComponent = 32;
                break;
            case 1:
                bitsPerComponent = 16;
                break;
            case 2:
                bitsPerComponent = 8;
                break;
            case 3:
                bitsPerComponent = (vn == 3) ? 4 : 16;
                break;
            default:
                break;
            }
            int bitsPerVector = (vl == 3 && vn == 3) ? 16 : (components * bitsPerComponent);
            uint32_t bytesPerVector = (bitsPerVector + 7) / 8;
            // UNPACK semantics: NUM is 8-bit and NUM==0 means 256 vectors (writes).
            const uint32_t writeVectorCount = (num == 0u) ? 256u : static_cast<uint32_t>(num);

            // STCYCL controls write cycles for UNPACK.
            uint32_t cl = regs.cycle & 0xFFu;
            uint32_t wl = (regs.cycle >> 8) & 0xFFu;
            if (cl == 0u)
                cl = 1u;
            if (wl == 0u)
                wl = 1u;

            uint32_t sourceVectorCount = writeVectorCount;
            if (cl < wl)
            {
                const uint32_t fullBlocks = writeVectorCount / wl;
                uint32_t remainder = writeVectorCount % wl;
                if (remainder > cl)
                    remainder = cl;
                sourceVectorCount = fullBlocks * cl + remainder;
            }

            uint32_t totalBytes = sourceVectorCount * bytesPerVector;
            totalBytes = (totalBytes + 3) & ~3u;

            uint32_t vuAddr = (uint32_t)imm & kVecMask;
            if ((imm & 0x8000u) != 0u)
                vuAddr = (vuAddr + (regs.tops & 0x3FFu)) & kVecMask;

            const bool zeroExtend = (imm & 0x4000u) != 0u;

            if (vuData && totalBytes > 0 && pos + totalBytes <= sizeBytes)
            {
                const uint8_t *srcBase = data + pos;
                uint32_t srcIndex = 0u;
                for (uint32_t writeIndex = 0; writeIndex < writeVectorCount; ++writeIndex)
                {
                    const uint32_t cyclePos = writeIndex % wl;
                    const bool sourceAvailable = (cl >= wl) || (cyclePos < cl);

                    uint32_t destVec = 0;
                    if (cl >= wl)
                    {
                        destVec = (vuAddr + (writeIndex / wl) * cl + cyclePos) & kVecMask;
                    }
                    else
                    {
                        destVec = (vuAddr + writeIndex) & kVecMask;
                    }

                    uint32_t destOff = destVec * 16u;
                    if (destOff + 16u > vuSize)
                    {
                        if (sourceAvailable && srcIndex < sourceVectorCount)
                            ++srcIndex;
                        continue;
                    }

                    uint32_t lanes[4] = {0u, 0u, 0u, 0u};
                    std::memcpy(lanes, vuData + destOff, sizeof(lanes));
                    uint32_t decompressed[4] = {lanes[0], lanes[1], lanes[2], lanes[3]};
                    bool decoded = false;

                    const uint8_t *srcVec = nullptr;
                    if (sourceAvailable && srcIndex < sourceVectorCount)
                    {
                        srcVec = srcBase + srcIndex * bytesPerVector;
                        ++srcIndex;
                        decoded = true;
                    }

                    auto extend16 = [&](uint16_t raw) -> uint32_t
                    {
                        if (zeroExtend)
                            return static_cast<uint32_t>(raw);
                        return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(raw)));
                    };

                    auto extend8 = [&](uint8_t raw) -> uint32_t
                    {
                        if (zeroExtend)
                            return static_cast<uint32_t>(raw);
                        return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(raw)));
                    };

                    bool handledFormat = true;
                    if (!decoded)
                    {
                        handledFormat = false;
                    }
                    else if (vl == 0u)
                    {
                        if (components == 1)
                        {
                            uint32_t scalar = 0;
                            std::memcpy(&scalar, srcVec, sizeof(scalar));
                            decompressed[0] = scalar;
                            decompressed[1] = scalar;
                            decompressed[2] = scalar;
                            decompressed[3] = scalar;
                        }
                        else
                        {
                            const uint32_t limit = (components > 4) ? 4u : static_cast<uint32_t>(components);
                            for (uint32_t c = 0; c < limit; ++c)
                            {
                                uint32_t scalar = 0;
                                std::memcpy(&scalar, srcVec + c * 4u, sizeof(scalar));
                                decompressed[c] = scalar;
                            }
                        }
                    }
                    else if (vl == 1u)
                    {
                        if (components == 1)
                        {
                            uint16_t raw = 0;
                            std::memcpy(&raw, srcVec, sizeof(raw));
                            const uint32_t scalar = extend16(raw);
                            decompressed[0] = scalar;
                            decompressed[1] = scalar;
                            decompressed[2] = scalar;
                            decompressed[3] = scalar;
                        }
                        else
                        {
                            const uint32_t limit = (components > 4) ? 4u : static_cast<uint32_t>(components);
                            for (uint32_t c = 0; c < limit; ++c)
                            {
                                uint16_t raw = 0;
                                std::memcpy(&raw, srcVec + c * 2u, sizeof(raw));
                                decompressed[c] = extend16(raw);
                            }
                        }
                    }
                    else if (vl == 2u)
                    {
                        if (components == 1)
                        {
                            const uint32_t scalar = extend8(srcVec[0]);
                            decompressed[0] = scalar;
                            decompressed[1] = scalar;
                            decompressed[2] = scalar;
                            decompressed[3] = scalar;
                        }
                        else
                        {
                            const uint32_t limit = (components > 4) ? 4u : static_cast<uint32_t>(components);
                            for (uint32_t c = 0; c < limit; ++c)
                            {
                                decompressed[c] = extend8(srcVec[c]);
                            }
                        }
                    }
                    else if (vl == 3u && vn == 3u)
                    {
                        // V4-5: packed color-like format in a single 16-bit value.
                        uint16_t packed = 0;
                        std::memcpy(&packed, srcVec, sizeof(packed));
                        decompressed[0] = packed & 0x1Fu;
                        decompressed[1] = (packed >> 5) & 0x1Fu;
                        decompressed[2] = (packed >> 10) & 0x1Fu;
                        decompressed[3] = (packed >> 15) & 0x01u;
                    }
                    else
                    {
                        handledFormat = false;
                    }

                    // Unknown compressed format fallback: preserve legacy raw-copy behavior.
                    if (!handledFormat && decoded && !maskEnable && (regs.mode == 0u || regs.mode == 3u))
                    {
                        uint32_t copyBytes = (bytesPerVector < 16u) ? bytesPerVector : 16u;
                        std::memcpy(vuData + destOff, srcVec, copyBytes);
                        continue;
                    }

                    const bool canAdd = (vl != 3u || vn != 3u);
                    const uint32_t mode = regs.mode & 3u;
                    const uint32_t colIdx = (cyclePos > 3u) ? 3u : cyclePos;
                    const uint32_t maskCycle = (cyclePos > 3u) ? 3u : cyclePos;

                    for (uint32_t field = 0u; field < 4u; ++field)
                    {
                        uint32_t maskSpec = 0u;
                        if (maskEnable)
                        {
                            const uint32_t shift = ((maskCycle * 4u) + field) * 2u;
                            maskSpec = (regs.mask >> shift) & 0x3u;
                        }

                        // In fill-write cycles with suspended source reads, treat raw-data selections as row-fill.
                        if (!decoded && maskSpec == 0u)
                            maskSpec = 1u;

                        uint32_t writeVal = lanes[field];
                        if (maskSpec == 0u)
                        {
                            if (handledFormat)
                            {
                                writeVal = decompressed[field];
                                if (canAdd && (mode == 1u || mode == 2u))
                                {
                                    writeVal = writeVal + regs.row[field];
                                    if (mode == 2u)
                                        regs.row[field] = writeVal;
                                }
                            }
                        }
                        else if (maskSpec == 1u)
                        {
                            writeVal = regs.row[field];
                        }
                        else if (maskSpec == 2u)
                        {
                            writeVal = regs.col[colIdx];
                        }
                        else
                        {
                            continue; // write-protect
                        }

                        lanes[field] = writeVal;
                    }

                    std::memcpy(vuData + destOff, lanes, sizeof(lanes));
                }
            }
            return totalBytes;
    }

    constexpr uint8_t kGifFmtImage = 2u;

    uint32_t pendingGifImageQwc(const uint8_t *data, uint32_t sizeBytes)
    {
        if (!data || sizeBytes < 16u)
            return 0u;

        uint32_t offset = 0u;
        while (offset + 16u <= sizeBytes)
        {
            uint64_t tagLo = 0u;
            std::memcpy(&tagLo, data + offset, sizeof(tagLo));
            offset += 16u;

            const uint32_t nloop = static_cast<uint32_t>(tagLo & 0x7FFFu);
            const uint8_t flg = static_cast<uint8_t>((tagLo >> 58) & 0x3u);
            uint32_t nreg = static_cast<uint32_t>((tagLo >> 60) & 0xFu);
            if (nreg == 0u)
                nreg = 16u;

            uint64_t payloadBytes = 0u;
            if (flg == 0u) // PACKED
            {
                payloadBytes = static_cast<uint64_t>(nloop) * nreg * 16ull;
            }
            else if (flg == 1u) // REGLIST, padded to a quadword
            {
                payloadBytes = static_cast<uint64_t>(nloop) * nreg * 8ull;
                payloadBytes = (payloadBytes + 15ull) & ~15ull;
            }
            else if (flg == kGifFmtImage || flg == 3u) // FLG=3 ("disabled" in the GS manual) behaves exactly like IMAGE: NLOOP qwords of image data.
            {
                payloadBytes = static_cast<uint64_t>(nloop) * 16ull;
                const uint64_t availableBytes = sizeBytes - offset;
                if (payloadBytes > availableBytes)
                {
                    return static_cast<uint32_t>((payloadBytes - availableBytes) / 16ull);
                }
            }
            else
            {
                return 0u;
            }

            if (payloadBytes > static_cast<uint64_t>(sizeBytes - offset))
                return 0u;
            offset += static_cast<uint32_t>(payloadBytes);
        }

        return 0u;
    }
}

void PS2Memory::processVIF0Data(uint32_t srcPhys, uint32_t sizeBytes)
{
    if (sizeBytes == 0u || srcPhys >= PS2_RAM_SIZE)
        return;

    const uint64_t requestedEnd = static_cast<uint64_t>(srcPhys) + static_cast<uint64_t>(sizeBytes);
    if (requestedEnd > static_cast<uint64_t>(PS2_RAM_SIZE))
        sizeBytes = PS2_RAM_SIZE - srcPhys;

    processVIF0Data(m_rdram + srcPhys, sizeBytes);
}

void PS2Memory::processVIF0Data(const uint8_t *data, uint32_t sizeBytes)
{
    if (sizeBytes == 0u)
        return;

    uint32_t pos = 0;
    while (pos + 4 <= sizeBytes)
    {
        uint32_t cmd = 0u;
        std::memcpy(&cmd, data + pos, sizeof(cmd));
        pos += 4u;

        const uint8_t opcode = static_cast<uint8_t>((cmd >> 24) & 0x7Fu);
        const uint16_t imm = static_cast<uint16_t>(cmd & 0xFFFFu);
        const uint8_t num = static_cast<uint8_t>((cmd >> 16) & 0xFFu);
        const bool irq = (cmd & 0x80000000u) != 0u;

        vif0_regs.code = cmd;
        vif0_regs.num = num;
        if (irq)
            vif0_regs.stat |= (1u << 11);

#if defined(PS2X_SIM)
        extern FILE *g_jejakPrim;
        if (g_jejakPrim && opcode != VIF_NOP) std::fprintf(g_jejakPrim, "VIF %08x pos=%u/%u cl=%x tops=%x\n", cmd, pos, sizeBytes, vif1_regs.cycle, vif1_regs.tops);
#endif
        if (opcode == VIF_NOP)
        {
            continue;
        }
        else if (opcode == VIF_STCYCL)
        {
            vif0_regs.cycle = imm;
            continue;
        }
        else if (opcode == VIF_ITOP)
        {
            vif0_regs.itops = imm & 0x3FFu;
            continue;
        }
        else if (opcode == VIF_STMOD)
        {
            vif0_regs.mode = imm & 3u;
            continue;
        }
        else if (opcode == VIF_MARK)
        {
            vif0_regs.mark = imm;
            vif0_regs.stat |= (1u << 6);
            continue;
        }
        else if (opcode == VIF_FLUSHE || opcode == VIF_FLUSH || opcode == VIF_FLUSHA)
        {
            continue;
        }
        else if (opcode == VIF_STMASK)
        {
            if (pos + 4u > sizeBytes)
                break;
            std::memcpy(&vif0_regs.mask, data + pos, sizeof(vif0_regs.mask));
            pos += 4u;
            continue;
        }
        else if (opcode == VIF_STROW)
        {
            if (pos + 16u > sizeBytes)
                break;
            std::memcpy(vif0_regs.row, data + pos, 16u);
            pos += 16u;
            continue;
        }
        else if (opcode == VIF_STCOL)
        {
            if (pos + 16u > sizeBytes)
                break;
            std::memcpy(vif0_regs.col, data + pos, 16u);
            pos += 16u;
            continue;
        }
        else if (opcode == VIF_MPG)
        {
            const uint32_t destAddr = static_cast<uint32_t>(imm & 0x1FFu) * 8u;
            const uint32_t instructionCount = (num == 0u) ? 256u : static_cast<uint32_t>(num);
            const uint32_t mpgBytes = instructionCount * 8u;
            uint32_t copyBytes = 0u;
            if (m_vu0Code && destAddr < PS2_VU0_CODE_SIZE && mpgBytes > 0u)
            {
                copyBytes = mpgBytes;
                if (destAddr + copyBytes > PS2_VU0_CODE_SIZE)
                    copyBytes = PS2_VU0_CODE_SIZE - destAddr;
                if (pos + copyBytes <= sizeBytes && std::memcmp(m_vu0Code + destAddr, data + pos, copyBytes) != 0)
                {
                    std::memcpy(m_vu0Code + destAddr, data + pos, copyBytes);
                    markVU0CodeModified();
                }
            }

            pos += mpgBytes;
            if (pos > sizeBytes)
                break;
            continue;
        }
        else if ((opcode & 0x60u) == 0x60u)
        {
            pos += bongkarUnpack(vif0_regs, m_vu0Data, PS2_VU0_DATA_SIZE, opcode, imm, num, data, pos, sizeBytes);
            if (pos > sizeBytes)
                break;
            continue;
        }
        else if (opcode == VIF_MSCAL || opcode == VIF_MSCALF || opcode == VIF_MSCNT)
        {
            // VU0 tidak memakai buffer ganda; mikroprogramnya membaca/menulis memori VU0 saja.
            vif0_regs.itop = vif0_regs.itops & 0x3FFu;
            if (g_vu0Mscal)
                g_vu0Mscal(opcode == VIF_MSCNT ? 0xFFFFFFFFu : static_cast<uint32_t>(imm) * 8u, vif0_regs.itop);
            continue;
        }
        else
        {
            break;
        }
    }
}

void PS2Memory::processVIF1Data(uint32_t srcPhys, uint32_t sizeBytes)
{
    if (sizeBytes == 0u || srcPhys >= PS2_RAM_SIZE)
        return;

    const uint64_t requestedEnd = static_cast<uint64_t>(srcPhys) + static_cast<uint64_t>(sizeBytes);
    if (requestedEnd > static_cast<uint64_t>(PS2_RAM_SIZE))
        sizeBytes = PS2_RAM_SIZE - srcPhys;

    processVIF1Data(m_rdram + srcPhys, sizeBytes);
}

void PS2Memory::processVIF1Data(const uint8_t *data, uint32_t sizeBytes)
{
    if (sizeBytes == 0u)
        return;

    static uint32_t s_sisaDirect = 0u;
    static bool s_sisaDirectHl = false;
    // Aliran GIF PATH2. Gambar (IMAGE) boleh bersambung ke DIRECT berikutnya; di antara keduanya tetap ada kode VIF
    // (misalnya NOP+DIRECT di 8 byte atas tag DMA), jadi sambungannya diambil dari muatan DIRECT, bukan dari aliran mentah.
    const auto kirimPath2 = [this](const uint8_t *p, uint32_t qw, bool directHl)
    {
        if (m_vif1PendingPath2ImageQwc != 0u)
        {
            const uint32_t n = std::min<uint32_t>(m_vif1PendingPath2ImageQwc, qw);
            std::vector<uint8_t> paket(16u + static_cast<size_t>(n) * 16u, 0u);
            const uint64_t tag = static_cast<uint64_t>(n & 0x7FFFu) |
                                 ((m_vif1PendingPath2ImageQwc == n) ? (1ull << 15) : 0ull) |
                                 (static_cast<uint64_t>(kGifFmtImage) << 58);
            std::memcpy(paket.data(), &tag, sizeof(tag));
            std::memcpy(paket.data() + 16u, p, static_cast<size_t>(n) * 16u);
            submitGifPacket(GifPathId::Path2, paket.data(), static_cast<uint32_t>(paket.size()), true, m_vif1PendingPath2DirectHl);
            m_vif1PendingPath2ImageQwc -= n;
            p += static_cast<size_t>(n) * 16u;
            qw -= n;
        }
        if (qw == 0u)
            return;
        submitGifPacket(GifPathId::Path2, p, qw * 16u, true, directHl);
        m_vif1PendingPath2ImageQwc = pendingGifImageQwc(p, qw * 16u);
        m_vif1PendingPath2DirectHl = directHl;
    };

    uint32_t pos = 0;

    while (pos + 4 <= sizeBytes)
    {
        if (s_sisaDirect != 0u)
        {
            // DIRECT yang terpotong di akhir transfer DMA sebelumnya: lanjutkan datanya.
            const uint32_t qw = std::min<uint32_t>(s_sisaDirect, (sizeBytes - pos) / 16u);
            if (qw == 0u)
                break;
            kirimPath2(data + pos, qw, s_sisaDirectHl);
            s_sisaDirect -= qw;
            pos += qw * 16u;
            continue;
        }

        uint32_t cmd;
        memcpy(&cmd, data + pos, 4);
        pos += 4;

        uint8_t opcode = (cmd >> 24) & 0x7F;
        uint16_t imm = cmd & 0xFFFF;
        uint8_t num = (cmd >> 16) & 0xFF;
        const bool irq = (cmd & 0x80000000u) != 0u;

        // Track most-recent command for VIFn_CODE emulation.
        vif1_regs.code = cmd;
        vif1_regs.num = num;
        if (irq)
            vif1_regs.stat |= (1u << 11); // INT

#if defined(PS2X_SIM)
        extern FILE *g_jejakPrim;
        if (g_jejakPrim && opcode != VIF_NOP) std::fprintf(g_jejakPrim, "VIF %08x pos=%u/%u cl=%x tops=%x\n", cmd, pos, sizeBytes, vif1_regs.cycle, vif1_regs.tops);
#endif
        if (opcode == VIF_NOP)
        {
            continue;
        }
        else if (opcode == VIF_STCYCL)
        {
            vif1_regs.cycle = imm;
            continue;
        }
        else if (opcode == VIF_OFFSET)
        {
            // VIF double-buffer setup. OFFSET clears DBF and resets TOPS to BASE.
            // Do not rewrite BASE from the previous TOPS value.
            vif1_regs.ofst = imm & 0x3FFu;
            vif1_regs.tops = vif1_regs.base & 0x3FFu;
            vif1_regs.stat &= ~(1u << 7); // clear DBF
            continue;
        }
        else if (opcode == VIF_BASE)
        {
            // BASE only updates the base register. TOPS changes on OFFSET/MSCAL.
            vif1_regs.base = imm & 0x3FFu;
            continue;
        }
        else if (opcode == VIF_ITOP)
        {
            // ITOP VIFcode writes pending ITOPS; VU XITOP observes it after MSCAL/MSCNT.
            vif1_regs.itops = imm & 0x3FFu;
            continue;
        }
        else if (opcode == VIF_STMOD)
        {
            vif1_regs.mode = imm & 3u;
            continue;
        }
        else if (opcode == VIF_MSKPATH3)
        {
            // VIF command docs: MSKPATH3 uses IMMEDIATE bit 15.
            const bool wasMasked = m_path3Masked;
            m_path3Masked = (imm & 0x8000u) != 0u;
            if (wasMasked && !m_path3Masked)
                flushMaskedPath3Packets();
            continue;
        }
        else if (opcode == VIF_MARK)
        {
            vif1_regs.mark = imm;
            vif1_regs.stat |= (1u << 6); // MRK
            continue;
        }
        else if (opcode == VIF_FLUSHE || opcode == VIF_FLUSH || opcode == VIF_FLUSHA)
        {
            continue;
        }
        else if (opcode == VIF_MSCAL || opcode == VIF_MSCALF)
        {
            uint32_t startPC = (uint32_t)imm * 8u;

            const uint32_t runTop = vif1_regs.tops & 0x3FFu;
            const uint32_t runItop = vif1_regs.itops & 0x3FFu;
            vif1_regs.top = runTop;
            vif1_regs.itop = runItop;

            const bool dbf = (vif1_regs.stat & (1u << 7)) != 0u;
            if (dbf)
                vif1_regs.tops = vif1_regs.base & 0x3FFu;
            else
                vif1_regs.tops = (vif1_regs.base + vif1_regs.ofst) & 0x3FFu;
            vif1_regs.stat ^= (1u << 7); // toggle DBF

            if (m_vu1MscalCallback)
                m_vu1MscalCallback(startPC, runTop, runItop);
            continue;
        }
        else if (opcode == VIF_MSCNT)
        {
            const uint32_t runTop = vif1_regs.tops & 0x3FFu;
            const uint32_t runItop = vif1_regs.itops & 0x3FFu;
            vif1_regs.top = runTop;
            vif1_regs.itop = runItop;

            const bool dbf = (vif1_regs.stat & (1u << 7)) != 0u;
            if (dbf)
                vif1_regs.tops = vif1_regs.base & 0x3FFu;
            else
                vif1_regs.tops = (vif1_regs.base + vif1_regs.ofst) & 0x3FFu;
            vif1_regs.stat ^= (1u << 7); // toggle DBF

            if (m_vu1MscntCallback)
                m_vu1MscntCallback(runTop, runItop);
            continue;
        }
        else if (opcode == VIF_STMASK)
        {
            if (pos + 4 > sizeBytes)
                break;
            uint32_t maskValue = 0;
            std::memcpy(&maskValue, data + pos, sizeof(maskValue));
            vif1_regs.mask = maskValue;
            pos += 4;
            continue;
        }
        else if (opcode == VIF_STROW)
        {
            if (pos + 16 > sizeBytes)
                break;
            std::memcpy(vif1_regs.row, data + pos, 16);
            pos += 16;
            continue;
        }
        else if (opcode == VIF_STCOL)
        {
            if (pos + 16 > sizeBytes)
                break;
            std::memcpy(vif1_regs.col, data + pos, 16);
            pos += 16;
            continue;
        }
        else if (opcode == VIF_MPG)
        {
            uint32_t destAddr = (uint32_t)imm * 8u;
            const uint32_t instructionCount = (num == 0u) ? 256u : static_cast<uint32_t>(num);
            const uint32_t mpgBytes = instructionCount * 8u;
            if (m_vu1Code && destAddr < PS2_VU1_CODE_SIZE && mpgBytes > 0)
            {
                uint32_t copyBytes = mpgBytes;
                if (destAddr + copyBytes > PS2_VU1_CODE_SIZE)
                    copyBytes = PS2_VU1_CODE_SIZE - destAddr;
                if (pos + copyBytes <= sizeBytes && std::memcmp(m_vu1Code + destAddr, data + pos, copyBytes) != 0)
                {
                    std::memcpy(m_vu1Code + destAddr, data + pos, copyBytes);
                    markVU1CodeModified();
                }
            }
            pos += mpgBytes;
            if (pos > sizeBytes)
                break;
            continue;
        }
        else if (opcode == VIF_DIRECT || opcode == VIF_DIRECTHL)
        {
            uint32_t qwCount = imm;
            if (qwCount == 0)
                qwCount = 65536;
            const uint32_t availableQw = (sizeBytes - pos) / 16u;
            const bool truncated = qwCount > availableQw;
            if (qwCount > availableQw)
                qwCount = availableQw;

            if (qwCount > 0)
            {
                const bool directHl = (opcode == VIF_DIRECTHL);
                kirimPath2(data + pos, qwCount, directHl);
            }

            pos += qwCount * 16;
            if (truncated)
            {
                s_sisaDirect = (imm == 0 ? 65536u : imm) - qwCount;
                s_sisaDirectHl = opcode == VIF_DIRECTHL;
                pos = sizeBytes;
                break;
            }
            continue;
        }
        else if ((opcode & 0x60) == 0x60)
        {
            pos += bongkarUnpack(vif1_regs, m_vu1Data, PS2_VU1_DATA_SIZE, opcode, imm, num, data, pos, sizeBytes);
            if (pos > sizeBytes)
                break;
            continue;
        }
        else
        {
            continue;
        }
    }
}
