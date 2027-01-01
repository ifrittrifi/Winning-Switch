#include "iop_cpu.h"
#include "iop_memory.h"

#include <cstring>
#include <limits>

namespace ps2x::iop::detail
{
    IopCpuCore::IopCpuCore(IopMemory &memory) noexcept
        : m_memory(memory)
    {
    }

    void IopCpuCore::writeRegister(IopCpuState &cpu, uint32_t reg, uint32_t value, uint32_t &writtenReg)
    {
        if (reg == 0u)
            return;
        cpu.gpr[reg] = value;
        writtenReg = reg;
    }

    void IopCpuCore::scheduleLoad(uint32_t reg, uint32_t value, bool &scheduled, uint32_t &scheduledReg, uint32_t &scheduledValue)
    {
        if (reg == 0u)
            return;
        scheduled = true;
        scheduledReg = reg;
        scheduledValue = value;
    }

    void IopCpuCore::raiseException(IopCpuState &cpu, uint32_t code, uint32_t faultPc, bool delaySlot, std::optional<uint32_t> badAddress) const
    {
        uint32_t cause = cpu.cop0[13] & ~0x7Cu;
        cause |= (code & 0x1Fu) << 2u;
        if (delaySlot)
        {
            cause |= 0x80000000u;
            cpu.cop0[14] = faultPc - 4u;
        }
        else
        {
            cause &= ~0x80000000u;
            cpu.cop0[14] = faultPc;
        }
        cpu.cop0[13] = cause;
        if (badAddress)
            cpu.cop0[8] = *badAddress;
        const uint32_t status = cpu.cop0[12];
        cpu.cop0[12] = (status & ~0x3Fu) | ((status << 2u) & 0x3Fu);
        cpu.pc = (status & (1u << 22u)) ? 0xBFC00180u : 0x80000080u;
        cpu.branchPending = false;
        cpu.pendingLoad = false;
        cpu.exception = true;
    }

