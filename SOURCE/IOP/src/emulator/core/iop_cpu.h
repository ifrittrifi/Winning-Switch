#pragma once

#include <array>
#include <cstdint>
#include <optional>
#include <vector>

namespace ps2x::iop::detail
{
    class IopMemory;

    struct IopCpuState
    {
        std::array<uint32_t, 32> gpr{};
        uint32_t hi = 0;
        uint32_t lo = 0;
        uint32_t pc = 0;
        std::array<uint32_t, 32> cop0{};
        uint32_t pendingLoadReg = 0;
        uint32_t pendingLoadValue = 0;
        bool pendingLoad = false;
        bool branchPending = false;
        uint32_t branchTarget = 0;
        bool stopped = false;
        bool yielded = false;
        bool exception = false;
    };

    class IopCpuCore
    {
    public:
        explicit IopCpuCore(IopMemory &memory) noexcept;

        [[nodiscard]] bool executeInstruction(IopCpuState &cpu);
        // Jalur cepat: jalankan paling banyak `maks` instruksi biasa di RAM. Berhenti SEBELUM apa pun yang tidak biasa (register
        // perangkat, impor, syscall, COP0, pengecualian), lalu pemanggil melanjutkan dengan executeInstruction. Hasilnya identik.
        uint32_t runFast(IopCpuState &cpu, uint32_t maks);
        void raiseException(IopCpuState &cpu, uint32_t code, uint32_t faultPc, bool delaySlot, std::optional<uint32_t> badAddress = std::nullopt) const;

    private:
        static void writeRegister(IopCpuState &cpu, uint32_t reg, uint32_t value, uint32_t &writtenReg);
        static void scheduleLoad(uint32_t reg, uint32_t value, bool &scheduled, uint32_t &scheduledReg, uint32_t &scheduledValue);

        struct Dekode { uint32_t kata, baca; int32_t imm; uint8_t op, rs, rt, rd; };
        static void dekode(Dekode &d, uint32_t kata);
        std::vector<Dekode> m_dekode;                 // satu per kata RAM; `kata` dicocokkan tiap ambil, jadi kode baru langsung dikenali
        IopMemory &m_memory;
    };
}