    bool IopCpuCore::executeInstruction(IopCpuState &cpu)
    {
        const uint32_t pc = cpu.pc;
        const uint32_t instruction = m_memory.read32(pc);
        const bool wasDelaySlot = cpu.branchPending;
        const uint32_t priorBranchTarget = cpu.branchTarget;

        cpu.branchPending = false;
        cpu.exception = false;
        cpu.yielded = false;

        const uint32_t opcode = instruction >> 26u;
        const uint32_t rs = (instruction >> 21u) & 31u;
        const uint32_t rt = (instruction >> 16u) & 31u;
        const uint32_t rd = (instruction >> 11u) & 31u;
        const uint32_t sa = (instruction >> 6u) & 31u;
        const uint32_t funct = instruction & 63u;
        const uint32_t imm = instruction & 0xFFFFu;
        const int32_t simm = static_cast<int16_t>(imm);
        const uint32_t nextPc = pc + 4u;

        uint32_t writtenReg = 0u;
        bool scheduledLoad = false;
        uint32_t scheduledReg = 0u;
        uint32_t scheduledValue = 0u;
        bool newBranch = false;
        uint32_t newBranchTarget = 0u;

        auto branch = [&](bool condition)
        {
            if (condition)
            {
                newBranch = true;
                newBranchTarget = nextPc + (static_cast<uint32_t>(simm) << 2u);
            }
        };
        auto write = [&](uint32_t reg, uint32_t value)
        {
            writeRegister(cpu, reg, value, writtenReg);
        };
        auto load = [&](uint32_t reg, uint32_t value)
        {
            scheduleLoad(reg, value, scheduledLoad, scheduledReg, scheduledValue);
        };
        // LWL/LWR merge into a value still in the load delay slot, so an lwl/lwr pair
        // assembles one word even though the register has not been written yet.
        auto unalignedLoadBase = [&](uint32_t reg)
        {
            return cpu.pendingLoad && cpu.pendingLoadReg == reg ? cpu.pendingLoadValue : cpu.gpr[reg];
        };
        auto overflowAdd = [&](int32_t lhs, int32_t rhs, uint32_t reg)
        {
            const int64_t result = static_cast<int64_t>(lhs) + rhs;
            if (result > std::numeric_limits<int32_t>::max() || result < std::numeric_limits<int32_t>::min())
                raiseException(cpu, 12u, pc, wasDelaySlot);
            else
                write(reg, static_cast<uint32_t>(static_cast<int32_t>(result)));
        };
        auto overflowSub = [&](int32_t lhs, int32_t rhs, uint32_t reg)
        {
            const int64_t result = static_cast<int64_t>(lhs) - rhs;
            if (result > std::numeric_limits<int32_t>::max() || result < std::numeric_limits<int32_t>::min())
                raiseException(cpu, 12u, pc, wasDelaySlot);
            else
                write(reg, static_cast<uint32_t>(static_cast<int32_t>(result)));
        };

        // TODO kill this magic number and make it a constant somewhere
        switch (opcode)
        {
        case 0x00:
            switch (funct)
            {
            case 0x00:
                write(rd, cpu.gpr[rt] << sa);
                break;
            case 0x02:
                write(rd, cpu.gpr[rt] >> sa);
                break;
            case 0x03:
                write(rd, static_cast<uint32_t>(static_cast<int32_t>(cpu.gpr[rt]) >> sa));
                break;
            case 0x04:
                write(rd, cpu.gpr[rt] << (cpu.gpr[rs] & 31u));
                break;
            case 0x06:
                write(rd, cpu.gpr[rt] >> (cpu.gpr[rs] & 31u));
                break;
            case 0x07:
                write(rd, static_cast<uint32_t>(static_cast<int32_t>(cpu.gpr[rt]) >> (cpu.gpr[rs] & 31u)));
                break;
            case 0x08:
                newBranch = true;
                newBranchTarget = cpu.gpr[rs];
                break;
            case 0x09:
                write(rd ? rd : 31u, pc + 8u);
                newBranch = true;
                newBranchTarget = cpu.gpr[rs];
                break;
            case 0x0C:
                raiseException(cpu, 8u, pc, wasDelaySlot);
                break;
            case 0x0D:
                raiseException(cpu, 9u, pc, wasDelaySlot);
                break;
            case 0x10:
                write(rd, cpu.hi);
                break;
            case 0x11:
                cpu.hi = cpu.gpr[rs];
                break;
            case 0x12:
                write(rd, cpu.lo);
                break;
            case 0x13:
                cpu.lo = cpu.gpr[rs];
                break;
            case 0x18:
            {
                const int64_t result = static_cast<int64_t>(static_cast<int32_t>(cpu.gpr[rs])) * static_cast<int64_t>(static_cast<int32_t>(cpu.gpr[rt]));
                cpu.lo = static_cast<uint32_t>(result);
                cpu.hi = static_cast<uint32_t>(static_cast<uint64_t>(result) >> 32u);
                break;
            }
            case 0x19:
            {
                const uint64_t result = static_cast<uint64_t>(cpu.gpr[rs]) * cpu.gpr[rt];
                cpu.lo = static_cast<uint32_t>(result);
                cpu.hi = static_cast<uint32_t>(result >> 32u);
                break;
            }
            case 0x1A:
            {
                const int32_t lhs = static_cast<int32_t>(cpu.gpr[rs]);
                const int32_t rhs = static_cast<int32_t>(cpu.gpr[rt]);
                if (rhs == 0)
                {
                    cpu.lo = lhs >= 0 ? 0xFFFFFFFFu : 1u;
                    cpu.hi = static_cast<uint32_t>(lhs);
                }
                else if (lhs == std::numeric_limits<int32_t>::min() && rhs == -1)
                {
                    cpu.lo = static_cast<uint32_t>(lhs);
                    cpu.hi = 0u;
                }
                else
                {
                    cpu.lo = static_cast<uint32_t>(lhs / rhs);
                    cpu.hi = static_cast<uint32_t>(lhs % rhs);
                }
                break;
            }
            case 0x1B:
                if (cpu.gpr[rt] == 0u)
                {
                    cpu.lo = 0xFFFFFFFFu;
                    cpu.hi = cpu.gpr[rs];
                }
                else
                {
                    cpu.lo = cpu.gpr[rs] / cpu.gpr[rt];
                    cpu.hi = cpu.gpr[rs] % cpu.gpr[rt];
                }
                break;
            case 0x20:
                overflowAdd(static_cast<int32_t>(cpu.gpr[rs]), static_cast<int32_t>(cpu.gpr[rt]), rd);
                break;
            case 0x21:
                write(rd, cpu.gpr[rs] + cpu.gpr[rt]);
                break;
            case 0x22:
                overflowSub(static_cast<int32_t>(cpu.gpr[rs]), static_cast<int32_t>(cpu.gpr[rt]), rd);
                break;
            case 0x23:
                write(rd, cpu.gpr[rs] - cpu.gpr[rt]);
                break;
            case 0x24:
                write(rd, cpu.gpr[rs] & cpu.gpr[rt]);
                break;
            case 0x25:
                write(rd, cpu.gpr[rs] | cpu.gpr[rt]);
                break;
            case 0x26:
                write(rd, cpu.gpr[rs] ^ cpu.gpr[rt]);
                break;
            case 0x27:
                write(rd, ~(cpu.gpr[rs] | cpu.gpr[rt]));
                break;
            case 0x2A:
                write(rd, static_cast<int32_t>(cpu.gpr[rs]) < static_cast<int32_t>(cpu.gpr[rt]) ? 1u : 0u);
                break;
            case 0x2B:
                write(rd, cpu.gpr[rs] < cpu.gpr[rt] ? 1u : 0u);
                break;
            default:
                raiseException(cpu, 10u, pc, wasDelaySlot);
                break;
            }
            break;
        case 0x01:
            switch (rt)
            {
            case 0x00:
                branch(static_cast<int32_t>(cpu.gpr[rs]) < 0);
                break;
            case 0x01:
                branch(static_cast<int32_t>(cpu.gpr[rs]) >= 0);
                break;
            case 0x10:
                write(31u, pc + 8u);
                branch(static_cast<int32_t>(cpu.gpr[rs]) < 0);
                break;
            case 0x11:
                write(31u, pc + 8u);
                branch(static_cast<int32_t>(cpu.gpr[rs]) >= 0);
                break;
            default:
                raiseException(cpu, 10u, pc, wasDelaySlot);
                break;
            }
            break;
        case 0x02:
            newBranch = true;
            newBranchTarget = (nextPc & 0xF0000000u) | ((instruction & 0x03FFFFFFu) << 2u);
            break;
        case 0x03:
            write(31u, pc + 8u);
            newBranch = true;
            newBranchTarget = (nextPc & 0xF0000000u) | ((instruction & 0x03FFFFFFu) << 2u);
            break;
        case 0x04:
            branch(cpu.gpr[rs] == cpu.gpr[rt]);
            break;
        case 0x05:
            branch(cpu.gpr[rs] != cpu.gpr[rt]);
            break;
        case 0x06:
            branch(static_cast<int32_t>(cpu.gpr[rs]) <= 0);
            break;
        case 0x07:
            branch(static_cast<int32_t>(cpu.gpr[rs]) > 0);
            break;
        case 0x08:
            overflowAdd(static_cast<int32_t>(cpu.gpr[rs]), simm, rt);
            break;
        case 0x09:
            write(rt, cpu.gpr[rs] + static_cast<uint32_t>(simm));
            break;
        case 0x0A:
            write(rt, static_cast<int32_t>(cpu.gpr[rs]) < simm ? 1u : 0u);
            break;
        case 0x0B:
            write(rt, cpu.gpr[rs] < static_cast<uint32_t>(simm) ? 1u : 0u);
            break;
        case 0x0C:
            write(rt, cpu.gpr[rs] & imm);
            break;
        case 0x0D:
            write(rt, cpu.gpr[rs] | imm);
            break;
        case 0x0E:
            write(rt, cpu.gpr[rs] ^ imm);
            break;
        case 0x0F:
            write(rt, imm << 16u);
            break;
        case 0x10:
        {
            const uint32_t copRs = rs;
            if (copRs == 0x00)
                load(rt, cpu.cop0[rd]);
            else if (copRs == 0x04)
                cpu.cop0[rd] = cpu.gpr[rt];
            else if (copRs == 0x10 && funct == 0x10)
            {
                const uint32_t status = cpu.cop0[12];
                cpu.cop0[12] = (status & ~0x0Fu) | ((status >> 2u) & 0x0Fu);
            }
            else
                raiseException(cpu, 10u, pc, wasDelaySlot);
            break;
        }
        case 0x20:
        case 0x24:
        {
            const uint32_t address = cpu.gpr[rs] + static_cast<uint32_t>(simm);
            const uint8_t value = m_memory.read8(address);
            load(rt, opcode == 0x20
                         ? static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)))
                         : value);
            break;
        }
        case 0x21:
        case 0x25:
        {
            const uint32_t address = cpu.gpr[rs] + static_cast<uint32_t>(simm);
            if (address & 1u)
            {
                raiseException(cpu, 4u, pc, wasDelaySlot, address);
                break;
            }
            const uint16_t value = m_memory.read16(address);
            load(rt, opcode == 0x21 ? static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value))) : value);
            break;
        }
        case 0x22:
        {
            const uint32_t address = cpu.gpr[rs] + static_cast<uint32_t>(simm);
            const uint32_t memory = m_memory.read32(address & ~3u);
            const uint32_t old = unalignedLoadBase(rt);
            static constexpr uint32_t masks[4] = {0x00FFFFFFu, 0x0000FFFFu, 0x000000FFu, 0x00000000u};
            static constexpr uint32_t shifts[4] = {24u, 16u, 8u, 0u};
            load(rt, (old & masks[address & 3u]) | (memory << shifts[address & 3u]));
            break;
        }
        case 0x23:
        {
            const uint32_t address = cpu.gpr[rs] + static_cast<uint32_t>(simm);
            if (address & 3u)
            {
                raiseException(cpu, 4u, pc, wasDelaySlot, address);
                break;
            }
            load(rt, m_memory.read32(address));
            break;
        }
        case 0x26:
        {
            const uint32_t address = cpu.gpr[rs] + static_cast<uint32_t>(simm);
            const uint32_t memory = m_memory.read32(address & ~3u);
            const uint32_t old = unalignedLoadBase(rt);
            static constexpr uint32_t masks[4] = {0x00000000u, 0xFF000000u, 0xFFFF0000u, 0xFFFFFF00u};
            static constexpr uint32_t shifts[4] = {0u, 8u, 16u, 24u};
            load(rt, (old & masks[address & 3u]) | (memory >> shifts[address & 3u]));
            break;
        }
        case 0x28:
            m_memory.write8(cpu.gpr[rs] + static_cast<uint32_t>(simm), static_cast<uint8_t>(cpu.gpr[rt]));
            break;
        case 0x29:
        {
            const uint32_t address = cpu.gpr[rs] + static_cast<uint32_t>(simm);
            if (address & 1u)
            {
                raiseException(cpu, 5u, pc, wasDelaySlot, address);
                break;
            }
            m_memory.write16(address, static_cast<uint16_t>(cpu.gpr[rt]));
            break;
        }
        case 0x2A:
        {
            const uint32_t address = cpu.gpr[rs] + static_cast<uint32_t>(simm);
            const uint32_t aligned = address & ~3u;
            const uint32_t old = m_memory.read32(aligned);
            const uint32_t value = cpu.gpr[rt];
            uint32_t result = old;
            switch (address & 3u)
            {
            case 0u:
                result = (old & 0xFFFFFF00u) | (value >> 24u);
                break;
            case 1u:
                result = (old & 0xFFFF0000u) | (value >> 16u);
                break;
            case 2u:
                result = (old & 0xFF000000u) | (value >> 8u);
                break;
            case 3u:
                result = value;
                break;
            }
            m_memory.write32(aligned, result);
            break;
        }
        case 0x2B:
        {
            const uint32_t address = cpu.gpr[rs] + static_cast<uint32_t>(simm);
            if (address & 3u)
            {
                raiseException(cpu, 5u, pc, wasDelaySlot, address);
                break;
            }
            m_memory.write32(address, cpu.gpr[rt]);
            break;
        }
        case 0x2E:
        {
            const uint32_t address = cpu.gpr[rs] + static_cast<uint32_t>(simm);
            const uint32_t aligned = address & ~3u;
            const uint32_t old = m_memory.read32(aligned);
            const uint32_t value = cpu.gpr[rt];
            uint32_t result = old;
            switch (address & 3u)
            {
            case 0u:
                result = value;
                break;
            case 1u:
                result = (old & 0x000000FFu) | (value << 8u);
                break;
            case 2u:
                result = (old & 0x0000FFFFu) | (value << 16u);
                break;
            case 3u:
                result = (old & 0x00FFFFFFu) | (value << 24u);
                break;
            }
            m_memory.write32(aligned, result);
            break;
        }
        default:
            raiseException(cpu, 10u, pc, wasDelaySlot);
            break;
        }

        cpu.gpr[0] = 0u;
        if (cpu.exception)
            return !cpu.stopped;

        if (cpu.pendingLoad)
        {
            if (cpu.pendingLoadReg != 0u && cpu.pendingLoadReg != writtenReg)
                cpu.gpr[cpu.pendingLoadReg] = cpu.pendingLoadValue;
            cpu.pendingLoad = false;
        }
        if (scheduledLoad)
        {
            cpu.pendingLoad = true;
            cpu.pendingLoadReg = scheduledReg;
            cpu.pendingLoadValue = scheduledValue;
        }
        cpu.gpr[0] = 0u;

        if (wasDelaySlot)
        {
            cpu.pc = priorBranchTarget;
            cpu.branchPending = false;
        }
        else
        {
            cpu.pc = nextPc;
            cpu.branchPending = newBranch;
            cpu.branchTarget = newBranchTarget;
        }
        return !cpu.stopped;
    }

    // ---- jalur cepat ----
#define IOP_OP(X) X(KELUAR) X(SLL) X(SRL) X(SRA) X(SLLV) X(SRLV) X(SRAV) X(JR) X(JALR) X(MFHI) X(MTHI) X(MFLO) X(MTLO) X(MULT) X(MULTU) \
    X(DIV) X(DIVU) X(ADD) X(ADDU) X(SUB) X(SUBU) X(AND) X(OR) X(XOR) X(NOR) X(SLT) X(SLTU) X(BLTZ) X(BGEZ) X(BLTZAL) X(BGEZAL) X(J) X(JAL) \
    X(BEQ) X(BNE) X(BLEZ) X(BGTZ) X(ADDI) X(ADDIU) X(SLTI) X(SLTIU) X(ANDI) X(ORI) X(XORI) X(LUI) X(LB) X(LBU) X(LH) X(LHU) X(LW) X(LWL) \
    X(LWR) X(SB) X(SH) X(SW) X(SWL) X(SWR) X(NOP)
    namespace { enum IopOp : uint8_t {
#define X(n) O_##n,
        IOP_OP(X)
#undef X
    }; }

    void IopCpuCore::dekode(Dekode &d, uint32_t k)
    {
        d.kata = k;
        const uint32_t rs = k >> 21u & 31u, rt = k >> 16u & 31u, rd = k >> 11u & 31u, sa = k >> 6u & 31u, f = k & 63u;
        d.rs = uint8_t(rs); d.rt = uint8_t(rt); d.rd = uint8_t(rd); d.imm = int16_t(k);
        d.op = O_KELUAR; d.baca = ~0u;
        const uint32_t S = 1u << rs, T = 1u << rt;
        auto isi = [&](IopOp o, uint32_t b) { d.op = o; d.baca = b & ~1u; };
        switch (k >> 26u)
        {
        case 0x00:
            switch (f)
            {
            case 0x00: d.imm = int32_t(sa); isi(k ? O_SLL : O_NOP, k ? T : 0u); break;
            case 0x02: d.imm = int32_t(sa); isi(O_SRL, T); break;
            case 0x03: d.imm = int32_t(sa); isi(O_SRA, T); break;
            case 0x04: isi(O_SLLV, S | T); break;
            case 0x06: isi(O_SRLV, S | T); break;
            case 0x07: isi(O_SRAV, S | T); break;
            case 0x08: isi(O_JR, S); break;
            case 0x09: if (!rd) d.rd = 31u; isi(O_JALR, S); break;
            case 0x10: isi(O_MFHI, 0u); break;
            case 0x11: isi(O_MTHI, S); break;
            case 0x12: isi(O_MFLO, 0u); break;
            case 0x13: isi(O_MTLO, S); break;
            case 0x18: isi(O_MULT, S | T); break;
            case 0x19: isi(O_MULTU, S | T); break;
            case 0x1A: isi(O_DIV, S | T); break;
            case 0x1B: isi(O_DIVU, S | T); break;
            case 0x20: isi(O_ADD, S | T); break;
            case 0x21: isi(O_ADDU, S | T); break;
            case 0x22: isi(O_SUB, S | T); break;
            case 0x23: isi(O_SUBU, S | T); break;
            case 0x24: isi(O_AND, S | T); break;
            case 0x25: isi(O_OR, S | T); break;
            case 0x26: isi(O_XOR, S | T); break;
            case 0x27: isi(O_NOR, S | T); break;
            case 0x2A: isi(O_SLT, S | T); break;
            case 0x2B: isi(O_SLTU, S | T); break;
            default: break;
            }
            break;
        case 0x01:
            d.imm *= 4;
            if (rt == 0x00u) isi(O_BLTZ, S); else if (rt == 0x01u) isi(O_BGEZ, S);
            else if (rt == 0x10u && rs != 31u) isi(O_BLTZAL, S); else if (rt == 0x11u && rs != 31u) isi(O_BGEZAL, S);
            break;
        case 0x02: d.imm = int32_t((k & 0x03FFFFFFu) << 2u); isi(O_J, 0u); break;
        case 0x03: d.imm = int32_t((k & 0x03FFFFFFu) << 2u); isi(O_JAL, 0u); break;
        case 0x04: d.imm *= 4; isi(O_BEQ, S | T); break;
        case 0x05: d.imm *= 4; isi(O_BNE, S | T); break;
        case 0x06: d.imm *= 4; isi(O_BLEZ, S); break;
        case 0x07: d.imm *= 4; isi(O_BGTZ, S); break;
        case 0x08: isi(O_ADDI, S); break;
        case 0x09: isi(O_ADDIU, S); break;
        case 0x0A: isi(O_SLTI, S); break;
        case 0x0B: isi(O_SLTIU, S); break;
        case 0x0C: d.imm = int32_t(k & 0xFFFFu); isi(O_ANDI, S); break;
        case 0x0D: d.imm = int32_t(k & 0xFFFFu); isi(O_ORI, S); break;
        case 0x0E: d.imm = int32_t(k & 0xFFFFu); isi(O_XORI, S); break;
        case 0x0F: d.imm = int32_t(k << 16u); isi(O_LUI, 0u); break;
        case 0x20: isi(O_LB, S); break;
        case 0x24: isi(O_LBU, S); break;
        case 0x21: isi(O_LH, S); break;
        case 0x25: isi(O_LHU, S); break;
        case 0x23: isi(O_LW, S); break;
        // LWL/LWR menggabung nilai yang masih tertunda, sama dengan nilai yang sudah ditulis: rt tidak dihitung sebagai bacaan.
        case 0x22: isi(O_LWL, S); break;
        case 0x26: isi(O_LWR, S); break;
        case 0x28: isi(O_SB, S | T); break;
        case 0x29: isi(O_SH, S | T); break;
        case 0x2A: isi(O_SWL, S | T); break;
        case 0x2B: isi(O_SW, S | T); break;
        case 0x2E: isi(O_SWR, S | T); break;
        default: break;
        }
    }

    uint32_t IopCpuCore::runFast(IopCpuState &cpu, uint32_t maks)
    {
        if (cpu.pendingLoad || cpu.stopped || cpu.yielded || !maks)
            return 0u;
        constexpr uint32_t P = IopMemory::PhysicalMask, N = IopMemory::RamSize;
        if (m_dekode.empty())
        {
            m_dekode.resize(N / 4u);
            Dekode nol; dekode(nol, 0u);
            for (auto &x : m_dekode) x = nol;
        }
        Dekode *const tabel = m_dekode.data();
        uint8_t *const ram = m_memory.ramData(), *const milik = m_memory.ownedData();
        uint32_t *const r = cpu.gpr.data();
        uint32_t pc = cpu.pc, npc = cpu.branchPending ? cpu.branchTarget : pc + 4u, sisa = maks, a, v;
        const Dekode *d;
        static const void *const lompat[] = {
#define X(n) &&L_##n,
            IOP_OP(X)
#undef X
        };
        // d = instruksi di pc; keluar bila pc di luar RAM.
#define AMBIL() do { const uint32_t f_ = pc & P; if (__builtin_expect(f_ >= N || (f_ & 3u), 0)) goto keluar; \
            uint32_t w_; std::memcpy(&w_, ram + f_, 4); Dekode &x_ = tabel[f_ >> 2u]; if (__builtin_expect(x_.kata != w_, 0)) dekode(x_, w_); d = &x_; } while (0)
#define LANJUT() do { if (__builtin_expect(!sisa, 0)) goto keluar; AMBIL(); goto *lompat[d->op]; } while (0)
#define MAJU() do { pc = npc; npc += 4u; --sisa; LANJUT(); } while (0)
#define KE(t) do { const uint32_t t_ = (t); pc = npc; npc = t_; --sisa; LANJUT(); } while (0)
#define TULIS(g, nilai) do { const uint32_t n_ = (nilai); r[g] = n_; r[0] = 0u; } while (0)
#define BIASA(n, g, nilai) L_##n: TULIS(g, nilai); MAJU()
#define CABANG(n, syarat) L_##n: if (npc != pc + 4u) goto keluar; if (syarat) KE(pc + 4u + uint32_t(d->imm)); MAJU()
        // Pemuatan berlaku satu instruksi kemudian. Langsung ditulis kecuali instruksi berikutnya membaca nilai lama.
#define MUAT(nilai) do { const uint32_t m_ = (nilai); const uint32_t g_ = d->rt; pc = npc; npc += 4u; --sisa; \
            if (pc < 0x1FFFFFFFu && (pc & P) < N && !(pc & 3u)) { AMBIL(); if (__builtin_expect(!(d->baca >> g_ & 1u), 1)) { r[g_] = m_; r[0] = 0u; if (__builtin_expect(!sisa, 0)) goto keluar; goto *lompat[d->op]; } } \
            if (g_) { cpu.pendingLoad = true; cpu.pendingLoadReg = g_; cpu.pendingLoadValue = m_; } goto keluar; } while (0)
#define ALAMAT(luruskan) a = r[d->rs] + uint32_t(d->imm); v = a & P; if (__builtin_expect(v >= N || (v & (luruskan)), 0)) goto keluar
        LANJUT();
    L_KELUAR: goto keluar;
    L_NOP: MAJU();
        BIASA(SLL, d->rd, r[d->rt] << d->imm);
        BIASA(SRL, d->rd, r[d->rt] >> d->imm);
        BIASA(SRA, d->rd, uint32_t(int32_t(r[d->rt]) >> d->imm));
        BIASA(SLLV, d->rd, r[d->rt] << (r[d->rs] & 31u));
        BIASA(SRLV, d->rd, r[d->rt] >> (r[d->rs] & 31u));
        BIASA(SRAV, d->rd, uint32_t(int32_t(r[d->rt]) >> (r[d->rs] & 31u)));
    L_JR:
        if (npc != pc + 4u) goto keluar;
        if (d->rs == 31u)
        {
            uint32_t w; const uint32_t f = (pc + 4u) & P;      // stub impor: "jr ra" diikuti nomor fungsinya
            if (f >= N) goto keluar;
            std::memcpy(&w, ram + f, 4);
            if ((w >> 16u) == 0x2400u) goto keluar;
        }
        KE(r[d->rs]);
    L_JALR: { if (npc != pc + 4u) goto keluar; const uint32_t t = r[d->rs]; if (d->rd == d->rs) goto keluar; TULIS(d->rd, pc + 8u); KE(t); }
        BIASA(MFHI, d->rd, cpu.hi);
        BIASA(MFLO, d->rd, cpu.lo);
    L_MTHI: cpu.hi = r[d->rs]; MAJU();
    L_MTLO: cpu.lo = r[d->rs]; MAJU();
    L_MULT: { const int64_t h = int64_t(int32_t(r[d->rs])) * int32_t(r[d->rt]); cpu.lo = uint32_t(h); cpu.hi = uint32_t(uint64_t(h) >> 32u); MAJU(); }
    L_MULTU: { const uint64_t h = uint64_t(r[d->rs]) * r[d->rt]; cpu.lo = uint32_t(h); cpu.hi = uint32_t(h >> 32u); MAJU(); }
    L_DIV:
        {
            const int32_t x = int32_t(r[d->rs]), y = int32_t(r[d->rt]);
            if (!y || (x == std::numeric_limits<int32_t>::min() && y == -1)) goto keluar;
            cpu.lo = uint32_t(x / y); cpu.hi = uint32_t(x % y); MAJU();
        }
    L_DIVU: if (!r[d->rt]) goto keluar; { const uint32_t x = r[d->rs], y = r[d->rt]; cpu.lo = x / y; cpu.hi = x % y; } MAJU();
    L_ADD: { int32_t h; if (__builtin_add_overflow(int32_t(r[d->rs]), int32_t(r[d->rt]), &h)) goto keluar; TULIS(d->rd, uint32_t(h)); MAJU(); }
    L_SUB: { int32_t h; if (__builtin_sub_overflow(int32_t(r[d->rs]), int32_t(r[d->rt]), &h)) goto keluar; TULIS(d->rd, uint32_t(h)); MAJU(); }
    L_ADDI: { int32_t h; if (__builtin_add_overflow(int32_t(r[d->rs]), d->imm, &h)) goto keluar; TULIS(d->rt, uint32_t(h)); MAJU(); }
        BIASA(ADDU, d->rd, r[d->rs] + r[d->rt]);
        BIASA(SUBU, d->rd, r[d->rs] - r[d->rt]);
        BIASA(AND, d->rd, r[d->rs] & r[d->rt]);
        BIASA(OR, d->rd, r[d->rs] | r[d->rt]);
        BIASA(XOR, d->rd, r[d->rs] ^ r[d->rt]);
        BIASA(NOR, d->rd, ~(r[d->rs] | r[d->rt]));
        BIASA(SLT, d->rd, int32_t(r[d->rs]) < int32_t(r[d->rt]) ? 1u : 0u);
        BIASA(SLTU, d->rd, r[d->rs] < r[d->rt] ? 1u : 0u);
        CABANG(BLTZ, int32_t(r[d->rs]) < 0);
        CABANG(BGEZ, int32_t(r[d->rs]) >= 0);
    L_BLTZAL: if (npc != pc + 4u) goto keluar; r[31] = pc + 8u; if (int32_t(r[d->rs]) < 0) KE(pc + 4u + uint32_t(d->imm)); MAJU();
    L_BGEZAL: if (npc != pc + 4u) goto keluar; r[31] = pc + 8u; if (int32_t(r[d->rs]) >= 0) KE(pc + 4u + uint32_t(d->imm)); MAJU();
    L_J: if (npc != pc + 4u) goto keluar; KE(((pc + 4u) & 0xF0000000u) | uint32_t(d->imm));
    L_JAL: if (npc != pc + 4u) goto keluar; r[31] = pc + 8u; KE(((pc + 4u) & 0xF0000000u) | uint32_t(d->imm));
        CABANG(BEQ, r[d->rs] == r[d->rt]);
        CABANG(BNE, r[d->rs] != r[d->rt]);
        CABANG(BLEZ, int32_t(r[d->rs]) <= 0);
        CABANG(BGTZ, int32_t(r[d->rs]) > 0);
        BIASA(ADDIU, d->rt, r[d->rs] + uint32_t(d->imm));
        BIASA(SLTI, d->rt, int32_t(r[d->rs]) < d->imm ? 1u : 0u);
        BIASA(SLTIU, d->rt, r[d->rs] < uint32_t(d->imm) ? 1u : 0u);
        BIASA(ANDI, d->rt, r[d->rs] & uint32_t(d->imm));
        BIASA(ORI, d->rt, r[d->rs] | uint32_t(d->imm));
        BIASA(XORI, d->rt, r[d->rs] ^ uint32_t(d->imm));
        BIASA(LUI, d->rt, uint32_t(d->imm));
    L_LB: ALAMAT(0u); MUAT(uint32_t(int32_t(int8_t(ram[v]))));
    L_LBU: ALAMAT(0u); MUAT(ram[v]);
    L_LH: { ALAMAT(1u); int16_t h; std::memcpy(&h, ram + v, 2); MUAT(uint32_t(int32_t(h))); }
    L_LHU: { ALAMAT(1u); uint16_t h; std::memcpy(&h, ram + v, 2); MUAT(h); }
    L_LW: { ALAMAT(3u); uint32_t h; std::memcpy(&h, ram + v, 4); MUAT(h); }
    L_LWL: { ALAMAT(0u); uint32_t h; std::memcpy(&h, ram + (v & ~3u), 4); const uint32_t g = (3u - (a & 3u)) * 8u; MUAT((r[d->rt] & uint32_t((1ull << g) - 1u)) | h << g); }
    L_LWR: { ALAMAT(0u); uint32_t h; std::memcpy(&h, ram + (v & ~3u), 4); const uint32_t g = (a & 3u) * 8u; MUAT((r[d->rt] & ~uint32_t(0xFFFFFFFFu >> g)) | h >> g); }
    L_SB: ALAMAT(0u); ram[v] = uint8_t(r[d->rt]); milik[v] = 1u; MAJU();
    L_SH: { ALAMAT(1u); const uint16_t h = uint16_t(r[d->rt]); std::memcpy(ram + v, &h, 2); std::memset(milik + v, 1, 2); MAJU(); }
    L_SW: ALAMAT(3u); std::memcpy(ram + v, &r[d->rt], 4); std::memset(milik + v, 1, 4); MAJU();
    L_SWL: { ALAMAT(0u); v &= ~3u; uint32_t h; std::memcpy(&h, ram + v, 4); const uint32_t g = (3u - (a & 3u)) * 8u; h = (h & ~uint32_t(0xFFFFFFFFu >> g)) | r[d->rt] >> g; std::memcpy(ram + v, &h, 4); std::memset(milik + v, 1, 4); MAJU(); }
    L_SWR: { ALAMAT(0u); v &= ~3u; uint32_t h; std::memcpy(&h, ram + v, 4); const uint32_t g = (a & 3u) * 8u; h = (h & uint32_t((1ull << g) - 1u)) | r[d->rt] << g; std::memcpy(ram + v, &h, 4); std::memset(milik + v, 1, 4); MAJU(); }
    keluar:
        cpu.pc = pc;
        cpu.branchPending = npc != pc + 4u;
        if (cpu.branchPending) cpu.branchTarget = npc;
        return maks - sisa;
#undef AMBIL
#undef LANJUT
#undef MAJU
#undef KE
#undef TULIS
#undef BIASA
#undef CABANG
#undef MUAT
#undef ALAMAT
    }
}
