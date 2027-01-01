#include "rekompilasi.h"
namespace m_game {
void sub_00977640_0x977640(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_009777D0_0x9777d0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0097A8C0_0x97a8c0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0097B8E0_0x97b8e0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_009A90D0_0x9a90d0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_009E9FC0_0x9e9fc0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AC96A0_0xac96a0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B45730_0xb45730(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_league_common {
void sub_009773B0_0x9773b0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_leaguecup {
void sub_00AC9350_0xac9350(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_main {
void sub_0014F3E0_0x14f3e0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00179580_0x179580(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001BED48_0x1bed48(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001C3F30_0x1c3f30(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00258940_0x258940(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0025A060_0x25a060(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0025A070_0x25a070(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0025A3A0_0x25a3a0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0025A3B0_0x25a3b0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002AB1E0_0x2ab1e0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_training_common {
void sub_00CA0890_0xca0890(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00CC64A0_0xcc64a0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_training_situation {
void sub_007ED958_0x7ed958(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_training_situation {
void sub_007E4F80_0x7e4f80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e4f90u;
}
void sub_007E4F90_0x7e4f90(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e4fa0u;
}
void sub_007E4FA0_0x7e4fa0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e4fa0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e5170u: goto label_7e5170;
default: break;
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e4fa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
if (branch_taken_0x7e4fa8) {
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e4fbc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 7, ctx->hi);
label_7e4fbc:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e4fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x7e4fc4) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e4fd8;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7e4fd8:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959248));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
{
const bool branch_taken_0x7e5018 = (GPR_S64(ctx, 2) <= 0);
if (branch_taken_0x7e5018) {
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
goto label_7e5020;
}
}
label_7e5020:
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17545 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5040 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5040) {
goto label_7e5170;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e504c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
if (branch_taken_0x7e504c) {
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e5060;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 7, ctx->hi);
label_7e5060:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e5064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x7e5064) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e5078;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7e5078:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959256));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
{
const bool branch_taken_0x7e50b8 = (GPR_S64(ctx, 2) <= 0);
if (branch_taken_0x7e50b8) {
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
goto label_7e50c0;
}
}
label_7e50c0:
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17430 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e50dc = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e50dc) {
goto label_7e5170;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e50e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
if (branch_taken_0x7e50e8) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e50fc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e50fc:
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959062));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9473) ? 1 : 0);
{
const bool branch_taken_0x7e511c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7e511c) {
goto label_7e5168;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e5128 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
if (branch_taken_0x7e5128) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e513c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e513c:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959062));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)58624);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x7e5160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x7e5160) {
goto label_7e5170;
}
}
label_7e5168:
{
const bool branch_taken_0x7e5168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e5168) {
goto label_7e5174;
}
}
label_7e5170:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7e5174:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e5178 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e5178) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e518c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e518c:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e5190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
if (branch_taken_0x7e5190) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e51a4;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7e51a4:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959248));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e51d8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e51d8) {
goto label_7e51e4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7e51e4:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e51f0u;
}
void sub_007E51F0_0x7e51f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5200 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5200) {
goto label_7e520c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e520c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5220u;
}
void sub_007E5220_0x7e5220(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5230 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5230) {
goto label_7e523c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e523c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5250u;
}
void sub_007E5250_0x7e5250(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5260 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5260) {
goto label_7e526c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e526c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5280u;
}
void sub_007E5280_0x7e5280(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5290 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5290) {
goto label_7e52ac;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e52a0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e52a0) {
goto label_7e52ac;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e52ac:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e52c0u;
}
void sub_007E52C0_0x7e52c0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e52d0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e52d0) {
goto label_7e52fc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e52e0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e52e0) {
goto label_7e52fc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e52f0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e52f0) {
goto label_7e52fc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e52fc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5310u;
}
void sub_007E5310_0x7e5310(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5320 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5320) {
goto label_7e532c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e532c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5340u;
}
void sub_007E5340_0x7e5340(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5350 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5350) {
goto label_7e536c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5360 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5360) {
goto label_7e536c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e536c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5380u;
}
void sub_007E5380_0x7e5380(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5390 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5390) {
goto label_7e53ac;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e53a0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e53a0) {
goto label_7e53ac;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e53ac:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e53c0u;
}
void sub_007E53C0_0x7e53c0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e53d0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e53d0) {
goto label_7e53ec;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e53e0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e53e0) {
goto label_7e53ec;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e53ec:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5400u;
}
void sub_007E5400_0x7e5400(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5410 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5410) {
goto label_7e543c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5420 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5420) {
goto label_7e543c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5430 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5430) {
goto label_7e543c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e543c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5450u;
}
void sub_007E5450_0x7e5450(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5460 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5460) {
goto label_7e546c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e546c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5480u;
}
void sub_007E5480_0x7e5480(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5490 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5490) {
goto label_7e549c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e549c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e54b0u;
}
void sub_007E54B0_0x7e54b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e54c0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e54c0) {
goto label_7e54cc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e54cc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e54e0u;
}
void sub_007E54E0_0x7e54e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e54f0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e54f0) {
goto label_7e54fc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e54fc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5510u;
}
void sub_007E5510_0x7e5510(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5520 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5520) {
goto label_7e552c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e552c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5540u;
}
void sub_007E5540_0x7e5540(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5550 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5550) {
goto label_7e557c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5560 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5560) {
goto label_7e557c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5570 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5570) {
goto label_7e557c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e557c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5590u;
}
void sub_007E5590_0x7e5590(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e55a0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e55a0) {
goto label_7e55bc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e55b0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e55b0) {
goto label_7e55bc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e55bc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e55d0u;
}
void sub_007E55D0_0x7e55d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e55e0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e55e0) {
goto label_7e55ec;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e55ec:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5600u;
}
void sub_007E5600_0x7e5600(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5610 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5610) {
goto label_7e562c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5620 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5620) {
goto label_7e562c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e562c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5640u;
}
void sub_007E5640_0x7e5640(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5650 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5650) {
goto label_7e565c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e565c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5670u;
}
void sub_007E5670_0x7e5670(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5680 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5680) {
goto label_7e568c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e568c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e56a0u;
}
void sub_007E56A0_0x7e56a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e56b0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e56b0) {
goto label_7e56bc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e56bc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e56d0u;
}
void sub_007E56D0_0x7e56d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e56e0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e56e0) {
goto label_7e56fc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e56f0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e56f0) {
goto label_7e56fc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e56fc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5710u;
}
void sub_007E5710_0x7e5710(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5720 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5720) {
goto label_7e572c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e572c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5740u;
}
void sub_007E5740_0x7e5740(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5750 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5750) {
goto label_7e575c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e575c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5770u;
}
void sub_007E5770_0x7e5770(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5780 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5780) {
goto label_7e578c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e578c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e57a0u;
}
void sub_007E57A0_0x7e57a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e57b0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e57b0) {
goto label_7e57bc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e57bc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e57d0u;
}
void sub_007E57D0_0x7e57d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e57e0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e57e0) {
goto label_7e57ec;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e57ec:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5800u;
}
void sub_007E5800_0x7e5800(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5810 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5810) {
goto label_7e581c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e581c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5830u;
}
void sub_007E5830_0x7e5830(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5840 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5840) {
goto label_7e584c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e584c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5860u;
}
void sub_007E5860_0x7e5860(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5870 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5870) {
goto label_7e58ac;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5880 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5880) {
goto label_7e58ac;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5890 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5890) {
goto label_7e58ac;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e58a0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e58a0) {
goto label_7e58ac;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e58ac:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e58c0u;
}
void sub_007E58C0_0x7e58c0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e58d0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e58d0) {
goto label_7e58dc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e58dc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e58f0u;
}
void sub_007E58F0_0x7e58f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5900 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5900) {
goto label_7e592c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5910 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5910) {
goto label_7e592c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5920 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5920) {
goto label_7e592c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e592c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5940u;
}
void sub_007E5940_0x7e5940(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5950 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5950) {
goto label_7e595c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e595c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5970u;
}
void sub_007E5970_0x7e5970(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5980 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5980) {
goto label_7e598c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e598c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e59a0u;
}
void sub_007E59A0_0x7e59a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e59b0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e59b0) {
goto label_7e59bc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e59bc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e59d0u;
}
void sub_007E59D0_0x7e59d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e59e0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e59e0) {
goto label_7e5a2c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e59f0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e59f0) {
goto label_7e5a2c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5a00 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5a00) {
goto label_7e5a2c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5a10 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5a10) {
goto label_7e5a2c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5a20 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5a20) {
goto label_7e5a2c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e5a2c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5a40u;
}
void sub_007E5A40_0x7e5a40(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5a50 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5a50) {
goto label_7e5a5c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e5a5c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5a70u;
}
void sub_007E5A70_0x7e5a70(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5a80 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5a80) {
goto label_7e5a8c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e5a8c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5aa0u;
}
void sub_007E5AA0_0x7e5aa0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5ab0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5ab0) {
goto label_7e5abc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e5abc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5ad0u;
}
void sub_007E5AD0_0x7e5ad0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5ae0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5ae0) {
goto label_7e5aec;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e5aec:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5b00u;
}
void sub_007E5B00_0x7e5b00(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5b10 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5b10) {
goto label_7e5b3c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5b20 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5b20) {
goto label_7e5b3c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5b30 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5b30) {
goto label_7e5b3c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e5b3c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5b50u;
}
void sub_007E5B50_0x7e5b50(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5b60 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5b60) {
goto label_7e5b6c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_7e5b6c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5b80u;
}
void sub_007E5B80_0x7e5b80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5b90u;
}
void sub_007E5B90_0x7e5b90(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e5b90u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e5bc8u: goto label_7e5bc8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5ba0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5ba0) {
goto label_7e5bd0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5bb0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5bb0) {
goto label_7e5bd0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5bc0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5bc0) {
goto label_7e5bd0;
}
}
label_7e5bc8:
{
const bool branch_taken_0x7e5bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5bc8) {
goto label_7e5bd8;
}
}
label_7e5bd0:
{
const bool branch_taken_0x7e5bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e5bd0) {
ctx->pc = 0x7E5BC8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e5bc8;
}
}
label_7e5bd8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E5BE0u;
}
void sub_007E5BE0_0x7e5be0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5bf0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5bf0) {
goto label_7e5c0c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7F758u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e5c04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5c04) {
goto label_7e5c10;
}
}
label_7e5c0c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e5c10:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571914u));
{
const bool branch_taken_0x7e5c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5c18) {
goto label_7e5c24;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e5c24:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5c30u;
}
void sub_007E5C30_0x7e5c30(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e5c30u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e5c58u: goto label_7e5c58;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5c40 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5c40) {
goto label_7e5c60;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5c50 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5c50) {
goto label_7e5c60;
}
}
label_7e5c58:
{
const bool branch_taken_0x7e5c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5c58) {
goto label_7e5c68;
}
}
label_7e5c60:
{
const bool branch_taken_0x7e5c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e5c60) {
ctx->pc = 0x7E5C58u;
if (PS2_CEK(32)) {
return;
}
goto label_7e5c58;
}
}
label_7e5c68:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E5C70u;
}
void sub_007E5C70_0x7e5c70(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e5c70u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e5ca8u: goto label_7e5ca8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5c80 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5c80) {
goto label_7e5cb0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5c90 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5c90) {
goto label_7e5cb0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5ca0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5ca0) {
goto label_7e5cb0;
}
}
label_7e5ca8:
{
const bool branch_taken_0x7e5ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5ca8) {
goto label_7e5cb8;
}
}
label_7e5cb0:
{
const bool branch_taken_0x7e5cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e5cb0) {
ctx->pc = 0x7E5CA8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e5ca8;
}
}
label_7e5cb8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E5CC0u;
}
void sub_007E5CC0_0x7e5cc0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5cd0u;
}
void sub_007E5CD0_0x7e5cd0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5ce0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5ce0) {
goto label_7e5cf8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5cf0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5cf0) {
goto label_7e5d10;
}
}
label_7e5cf8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5d08 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5d08) {
goto label_7e5d14;
}
}
label_7e5d10:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e5d14:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5d20u;
}
void sub_007E5D20_0x7e5d20(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e5d20u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e5d94u: goto label_7e5d94;
case 0x7e5dbcu: goto label_7e5dbc;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e5d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5d2c) {
goto label_7e5e04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e5d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e5d3c) {
goto label_7e5d7c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e5d50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e5d50) {
goto label_7e5e04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e5d5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e5d5c) {
goto label_7e5e04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e5d68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e5d68) {
goto label_7e5e04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7e5d74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e5d74) {
goto label_7e5e04;
}
}
label_7e5d7c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5d8c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5d8c) {
goto label_7e5e04;
}
}
label_7e5d94:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e5da0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e5da0) {
goto label_7e5dbc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e5db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e5db4) {
goto label_7e5dc0;
}
}
label_7e5dbc:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e5dc0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e5df0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e5df0) {
goto label_7e5e0c;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e5dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5dfc) {
goto label_7e5e0c;
}
}
label_7e5e04:
{
const bool branch_taken_0x7e5e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e5e04) {
ctx->pc = 0x7E5D94u;
if (PS2_CEK(32)) {
return;
}
goto label_7e5d94;
}
}
label_7e5e0c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5e20u;
}
void sub_007E5E20_0x7e5e20(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e5e20u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e5e48u: goto label_7e5e48;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5e30 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5e30) {
goto label_7e5e50;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5e40 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5e40) {
goto label_7e5e50;
}
}
label_7e5e48:
{
const bool branch_taken_0x7e5e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5e48) {
goto label_7e5e58;
}
}
label_7e5e50:
{
const bool branch_taken_0x7e5e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e5e50) {
ctx->pc = 0x7E5E48u;
if (PS2_CEK(32)) {
return;
}
goto label_7e5e48;
}
}
label_7e5e58:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E5E60u;
}
void sub_007E5E60_0x7e5e60(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e5e60u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e5e88u: goto label_7e5e88;
case 0x7e5e90u: goto label_7e5e90;
case 0x7e5e98u: goto label_7e5e98;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5e70 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5e70) {
goto label_7e5e90;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5e80 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5e80) {
goto label_7e5e90;
}
}
label_7e5e88:
{
const bool branch_taken_0x7e5e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5e88) {
goto label_7e5e98;
}
}
label_7e5e90:
{
const bool branch_taken_0x7e5e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e5e90) {
ctx->pc = 0x7E5E88u;
if (PS2_CEK(32)) {
return;
}
goto label_7e5e88;
}
}
label_7e5e98:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E5EA0u;
}
void sub_007E5EA0_0x7e5ea0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5eb0u;
}
void sub_007E5EB0_0x7e5eb0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5ec0u;
}
void sub_007E5EC0_0x7e5ec0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5ed0u;
}
void sub_007E5ED0_0x7e5ed0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5ee0u;
}
void sub_007E5EE0_0x7e5ee0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5ef0u;
}
void sub_007E5EF0_0x7e5ef0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5f00u;
}
void sub_007E5F00_0x7e5f00(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e5f00u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e5f74u: goto label_7e5f74;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e5f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5f0c) {
goto label_7e5f7c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e5f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e5f1c) {
goto label_7e5f5c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e5f30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e5f30) {
goto label_7e5f7c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e5f3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e5f3c) {
goto label_7e5f7c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e5f48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e5f48) {
goto label_7e5f7c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7e5f54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e5f54) {
goto label_7e5f7c;
}
}
label_7e5f5c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5f6c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5f6c) {
goto label_7e5f7c;
}
}
label_7e5f74:
{
const bool branch_taken_0x7e5f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5f74) {
goto label_7e5f84;
}
}
label_7e5f7c:
{
const bool branch_taken_0x7e5f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e5f7c) {
ctx->pc = 0x7E5F74u;
if (PS2_CEK(32)) {
return;
}
goto label_7e5f74;
}
}
label_7e5f84:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5f90u;
}
void sub_007E5F90_0x7e5f90(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5fa0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5fa0) {
goto label_7e5fac;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e5fac:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e5fc0u;
}
void sub_007E5FC0_0x7e5fc0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e5fc0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e5fe8u: goto label_7e5fe8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5fd0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e5fd0) {
goto label_7e5ff0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e5fe0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e5fe0) {
goto label_7e5ff0;
}
}
label_7e5fe8:
{
const bool branch_taken_0x7e5fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e5fe8) {
goto label_7e5ff8;
}
}
label_7e5ff0:
{
const bool branch_taken_0x7e5ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e5ff0) {
ctx->pc = 0x7E5FE8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e5fe8;
}
}
label_7e5ff8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E6000u;
}
void sub_007E6000_0x7e6000(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6000u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6028u: goto label_7e6028;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6010 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6010) {
goto label_7e6068;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6020 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6020) {
goto label_7e6068;
}
}
label_7e6028:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50658 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18432);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6040 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6040) {
goto label_7e6070;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e6054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
if (branch_taken_0x7e6054) {
goto label_7e6070;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6060) {
goto label_7e6070;
}
}
label_7e6068:
{
const bool branch_taken_0x7e6068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6068) {
ctx->pc = 0x7E6028u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6028;
}
}
label_7e6070:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6080u;
}
void sub_007E6080_0x7e6080(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6080u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e60a8u: goto label_7e60a8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6090 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6090) {
goto label_7e60b0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e60a0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e60a0) {
goto label_7e60b0;
}
}
label_7e60a8:
{
const bool branch_taken_0x7e60a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e60a8) {
goto label_7e60b8;
}
}
label_7e60b0:
{
const bool branch_taken_0x7e60b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e60b0) {
ctx->pc = 0x7E60A8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e60a8;
}
}
label_7e60b8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E60C0u;
}
void sub_007E60C0_0x7e60c0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e60c0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e60e8u: goto label_7e60e8;
case 0x7e6110u: goto label_7e6110;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e60d0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e60d0) {
goto label_7e6154;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e60e0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e60e0) {
goto label_7e6154;
}
}
label_7e60e8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e60f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e60f4) {
goto label_7e6110;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, ctx->hi);
if (branch_taken_0x7e6108) {
goto label_7e6114;
}
}
label_7e6110:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6114:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6247));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e6140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e6140) {
goto label_7e615c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x7e614c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e614c) {
goto label_7e615c;
}
}
label_7e6154:
{
const bool branch_taken_0x7e6154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6154) {
ctx->pc = 0x7E60E8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e60e8;
}
}
label_7e615c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6170u;
}
void sub_007E6170_0x7e6170(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6170u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6198u: goto label_7e6198;
case 0x7e61c0u: goto label_7e61c0;
case 0x7e61c8u: goto label_7e61c8;
case 0x7e61d8u: goto label_7e61d8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6180 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6180) {
goto label_7e61c8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6190 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6190) {
goto label_7e61c8;
}
}
label_7e6198:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571818u));
{
const bool branch_taken_0x7e61a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
if (branch_taken_0x7e61a8) {
goto label_7e61d0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e61b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
if (branch_taken_0x7e61b8) {
goto label_7e61d0;
}
}
label_7e61c0:
{
const bool branch_taken_0x7e61c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e61c0) {
goto label_7e61d8;
}
}
label_7e61c8:
{
const bool branch_taken_0x7e61c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e61c8) {
ctx->pc = 0x7E6198u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6198;
}
}
label_7e61d0:
{
const bool branch_taken_0x7e61d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e61d0) {
ctx->pc = 0x7E61C0u;
if (PS2_CEK(32)) {
return;
}
goto label_7e61c0;
}
}
label_7e61d8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E61E0u;
}
void sub_007E61E0_0x7e61e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e61e0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6218u: goto label_7e6218;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e61f0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e61f0) {
goto label_7e6220;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6200 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6200) {
goto label_7e6220;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6210 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6210) {
goto label_7e6220;
}
}
label_7e6218:
{
const bool branch_taken_0x7e6218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6218) {
goto label_7e6228;
}
}
label_7e6220:
{
const bool branch_taken_0x7e6220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6220) {
ctx->pc = 0x7E6218u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6218;
}
}
label_7e6228:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E6230u;
}
void sub_007E6230_0x7e6230(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6230u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6258u: goto label_7e6258;
case 0x7e62c8u: goto label_7e62c8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6240 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6240) {
goto label_7e62c8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6250 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6250) {
goto label_7e62c8;
}
}
label_7e6258:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6264 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6264) {
goto label_7e6280;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6278) {
goto label_7e6284;
}
}
label_7e6280:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6284:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e62b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e62b4) {
goto label_7e62d0;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e62c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e62c0) {
goto label_7e62d0;
}
}
label_7e62c8:
{
const bool branch_taken_0x7e62c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e62c8) {
ctx->pc = 0x7E6258u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6258;
}
}
label_7e62d0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e62e0u;
}
void sub_007E62E0_0x7e62e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e62e0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6308u: goto label_7e6308;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e62f0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e62f0) {
goto label_7e6378;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6300 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6300) {
goto label_7e6378;
}
}
label_7e6308:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6314 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6314) {
goto label_7e6330;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6328) {
goto label_7e6334;
}
}
label_7e6330:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6334:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6364 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6364) {
goto label_7e6380;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6370) {
goto label_7e6380;
}
}
label_7e6378:
{
const bool branch_taken_0x7e6378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6378) {
ctx->pc = 0x7E6308u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6308;
}
}
label_7e6380:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6390u;
}
void sub_007E6390_0x7e6390(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6390u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e63b8u: goto label_7e63b8;
case 0x7e6428u: goto label_7e6428;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e63a0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e63a0) {
goto label_7e6428;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e63b0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e63b0) {
goto label_7e6428;
}
}
label_7e63b8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e63c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e63c4) {
goto label_7e63e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e63d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e63d8) {
goto label_7e63e4;
}
}
label_7e63e0:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e63e4:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6414 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6414) {
goto label_7e6430;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6420) {
goto label_7e6430;
}
}
label_7e6428:
{
const bool branch_taken_0x7e6428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6428) {
ctx->pc = 0x7E63B8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e63b8;
}
}
label_7e6430:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6440u;
}
void sub_007E6440_0x7e6440(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6440u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6468u: goto label_7e6468;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6450 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6450) {
goto label_7e64d8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6460 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6460) {
goto label_7e64d8;
}
}
label_7e6468:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6474 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6474) {
goto label_7e6490;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6488) {
goto label_7e6494;
}
}
label_7e6490:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6494:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e64c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e64c4) {
goto label_7e64e0;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e64d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e64d0) {
goto label_7e64e0;
}
}
label_7e64d8:
{
const bool branch_taken_0x7e64d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e64d8) {
ctx->pc = 0x7E6468u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6468;
}
}
label_7e64e0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e64f0u;
}
void sub_007E64F0_0x7e64f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e64f0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6518u: goto label_7e6518;
case 0x7e6590u: goto label_7e6590;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6500 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6500) {
goto label_7e6588;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6510 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6510) {
goto label_7e6588;
}
}
label_7e6518:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6524 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6524) {
goto label_7e6540;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6538) {
goto label_7e6544;
}
}
label_7e6540:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6544:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6574 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6574) {
goto label_7e6590;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6580) {
goto label_7e6590;
}
}
label_7e6588:
{
const bool branch_taken_0x7e6588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6588) {
ctx->pc = 0x7E6518u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6518;
}
}
label_7e6590:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e65a0u;
}
void sub_007E65A0_0x7e65a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e65b0 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e65b0) {
goto label_7e65bc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e65bc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e65d0u;
}
void sub_007E65D0_0x7e65d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e65dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x7e65dc) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e65f0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 3, ctx->hi);
label_7e65f0:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e6610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
if (branch_taken_0x7e6610) {
goto label_7e661c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e661c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e6640 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6640) {
goto label_7e664c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e664c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6660u;
}
void sub_007E6660_0x7e6660(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6660u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6688u: goto label_7e6688;
case 0x7e6700u: goto label_7e6700;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6670 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6670) {
goto label_7e66f8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6680 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6680) {
goto label_7e66f8;
}
}
label_7e6688:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6694 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6694) {
goto label_7e66b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e66a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e66a8) {
goto label_7e66b4;
}
}
label_7e66b0:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e66b4:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e66e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e66e4) {
goto label_7e6700;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e66f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e66f0) {
goto label_7e6700;
}
}
label_7e66f8:
{
const bool branch_taken_0x7e66f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e66f8) {
ctx->pc = 0x7E6688u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6688;
}
}
label_7e6700:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6710u;
}
void sub_007E6710_0x7e6710(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e671c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x7e671c) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e6730;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 3, ctx->hi);
label_7e6730:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e6750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
if (branch_taken_0x7e6750) {
goto label_7e675c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e675c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e6780 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6780) {
goto label_7e678c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e678c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e67a0u;
}
void sub_007E67A0_0x7e67a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e67a0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e67d8u: goto label_7e67d8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e67b0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e67b0) {
goto label_7e6848;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e67c0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e67c0) {
goto label_7e6848;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e67d0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e67d0) {
goto label_7e6848;
}
}
label_7e67d8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e67e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e67e4) {
goto label_7e6800;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e67f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e67f8) {
goto label_7e6804;
}
}
label_7e6800:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6804:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6834 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6834) {
goto label_7e6850;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6840) {
goto label_7e6850;
}
}
label_7e6848:
{
const bool branch_taken_0x7e6848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6848) {
ctx->pc = 0x7E67D8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e67d8;
}
}
label_7e6850:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6860u;
}
void sub_007E6860_0x7e6860(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6860u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6898u: goto label_7e6898;
case 0x7e6910u: goto label_7e6910;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6870 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6870) {
goto label_7e6908;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6880 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6880) {
goto label_7e6908;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6890 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6890) {
goto label_7e6908;
}
}
label_7e6898:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e68a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e68a4) {
goto label_7e68c0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e68b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e68b8) {
goto label_7e68c4;
}
}
label_7e68c0:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e68c4:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e68f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e68f4) {
goto label_7e6910;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6900) {
goto label_7e6910;
}
}
label_7e6908:
{
const bool branch_taken_0x7e6908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6908) {
ctx->pc = 0x7E6898u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6898;
}
}
label_7e6910:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6920u;
}
void sub_007E6920_0x7e6920(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6920u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6948u: goto label_7e6948;
case 0x7e6970u: goto label_7e6970;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6930 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6930) {
goto label_7e69b8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6940 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6940) {
goto label_7e69b8;
}
}
label_7e6948:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6954 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6954) {
goto label_7e6970;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6968) {
goto label_7e6974;
}
}
label_7e6970:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6974:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e69a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e69a4) {
goto label_7e69c0;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e69b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e69b0) {
goto label_7e69c0;
}
}
label_7e69b8:
{
const bool branch_taken_0x7e69b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e69b8) {
ctx->pc = 0x7E6948u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6948;
}
}
label_7e69c0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e69d0u;
}
void sub_007E69D0_0x7e69d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e69d0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e69f8u: goto label_7e69f8;
case 0x7e6a20u: goto label_7e6a20;
case 0x7e6a70u: goto label_7e6a70;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e69e0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e69e0) {
goto label_7e6a68;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e69f0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e69f0) {
goto label_7e6a68;
}
}
label_7e69f8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6a04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6a04) {
goto label_7e6a20;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6a18) {
goto label_7e6a24;
}
}
label_7e6a20:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6a24:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6a54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6a54) {
goto label_7e6a70;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6a60) {
goto label_7e6a70;
}
}
label_7e6a68:
{
const bool branch_taken_0x7e6a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6a68) {
ctx->pc = 0x7E69F8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e69f8;
}
}
label_7e6a70:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6a80u;
}
void sub_007E6A80_0x7e6a80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6a80u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6ab8u: goto label_7e6ab8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6a90 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6a90) {
goto label_7e6b28;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6aa0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6aa0) {
goto label_7e6b28;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6ab0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6ab0) {
goto label_7e6b28;
}
}
label_7e6ab8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6ac4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6ac4) {
goto label_7e6ae0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6ad8) {
goto label_7e6ae4;
}
}
label_7e6ae0:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6ae4:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6b14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6b14) {
goto label_7e6b30;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6b20) {
goto label_7e6b30;
}
}
label_7e6b28:
{
const bool branch_taken_0x7e6b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6b28) {
ctx->pc = 0x7E6AB8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6ab8;
}
}
label_7e6b30:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6b40u;
}
void sub_007E6B40_0x7e6b40(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6b40u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6b68u: goto label_7e6b68;
case 0x7e6b78u: goto label_7e6b78;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6b50 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6b50) {
goto label_7e6b70;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6b60 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6b60) {
goto label_7e6b70;
}
}
label_7e6b68:
{
const bool branch_taken_0x7e6b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6b68) {
goto label_7e6b78;
}
}
label_7e6b70:
{
const bool branch_taken_0x7e6b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6b70) {
ctx->pc = 0x7E6B68u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6b68;
}
}
label_7e6b78:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E6B80u;
}
void sub_007E6B80_0x7e6b80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6b80u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6ba8u: goto label_7e6ba8;
case 0x7e6bd0u: goto label_7e6bd0;
case 0x7e6c18u: goto label_7e6c18;
case 0x7e6c20u: goto label_7e6c20;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6b90 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6b90) {
goto label_7e6c18;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6ba0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6ba0) {
goto label_7e6c18;
}
}
label_7e6ba8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6bb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6bb4) {
goto label_7e6bd0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6bc8) {
goto label_7e6bd4;
}
}
label_7e6bd0:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6bd4:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6c04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6c04) {
goto label_7e6c20;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6c10) {
goto label_7e6c20;
}
}
label_7e6c18:
{
const bool branch_taken_0x7e6c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6c18) {
ctx->pc = 0x7E6BA8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6ba8;
}
}
label_7e6c20:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6c30u;
}
void sub_007E6C30_0x7e6c30(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6c30u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6c58u: goto label_7e6c58;
case 0x7e6c80u: goto label_7e6c80;
case 0x7e6cc8u: goto label_7e6cc8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6c40 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6c40) {
goto label_7e6cc8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6c50 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6c50) {
goto label_7e6cc8;
}
}
label_7e6c58:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6c64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6c64) {
goto label_7e6c80;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6c78) {
goto label_7e6c84;
}
}
label_7e6c80:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6c84:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6cb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6cb4) {
goto label_7e6cd0;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6cc0) {
goto label_7e6cd0;
}
}
label_7e6cc8:
{
const bool branch_taken_0x7e6cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6cc8) {
ctx->pc = 0x7E6C58u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6c58;
}
}
label_7e6cd0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6ce0u;
}
void sub_007E6CE0_0x7e6ce0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6ce0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6d08u: goto label_7e6d08;
case 0x7e6d80u: goto label_7e6d80;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6cf0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6cf0) {
goto label_7e6d78;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6d00 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6d00) {
goto label_7e6d78;
}
}
label_7e6d08:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6d14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6d14) {
goto label_7e6d30;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6d28) {
goto label_7e6d34;
}
}
label_7e6d30:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6d34:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6d64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6d64) {
goto label_7e6d80;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6d70) {
goto label_7e6d80;
}
}
label_7e6d78:
{
const bool branch_taken_0x7e6d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6d78) {
ctx->pc = 0x7E6D08u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6d08;
}
}
label_7e6d80:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6d90u;
}
void sub_007E6D90_0x7e6d90(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6d90u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6db4u: goto label_7e6db4;
case 0x7e6ddcu: goto label_7e6ddc;
case 0x7e6e2cu: goto label_7e6e2c;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6da0 = (!(ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e6da0) {
goto label_7e6e24;
}
}
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6dac = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6dac) {
goto label_7e6e24;
}
}
label_7e6db4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6dc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7e6dc0) {
goto label_7e6ddc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e6dd4) {
goto label_7e6de0;
}
}
label_7e6ddc:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e6de0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6247));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
{
const bool branch_taken_0x7e6e10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6e10) {
goto label_7e6e2c;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x7e6e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6e1c) {
goto label_7e6e2c;
}
}
label_7e6e24:
{
const bool branch_taken_0x7e6e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7e6e24) {
ctx->pc = 0x7E6DB4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6db4;
}
}
label_7e6e2c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6e40u;
}
void sub_007E6E40_0x7e6e40(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e6e4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6e4c) {
goto label_7e6e70;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e6e60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6e60) {
goto label_7e6e70;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e6e70:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6e80u;
}
void sub_007E6E80_0x7e6e80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6e80u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e6f0cu: goto label_7e6f0c;
case 0x7e6f24u: goto label_7e6f24;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e6e8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e6e8c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e6ea0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e6ea0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7e6ec4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
if (branch_taken_0x7e6ec4) {
goto label_7e6ee4;
}
}
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 22)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
{
const bool branch_taken_0x7e6ed4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e6ed4) {
goto label_7e6ee4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e6ee4:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e6ef0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e6ef0) {
goto label_7e6f2c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7F758u));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e6f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e6f04) {
goto label_7e6f2c;
}
}
label_7e6f0c:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6f1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e6f1c) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7e6f38;
}
}
label_7e6f24:
{
const bool branch_taken_0x7e6f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6f24) {
goto label_7e6f40;
}
}
label_7e6f2c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e6f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e6f30) {
ctx->pc = 0x7E6F0Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e6f0c;
}
}
label_7e6f38:
{
const bool branch_taken_0x7e6f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7e6f38) {
ctx->pc = 0x7E6F24u;
if (PS2_CEK(32)) {
return;
}
goto label_7e6f24;
}
}
label_7e6f40:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e6f50u;
}
void sub_007E6F50_0x7e6f50(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e6f50u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e702cu: goto label_7e702c;
case 0x7e7130u: goto label_7e7130;
case 0x7e719cu: goto label_7e719c;
case 0x7e71c4u: goto label_7e71c4;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50642 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25600);
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6f68 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6f68) {
goto label_7e6fc8;
}
}
{ int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
{
const bool branch_taken_0x7e6f7c = (GPR_S64(ctx, 5) <= 0);
if (branch_taken_0x7e6f7c) {
goto label_7e6f8c;
}
}
{
const bool branch_taken_0x7e6f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e6f84) {
goto label_7e6f90;
}
}
label_7e6f8c:
SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_7e6f90:
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25600);
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e6fb0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e6fb0) {
goto label_7e7080;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e6fc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
if (branch_taken_0x7e6fc0) {
goto label_7e7080;
}
}
label_7e6fc8:
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e6fd0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
if (branch_taken_0x7e6fd0) {
goto label_7e7080;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e6fe4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e6fe4) {
goto label_7e7000;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e6ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 8, ctx->hi);
if (branch_taken_0x7e6ff8) {
goto label_7e7004;
}
}
label_7e7000:
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7004:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e7010 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7010) {
goto label_7e702c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e7024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e7024) {
goto label_7e7030;
}
}
label_7e702c:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7030:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959043));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e7060 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
if (branch_taken_0x7e7060) {
goto label_7e7080;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7078 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7078) {
goto label_7e7184;
}
}
label_7e7080:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
{
const bool branch_taken_0x7e7090 = (GPR_S64(ctx, 5) <= 0);
if (branch_taken_0x7e7090) {
goto label_7e70a0;
}
}
{
const bool branch_taken_0x7e7098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e7098) {
goto label_7e70a4;
}
}
label_7e70a0:
SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_7e70a4:
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17928 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25600);
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e70c4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e70c4) {
goto label_7e718c;
}
}
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e70d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e70d4) {
goto label_7e718c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e70e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7e70e8) {
goto label_7e7104;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e70fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7e70fc) {
goto label_7e7108;
}
}
label_7e7104:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7108:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e7114 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7e7114) {
goto label_7e7130;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e7128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, ctx->hi);
if (branch_taken_0x7e7128) {
goto label_7e7134;
}
}
label_7e7130:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7134:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959043));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e7164 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7164) {
goto label_7e718c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e717c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e717c) {
goto label_7e718c;
}
}
label_7e7184:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e718c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571914u));
{
const bool branch_taken_0x7e7194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e7194) {
goto label_7e7294;
}
}
label_7e719c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e71a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
if (branch_taken_0x7e71a8) {
goto label_7e71c4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e71bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e71bc) {
goto label_7e71c8;
}
}
label_7e71c4:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e71c8:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959046));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e71e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e71e8) {
goto label_7e723c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e71f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e71f4) {
goto label_7e7210;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e7208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e7208) {
goto label_7e7214;
}
}
label_7e7210:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7214:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959046));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e7234 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7234) {
goto label_7e725c;
}
}
label_7e723c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e724c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e724c) {
goto label_7e725c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7e725c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e726c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e726c) {
goto label_7e72a0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e7280 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7280) {
goto label_7e72a0;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
{
const bool branch_taken_0x7e728c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e728c) {
goto label_7e72a0;
}
}
label_7e7294:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e7298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e7298) {
ctx->pc = 0x7E719Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e719c;
}
}
label_7e72a0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e72b0u;
}
void sub_007E72B0_0x7e72b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC78C38u));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
{
const bool branch_taken_0x7e72c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e72c0) {
goto label_7e7354;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e72d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e72d0) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e72e4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e72e4:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959046));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e7304 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7304) {
goto label_7e7354;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e7318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e7318) {
goto label_7e7354;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e7328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e7328) {
goto label_7e7354;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571818u));
{
const bool branch_taken_0x7e7338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e7338) {
goto label_7e7354;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7F758u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e734c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e734c) {
goto label_7e735c;
}
}
label_7e7354:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e735c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e736c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e736c) {
goto label_7e7390;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e7380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e7380) {
goto label_7e7390;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e7390:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e73a0u;
}
void sub_007E73A0_0x7e73a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e73a0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e73c4u: goto label_7e73c4;
case 0x7e7410u: goto label_7e7410;
case 0x7e745cu: goto label_7e745c;
case 0x7e74e4u: goto label_7e74e4;
default: break;
}
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e73a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e73a8) {
goto label_7e73c4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e73bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e73bc) {
goto label_7e73c8;
}
}
label_7e73c4:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e73c8:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959046));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e73e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e73e8) {
goto label_7e743c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e73f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e73f4) {
goto label_7e7410;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e7408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e7408) {
goto label_7e7414;
}
}
label_7e7410:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7414:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959046));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e7434 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7434) {
goto label_7e745c;
}
}
label_7e743c:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e7448 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7448) {
goto label_7e74c0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
{
const bool branch_taken_0x7e7454 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7454) {
goto label_7e74c0;
}
}
label_7e745c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e7468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e7468) {
goto label_7e749c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7480 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7480) {
goto label_7e7494;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e748c) {
goto label_7e749c;
}
}
label_7e7494:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7e749c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7F758u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e74a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e74a8) {
goto label_7e74e4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7e74b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e74b8) {
goto label_7e74e4;
}
}
label_7e74c0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC78C38u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
{
const bool branch_taken_0x7e74d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e74d0) {
ctx->pc = 0x7E745Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e745c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e74dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
if (branch_taken_0x7e74dc) {
ctx->pc = 0x7E745Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e745c;
}
}
label_7e74e4:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e74f0u;
}
void sub_007E74F0_0x7e74f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e74fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e74fc) {
goto label_7e7520;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e7510 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7510) {
goto label_7e7520;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e7520:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e7530u;
}
void sub_007E7530_0x7e7530(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e7530u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e75fcu: goto label_7e75fc;
case 0x7e76b0u: goto label_7e76b0;
case 0x7e76b8u: goto label_7e76b8;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e753c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e753c) {
goto label_7e7560;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e7550 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7550) {
goto label_7e7560;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e7560:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e756c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e756c) {
goto label_7e7590;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e7580 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7580) {
goto label_7e7590;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
label_7e7590:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e75a0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e75a0) {
goto label_7e75d0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e75b0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e75b0) {
goto label_7e75d0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e75c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e75c0) {
goto label_7e75d0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e75d0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e75dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e75dc) {
goto label_7e76b8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e75f4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e75f4) {
goto label_7e76b8;
}
}
label_7e75fc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e760c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e760c) {
goto label_7e7638;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7628 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7628) {
goto label_7e7638;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
label_7e7638:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7648 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7648) {
goto label_7e7674;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7664 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7664) {
goto label_7e7674;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
label_7e7674:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7684 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7684) {
WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
goto label_7e7698;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
label_7e7698:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e76a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e76a8) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7e76c4;
}
}
label_7e76b0:
{
const bool branch_taken_0x7e76b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e76b0) {
goto label_7e76cc;
}
}
label_7e76b8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e76bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7e76bc) {
ctx->pc = 0x7E75FCu;
if (PS2_CEK(32)) {
return;
}
goto label_7e75fc;
}
}
label_7e76c4:
{
const bool branch_taken_0x7e76c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 3));
if (branch_taken_0x7e76c4) {
ctx->pc = 0x7E76B0u;
if (PS2_CEK(32)) {
return;
}
goto label_7e76b0;
}
}
label_7e76cc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e76e0u;
}
void sub_007E76E0_0x7e76e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e76f0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e76f0) {
goto label_7e7778;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e7704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e7704) {
goto label_7e7760;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e7714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e7714) {
goto label_7e7778;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e7728 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7728) {
goto label_7e7760;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e7734 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7734) {
goto label_7e7760;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7e7740 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7740) {
goto label_7e7760;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e774c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e774c) {
goto label_7e7760;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7e7758 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7758) {
goto label_7e7778;
}
}
label_7e7760:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7FC10u));
{
const bool branch_taken_0x7e7768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e7768) {
goto label_7e7778;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e7778:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7788 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7788) {
goto label_7e7844;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e779c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
if (branch_taken_0x7e779c) {
goto label_7e7844;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7e77b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e77b4) {
goto label_7e7844;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e77c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e77c0) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e77d4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e77d4:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959100));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e77f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7e77f4) {
goto label_7e783c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e7800 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7800) {
goto label_7e7814;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e7814:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959100));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e7834 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7834) {
goto label_7e7844;
}
}
label_7e783c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e7844:
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e784c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e784c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e7860;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e7860:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7880 = (!(ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
if (branch_taken_0x7e7880) {
goto label_7e78b0;
}
}
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e78a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
if (branch_taken_0x7e78a0) {
goto label_7e78b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7e78b0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e78c0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e78c0) {
goto label_7e7914;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e78d0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e78d0) {
goto label_7e7914;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e78e0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e78e0) {
goto label_7e7914;
}
}
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e7904 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7904) {
goto label_7e7914;
}
}
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
label_7e7914:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7FC10u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e7920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e7920) {
goto label_7e7930;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
label_7e7930:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e7940u;
}
void sub_007E7940_0x7e7940(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e7940u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e7970u: goto label_7e7970;
case 0x7e7a10u: goto label_7e7a10;
case 0x7e7a18u: goto label_7e7a18;
case 0x7e7a40u: goto label_7e7a40;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
{
const bool branch_taken_0x7e7954 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7e7954) {
goto label_7e7970;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e7968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7e7968) {
goto label_7e7974;
}
}
label_7e7970:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7974:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6220)));
{
const bool branch_taken_0x7e7990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
if (branch_taken_0x7e7990) {
goto label_7e79f4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC78C38u));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x7e79a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7e79a4) {
goto label_7e79f4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e79b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
if (branch_taken_0x7e79b0) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e79c4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7e79c4:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959046));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e79e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7e79e4) {
goto label_7e79f4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_7e79f4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e7a08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7e7a08) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
goto label_7e7a48;
}
}
label_7e7a10:
SET_GPR_U32(ctx, 31, 0x7E7A18u);
PS2_PANGGIL(0x9A90D0u, m_game::sub_009A90D0_0x9a90d0, 0x7E7A18u);
label_7e7a18:
{
const bool branch_taken_0x7e7a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x7e7a18) {
goto label_7e7a50;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e7a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
if (branch_taken_0x7e7a2c) {
goto label_7e7a50;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_7e7a40:
{
const bool branch_taken_0x7e7a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
if (branch_taken_0x7e7a40) {
goto label_7e7a5c;
}
}
label_7e7a48:
{
const bool branch_taken_0x7e7a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
if (branch_taken_0x7e7a48) {
ctx->pc = 0x7E7A10u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7a10;
}
}
label_7e7a50:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e7a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7e7a54) {
ctx->pc = 0x7E7A40u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7a40;
}
}
label_7e7a5c:
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e7a70u;
}
void sub_007E7A70_0x7e7a70(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e7a70u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e7b7cu: goto label_7e7b7c;
case 0x7e7ba4u: goto label_7e7ba4;
case 0x7e7ba8u: goto label_7e7ba8;
case 0x7e7bacu: goto label_7e7bac;
case 0x7e7c20u: goto label_7e7c20;
case 0x7e7dc8u: goto label_7e7dc8;
case 0x7e7f0cu: goto label_7e7f0c;
default: break;
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e7a78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7a78) {
goto label_7e7a94;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e7a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7e7a8c) {
goto label_7e7a98;
}
}
label_7e7a94:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7a98:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6223));
SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
{
const bool branch_taken_0x7e7ad0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e7ad0) {
goto label_7e7aec;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e7ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7e7ae4) {
goto label_7e7af0;
}
}
label_7e7aec:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7af0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959024));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6170)));
{
const bool branch_taken_0x7e7b0c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
if (branch_taken_0x7e7b0c) {
goto label_7e7b7c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e7b20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
if (branch_taken_0x7e7b20) {
goto label_7e7dd0;
}
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e7b30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
if (branch_taken_0x7e7b30) {
goto label_7e7b7c;
}
}
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 132)));
{
const bool branch_taken_0x7e7b44 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7b44) {
goto label_7e7dd0;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e7b50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7b50) {
goto label_7e7dd0;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7e7b5c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7b5c) {
goto label_7e7dd0;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e7b68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7b68) {
goto label_7e7dd0;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7e7b74 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7b74) {
goto label_7e7dd0;
}
}
label_7e7b7c:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e7b88 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
if (branch_taken_0x7e7b88) {
goto label_7e7ddc;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
{
const bool branch_taken_0x7e7b94 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7b94) {
goto label_7e7ddc;
}
}
{
const bool branch_taken_0x7e7b9c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
if (branch_taken_0x7e7b9c) {
goto label_7e7ddc;
}
}
label_7e7ba4:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
label_7e7ba8:
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 6));
label_7e7bac:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e7bb8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
if (branch_taken_0x7e7bb8) {
goto label_7e7f0c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 132)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x7e7bd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e7bd0) {
goto label_7e7f0c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7be8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7be8) {
goto label_7e7f0c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7bf8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7bf8) {
goto label_7e7f0c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e7c04 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7c04) {
goto label_7e7c20;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e7c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 8, ctx->hi);
if (branch_taken_0x7e7c18) {
goto label_7e7c24;
}
}
label_7e7c20:
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7c24:
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959096));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
{
const bool branch_taken_0x7e7c48 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
if (branch_taken_0x7e7c48) {
goto label_7e7e3c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e7c54 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7c54) {
goto label_7e7c70;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e7c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 8, ctx->hi);
if (branch_taken_0x7e7c68) {
goto label_7e7c74;
}
}
label_7e7c70:
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e7c74:
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7c98 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7c98) {
goto label_7e7cb8;
}
}
{ int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
{
const bool branch_taken_0x7e7cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
if (branch_taken_0x7e7cb0) {
goto label_7e7ccc;
}
}
label_7e7cb8:
{ int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
label_7e7ccc:
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1001) ? 1 : 0);
{
const bool branch_taken_0x7e7cd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e7cd0) {
goto label_7e7e48;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17402 << 16));
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
{
const bool branch_taken_0x7e7d30 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7d30) {
goto label_7e7d50;
}
}
{ int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
{
const bool branch_taken_0x7e7d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e7d48) {
goto label_7e7d60;
}
}
label_7e7d50:
{ int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_7e7d60:
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7d70 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7d70) {
goto label_7e7f00;
}
}
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7d88 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7d88) {
goto label_7e7f00;
}
}
{ uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7da0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7da0) {
goto label_7e7f00;
}
}
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7db8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7db8) {
goto label_7e7f00;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
label_7e7dc8:
{
const bool branch_taken_0x7e7dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e7dc8) {
goto label_7e7f0c;
}
}
label_7e7dd0:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e7dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 6));
if (branch_taken_0x7e7dd4) {
ctx->pc = 0x7E7B7Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e7b7c;
}
}
label_7e7ddc:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7e7de8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
if (branch_taken_0x7e7de8) {
ctx->pc = 0x7E7BACu;
if (PS2_CEK(32)) {
return;
}
goto label_7e7bac;
}
}
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 132)));
{
const bool branch_taken_0x7e7dfc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7dfc) {
ctx->pc = 0x7E7BA4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7ba4;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e7e08 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7e08) {
ctx->pc = 0x7E7BA4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7ba4;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7e7e14 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7e14) {
ctx->pc = 0x7E7BA4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7ba4;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e7e20 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7e7e20) {
ctx->pc = 0x7E7BA4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7ba4;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7e7e2c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
if (branch_taken_0x7e7e2c) {
ctx->pc = 0x7E7BACu;
if (PS2_CEK(32)) {
return;
}
goto label_7e7bac;
}
}
{
const bool branch_taken_0x7e7e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7e7e34) {
ctx->pc = 0x7E7BA8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7ba8;
}
}
label_7e7e3c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e7e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7e7e40) {
goto label_7e7f0c;
}
}
label_7e7e48:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[2]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[4]));
FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[5])));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966296));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7e94 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7e94) {
goto label_7e7ef4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7eb0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7eb0) {
goto label_7e7ef4;
}
}
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7ec8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7ec8) {
goto label_7e7ef4;
}
}
{ uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e7ee0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e7ee0) {
goto label_7e7ef4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e7eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7e7eec) {
ctx->pc = 0x7E7DC8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7dc8;
}
}
label_7e7ef4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e7ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e7ef8) {
ctx->pc = 0x7E7DC8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7dc8;
}
}
label_7e7f00:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e7f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e7f04) {
ctx->pc = 0x7E7DC8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e7dc8;
}
}
label_7e7f0c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e7f20u;
}
void sub_007E7F20_0x7e7f20(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e7f2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7f2c) {
goto label_7e7f50;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e7f40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7f40) {
goto label_7e7f50;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e7f50:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e7f60u;
}
void sub_007E7F60_0x7e7f60(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e7f6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7f6c) {
goto label_7e7f90;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e7f80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7f80) {
goto label_7e7f90;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e7f90:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e7fa0u;
}
void sub_007E7FA0_0x7e7fa0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e7fac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7fac) {
goto label_7e7fd0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e7fc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7fc0) {
goto label_7e7fd0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e7fd0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e7fe0u;
}
void sub_007E7FE0_0x7e7fe0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e7fec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e7fec) {
goto label_7e8010;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8000 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8000) {
goto label_7e8010;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e8010:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e8020u;
}
void sub_007E8020_0x7e8020(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e802c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e802c) {
goto label_7e8050;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8040 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8040) {
goto label_7e8050;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e8050:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e8060u;
}
void sub_007E8060_0x7e8060(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e8060u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e8218u: goto label_7e8218;
case 0x7e8228u: goto label_7e8228;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8070 = (!(ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
if (branch_taken_0x7e8070) {
goto label_7e80e8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e8084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e8084) {
goto label_7e80e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e8094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
if (branch_taken_0x7e8094) {
goto label_7e80e8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e80a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e80a8) {
goto label_7e80e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e80b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e80b4) {
goto label_7e80e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7e80c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e80c0) {
goto label_7e80e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e80cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e80cc) {
goto label_7e80e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7e80d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e80d8) {
goto label_7e80e8;
}
}
label_7e80e0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e80e8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e80f8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e80f8) {
goto label_7e8134;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e810c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e810c) {
goto label_7e8134;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x7e8124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8124) {
goto label_7e8134;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e8134:
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e813c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e813c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e8150;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e8150:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8170 = (!(ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
if (branch_taken_0x7e8170) {
goto label_7e81a0;
}
}
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e8190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
if (branch_taken_0x7e8190) {
goto label_7e81a0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7e81a0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e81b0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e81b0) {
goto label_7e8204;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e81c0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e81c0) {
goto label_7e8204;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e81d0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e81d0) {
goto label_7e8204;
}
}
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e81f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e81f4) {
goto label_7e8204;
}
}
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
label_7e8204:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8210 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8210) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7e8220;
}
}
label_7e8218:
{
const bool branch_taken_0x7e8218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8218) {
goto label_7e8228;
}
}
label_7e8220:
{
const bool branch_taken_0x7e8220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7e8220) {
ctx->pc = 0x7E8218u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8218;
}
}
label_7e8228:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E8230u;
}
void sub_007E8230_0x7e8230(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e8230u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e8390u: goto label_7e8390;
case 0x7e84f8u: goto label_7e84f8;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8240 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8240) {
goto label_7e82b8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e8254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e8254) {
goto label_7e82b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e8264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e8264) {
goto label_7e82b8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8278 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8278) {
goto label_7e82b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e8284 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8284) {
goto label_7e82b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7e8290 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8290) {
goto label_7e82b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e829c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e829c) {
goto label_7e82b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7e82a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e82a8) {
goto label_7e82b8;
}
}
label_7e82b0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e82b8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e82c8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e82c8) {
goto label_7e833c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e82dc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
if (branch_taken_0x7e82dc) {
goto label_7e833c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
{
const bool branch_taken_0x7e82f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
if (branch_taken_0x7e82f0) {
goto label_7e833c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e82fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e82fc) {
goto label_7e8310;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e8310:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959096));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e832c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e832c) {
goto label_7e833c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e833c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e834c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e834c) {
goto label_7e8378;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8368 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8368) {
goto label_7e8378;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
label_7e8378:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8388 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8388) {
goto label_7e84c4;
}
}
label_7e8390:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e839c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e839c) {
goto label_7e83e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7e83b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e83b4) {
goto label_7e83e0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e83cc = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e83cc) {
goto label_7e83e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e83e0:
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e83e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e83e8) {
goto label_7e8404;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e83fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e83fc) {
goto label_7e8408;
}
}
label_7e8404:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8408:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8428 = (!(ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
if (branch_taken_0x7e8428) {
goto label_7e8458;
}
}
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e8448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
if (branch_taken_0x7e8448) {
goto label_7e8458;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7e8458:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8468 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8468) {
goto label_7e84f8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8478 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8478) {
goto label_7e84f8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8488 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8488) {
goto label_7e84f8;
}
}
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e84ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e84ac) {
goto label_7e84f8;
}
}
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
{
const bool branch_taken_0x7e84bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e84bc) {
goto label_7e84f8;
}
}
label_7e84c4:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
{
const bool branch_taken_0x7e84e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e84e4) {
ctx->pc = 0x7E8390u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8390;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e84f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 3));
if (branch_taken_0x7e84f0) {
ctx->pc = 0x7E8390u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8390;
}
}
label_7e84f8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E8500u;
}
void sub_007E8500_0x7e8500(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e8508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8508) {
goto label_7e8540;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8520 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8520) {
goto label_7e8540;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8530 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8530) {
goto label_7e8540;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e8540:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e854c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e854c) {
goto label_7e8588;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8560 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8560) {
goto label_7e8588;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8578 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8578) {
goto label_7e8588;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e8588:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8598 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8598) {
goto label_7e85b8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e85ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e85ac) {
goto label_7e85b8;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
label_7e85b8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E85C0u;
}
void sub_007E85C0_0x7e85c0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e85c0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e8620u: goto label_7e8620;
case 0x7e8638u: goto label_7e8638;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e85cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e85cc) {
goto label_7e85e8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e85e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, ctx->hi);
if (branch_taken_0x7e85e0) {
goto label_7e85ec;
}
}
label_7e85e8:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e85ec:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e860c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
if (branch_taken_0x7e860c) {
goto label_7e8644;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
{
const bool branch_taken_0x7e8618 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8618) {
goto label_7e8644;
}
}
label_7e8620:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7F758u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e862c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e862c) {
goto label_7e8664;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_7e8638:
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7e863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e863c) {
goto label_7e8688;
}
}
label_7e8644:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8650 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8650) {
ctx->pc = 0x7E8620u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8620;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e865c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
if (branch_taken_0x7e865c) {
ctx->pc = 0x7E8620u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8620;
}
}
label_7e8664:
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6247));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e8678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e8678) {
goto label_7e8688;
}
}
{
const bool branch_taken_0x7e8680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7e8680) {
ctx->pc = 0x7E8638u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8638;
}
}
label_7e8688:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E8690u;
}
void sub_007E8690_0x7e8690(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e8690u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e86a8u: goto label_7e86a8;
case 0x7e86ccu: goto label_7e86cc;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7e86a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e86a0) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7e86d4;
}
}
label_7e86a8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e86b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e86b0) {
goto label_7e86dc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7F758u));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e86c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e86c4) {
goto label_7e86dc;
}
}
label_7e86cc:
{
const bool branch_taken_0x7e86cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e86cc) {
goto label_7e86e8;
}
}
label_7e86d4:
{
const bool branch_taken_0x7e86d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
if (branch_taken_0x7e86d4) {
ctx->pc = 0x7E86A8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e86a8;
}
}
label_7e86dc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e86e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
if (branch_taken_0x7e86e0) {
ctx->pc = 0x7E86CCu;
if (PS2_CEK(32)) {
return;
}
goto label_7e86cc;
}
}
label_7e86e8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E86F0u;
}
void sub_007E86F0_0x7e86f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e86f0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e8800u: goto label_7e8800;
case 0x7e883cu: goto label_7e883c;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e86fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e86fc) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e8710;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7e8710:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC78C38u));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
{
const bool branch_taken_0x7e8734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
if (branch_taken_0x7e8734) {
goto label_7e88e8;
}
}
SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e8758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e8758) {
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e876c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 7, ctx->hi);
label_7e876c:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959046));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
{
const bool branch_taken_0x7e878c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
if (branch_taken_0x7e878c) {
goto label_7e88e8;
}
}
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6223));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
{
const bool branch_taken_0x7e87b4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
if (branch_taken_0x7e87b4) {
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e87c8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 7, ctx->hi);
label_7e87c8:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959256));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
{
const bool branch_taken_0x7e87e4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
if (branch_taken_0x7e87e4) {
goto label_7e8800;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e87f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7e87f8) {
goto label_7e8804;
}
}
label_7e8800:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8804:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959248));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
{
const bool branch_taken_0x7e8820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
if (branch_taken_0x7e8820) {
goto label_7e883c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e8834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7e8834) {
goto label_7e8840;
}
}
label_7e883c:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8840:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959256));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
{
const bool branch_taken_0x7e885c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x7e885c) {
goto label_7e8878;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e8870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, ctx->hi);
if (branch_taken_0x7e8870) {
goto label_7e887c;
}
}
label_7e8878:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e887c:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959248));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
{ int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
{ uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 5) * (uint64_t)GPR_U32(ctx, 5); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1280) ? 1 : 0);
{
const bool branch_taken_0x7e88d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e88d8) {
goto label_7e88e8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e88e8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e88f8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e88f8) {
goto label_7e8924;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e8908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8908) {
goto label_7e8924;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7e8914 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8914) {
goto label_7e8924;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e8924:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8934 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8934) {
goto label_7e8958;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e8944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8944) {
goto label_7e8958;
}
}
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7e8950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e8950) {
goto label_7e896c;
}
}
label_7e8958:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7F758u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e8964 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8964) {
goto label_7e8974;
}
}
label_7e896c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7e8974:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e8980u;
}
void sub_007E8980_0x7e8980(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e8980u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e89a4u: goto label_7e89a4;
case 0x7e89ccu: goto label_7e89cc;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e898c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e898c) {
goto label_7e8a08;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e899c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e899c) {
goto label_7e8a08;
}
}
label_7e89a4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e89b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e89b0) {
goto label_7e8a90;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7F758u));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e89c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e89c4) {
goto label_7e8a90;
}
}
label_7e89cc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e89d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e89d8) {
goto label_7e8a9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x7e89f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e89f0) {
goto label_7e8a9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7e8a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8a00) {
goto label_7e8a9c;
}
}
label_7e8a08:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7e8a18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8a18) {
ctx->pc = 0x7E89A4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e89a4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e8a24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8a24) {
goto label_7e8a40;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e8a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e8a38) {
goto label_7e8a44;
}
}
label_7e8a40:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8a44:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959046));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e8a64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8a64) {
ctx->pc = 0x7E89A4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e89a4;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8a7c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8a7c) {
ctx->pc = 0x7E89A4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e89a4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e8a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
if (branch_taken_0x7e8a88) {
ctx->pc = 0x7E89A4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e89a4;
}
}
label_7e8a90:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e8a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e8a94) {
ctx->pc = 0x7E89CCu;
if (PS2_CEK(32)) {
return;
}
goto label_7e89cc;
}
}
label_7e8a9c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e8ab0u;
}
void sub_007E8AB0_0x7e8ab0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e8ab0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e8b34u: goto label_7e8b34;
default: break;
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e8ab8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8ab8) {
goto label_7e8ad4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e8acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e8acc) {
goto label_7e8ad8;
}
}
label_7e8ad4:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8ad8:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7e8afc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
if (branch_taken_0x7e8afc) {
goto label_7e8b1c;
}
}
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 22)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
{
const bool branch_taken_0x7e8b0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8b0c) {
goto label_7e8b1c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e8b1c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7F758u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7e8b28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8b28) {
goto label_7e8b40;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_7e8b34:
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7e8b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8b38) {
goto label_7e8b5c;
}
}
label_7e8b40:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e8b4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e8b4c) {
goto label_7e8b5c;
}
}
{
const bool branch_taken_0x7e8b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7e8b54) {
ctx->pc = 0x7E8B34u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8b34;
}
}
label_7e8b5c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e8b70u;
}
void sub_007E8B70_0x7e8b70(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e8b70u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e8bf4u: goto label_7e8bf4;
case 0x7e8c34u: goto label_7e8c34;
case 0x7e8c98u: goto label_7e8c98;
case 0x7e8d28u: goto label_7e8d28;
case 0x7e8d40u: goto label_7e8d40;
case 0x7e8d9cu: goto label_7e8d9c;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8b80 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8b80) {
goto label_7e8d7c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8b90 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8b90) {
goto label_7e8d7c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e8ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e8ba4) {
goto label_7e8d7c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8bb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8bb8) {
goto label_7e8bc8;
}
}
{
const bool branch_taken_0x7e8bc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
if (branch_taken_0x7e8bc0) {
goto label_7e8d7c;
}
}
label_7e8bc8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC78C38u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x7e8bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8bd4) {
goto label_7e8be8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e8be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e8be0) {
goto label_7e8d7c;
}
}
label_7e8be8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e8bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
if (branch_taken_0x7e8bec) {
goto label_7e8d7c;
}
}
label_7e8bf4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e8bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8bfc) {
goto label_7e8c34;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e8c10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
if (branch_taken_0x7e8c10) {
goto label_7e8d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
{
const bool branch_taken_0x7e8c1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8c1c) {
goto label_7e8c34;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57181Au));
{
const bool branch_taken_0x7e8c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7e8c2c) {
goto label_7e8d9c;
}
}
label_7e8c34:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e8c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e8c40) {
goto label_7e8c98;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8c54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8c54) {
goto label_7e8da8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x7e8c60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8c60) {
goto label_7e8da8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7e8c6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8c6c) {
goto label_7e8da8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8c84 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8c84) {
goto label_7e8c98;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e8c90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8c90) {
goto label_7e8da8;
}
}
label_7e8c98:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8ca8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8ca8) {
goto label_7e8cd4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e8cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e8cbc) {
goto label_7e8cd4;
}
}
{
const bool branch_taken_0x7e8cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8cc4) {
goto label_7e8cd4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
label_7e8cd4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8ce4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8ce4) {
goto label_7e8db4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e8cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e8cf8) {
goto label_7e8db4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x7e8d10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8d10) {
goto label_7e8db4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e8d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7e8d1c) {
goto label_7e8db4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
label_7e8d28:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8d30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8d30) {
goto label_7e8d40;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 3));
label_7e8d40:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8d50 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8d50) {
goto label_7e8dd0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8d64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8d64) {
goto label_7e8dd0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7e8d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8d74) {
goto label_7e8dd0;
}
}
label_7e8d7c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8d8c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8d8c) {
ctx->pc = 0x7E8C34u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8c34;
}
}
{
const bool branch_taken_0x7e8d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8d94) {
ctx->pc = 0x7E8BF4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8bf4;
}
}
label_7e8d9c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e8da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7e8da0) {
ctx->pc = 0x7E8C34u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8c34;
}
}
label_7e8da8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e8dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7e8dac) {
ctx->pc = 0x7E8C98u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8c98;
}
}
label_7e8db4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e8dc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e8dc0) {
ctx->pc = 0x7E8D40u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8d40;
}
}
{
const bool branch_taken_0x7e8dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
if (branch_taken_0x7e8dc8) {
ctx->pc = 0x7E8D28u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8d28;
}
}
label_7e8dd0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e8de0u;
}
void sub_007E8DE0_0x7e8de0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e8de0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e8e34u: goto label_7e8e34;
case 0x7e8e88u: goto label_7e8e88;
case 0x7e8ec8u: goto label_7e8ec8;
case 0x7e8ef4u: goto label_7e8ef4;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC78C38u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
{
const bool branch_taken_0x7e8dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8dec) {
goto label_7e8e08;
}
}
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x7e8df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8df8) {
goto label_7e8e08;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e8e08:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8e18 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8e18) {
goto label_7e8e90;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e8e2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7e8e2c) {
goto label_7e8ed0;
}
}
label_7e8e34:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e8e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
if (branch_taken_0x7e8e3c) {
goto label_7e8e90;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8e50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8e50) {
goto label_7e8e88;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7e8e5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8e5c) {
goto label_7e8e88;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7e8e68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8e68) {
goto label_7e8e88;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e8e74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8e74) {
goto label_7e8e88;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7e8e80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8e80) {
goto label_7e8e90;
}
}
label_7e8e88:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e8e90:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7e8e9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8e9c) {
goto label_7e8ef4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e8ea8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e8ea8) {
goto label_7e8f00;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e8ec0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e8ec0) {
goto label_7e8ef4;
}
}
label_7e8ec8:
{
const bool branch_taken_0x7e8ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8ec8) {
goto label_7e8f00;
}
}
label_7e8ed0:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e8edc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8edc) {
ctx->pc = 0x7E8E88u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8e88;
}
}
{
const bool branch_taken_0x7e8ee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8ee4) {
ctx->pc = 0x7E8E88u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8e88;
}
}
{
const bool branch_taken_0x7e8eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e8eec) {
ctx->pc = 0x7E8E34u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8e34;
}
}
label_7e8ef4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e8ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7e8ef8) {
ctx->pc = 0x7E8EC8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e8ec8;
}
}
label_7e8f00:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e8f10u;
}
void sub_007E8F10_0x7e8f10(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e8f10u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e9058u: goto label_7e9058;
case 0x7e905cu: goto label_7e905c;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e8f1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8f1c) {
goto label_7e8f38;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e8f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, ctx->hi);
if (branch_taken_0x7e8f30) {
goto label_7e8f3c;
}
}
label_7e8f38:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8f3c:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e8f70 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8f70) {
goto label_7e8f8c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e8f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e8f84) {
goto label_7e8f90;
}
}
label_7e8f8c:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8f90:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959028));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 895));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
{
const bool branch_taken_0x7e8fb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8fb4) {
goto label_7e900c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e8fc0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e8fc0) {
goto label_7e8fdc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e8fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e8fd4) {
goto label_7e8fe0;
}
}
label_7e8fdc:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8fe0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959028));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 894));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
{
const bool branch_taken_0x7e9004 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9004) {
goto label_7e9014;
}
}
label_7e900c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e9014:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9024 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9024) {
goto label_7e905c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e9034 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9034) {
goto label_7e90ec;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e9040 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9040) {
goto label_7e90ec;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7e904c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e904c) {
goto label_7e90ec;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_7e9058:
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e905c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e906c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e906c) {
goto label_7e909c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e907c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
if (branch_taken_0x7e907c) {
goto label_7e909c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e9088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9088) {
goto label_7e909c;
}
}
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7e9094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e9094) {
goto label_7e90dc;
}
}
label_7e909c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e90a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
if (branch_taken_0x7e90a4) {
goto label_7e9134;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e90b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e90b0) {
goto label_7e9134;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7e90bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e90bc) {
goto label_7e9134;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
{
const bool branch_taken_0x7e90d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e90d4) {
goto label_7e9134;
}
}
label_7e90dc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7e90e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e90e4) {
goto label_7e9134;
}
}
label_7e90ec:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e90f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
if (branch_taken_0x7e90f4) {
ctx->pc = 0x7E905Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e905c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e9100 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9100) {
ctx->pc = 0x7E905Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e905c;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7e910c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e910c) {
ctx->pc = 0x7E905Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e905c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
{
const bool branch_taken_0x7e9124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9124) {
ctx->pc = 0x7E905Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e905c;
}
}
{
const bool branch_taken_0x7e912c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7e912c) {
ctx->pc = 0x7E9058u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9058;
}
}
label_7e9134:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e9140u;
}
void sub_007E9140_0x7e9140(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e9140u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e91acu: goto label_7e91ac;
case 0x7e92b8u: goto label_7e92b8;
default: break;
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e9148 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9148) {
goto label_7e9164;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e915c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, ctx->hi);
if (branch_taken_0x7e915c) {
goto label_7e9168;
}
}
label_7e9164:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e9168:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
{
const bool branch_taken_0x7e9188 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
if (branch_taken_0x7e9188) {
goto label_7e91ac;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e919c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e919c) {
goto label_7e92c0;
}
}
{
const bool branch_taken_0x7e91a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
if (branch_taken_0x7e91a4) {
goto label_7e92c0;
}
}
label_7e91ac:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e91bc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e91bc) {
goto label_7e91e4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e91d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e91d0) {
goto label_7e91e4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
label_7e91e4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e91f4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e91f4) {
goto label_7e9260;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e9208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9208) {
goto label_7e9260;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
{
const bool branch_taken_0x7e921c = (GPR_S64(ctx, 3) < 0);
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e921c) {
goto label_7e9230;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7e9228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e9228) {
goto label_7e924c;
}
}
label_7e9230:
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7e924c:
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9250 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9250) {
goto label_7e9260;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e9260:
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7e9284 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9284) {
goto label_7e92cc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e9298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9298) {
goto label_7e92d8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x7e92b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7e92b0) {
goto label_7e92cc;
}
}
label_7e92b8:
{
const bool branch_taken_0x7e92b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e92b8) {
goto label_7e92d8;
}
}
label_7e92c0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e92c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
if (branch_taken_0x7e92c4) {
ctx->pc = 0x7E91ACu;
if (PS2_CEK(32)) {
return;
}
goto label_7e91ac;
}
}
label_7e92cc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e92d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7e92d0) {
ctx->pc = 0x7E92B8u;
if (PS2_CEK(32)) {
return;
}
goto label_7e92b8;
}
}
label_7e92d8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E92E0u;
}
void sub_007E92E0_0x7e92e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e92e0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e9310u: goto label_7e9310;
case 0x7e9404u: goto label_7e9404;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e92ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e92ec) {
goto label_7e9310;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e9300 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9300) {
goto label_7e940c;
}
}
{
const bool branch_taken_0x7e9308 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9308) {
goto label_7e940c;
}
}
label_7e9310:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9320 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9320) {
goto label_7e9348;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e9334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9334) {
goto label_7e9348;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
label_7e9348:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9358 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9358) {
goto label_7e93c4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e936c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e936c) {
goto label_7e93c4;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
{
const bool branch_taken_0x7e9380 = (GPR_S64(ctx, 3) < 0);
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e9380) {
goto label_7e9394;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7e938c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e938c) {
goto label_7e93b0;
}
}
label_7e9394:
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7e93b0:
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e93b4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e93b4) {
goto label_7e93c4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e93c4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e93d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e93d0) {
goto label_7e9418;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e93e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e93e4) {
goto label_7e9424;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x7e93fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7e93fc) {
goto label_7e9418;
}
}
label_7e9404:
{
const bool branch_taken_0x7e9404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9404) {
goto label_7e9424;
}
}
label_7e940c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e9410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
if (branch_taken_0x7e9410) {
ctx->pc = 0x7E9310u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9310;
}
}
label_7e9418:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e941c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7e941c) {
ctx->pc = 0x7E9404u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9404;
}
}
label_7e9424:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e9430u;
}
void sub_007E9430_0x7e9430(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e9430u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e94a4u: goto label_7e94a4;
case 0x7e94c0u: goto label_7e94c0;
case 0x7e9584u: goto label_7e9584;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0xC78C38u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
{
const bool branch_taken_0x7e943c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e943c) {
goto label_7e9458;
}
}
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x7e9448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9448) {
goto label_7e9458;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e9458:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9468 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9468) {
goto label_7e958c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e947c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e947c) {
goto label_7e958c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e9490 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9490) {
goto label_7e958c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e949c) {
goto label_7e958c;
}
}
label_7e94a4:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e94b0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e94b0) {
goto label_7e94c0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7e94c0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e94d0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e94d0) {
goto label_7e9508;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e94e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e94e4) {
goto label_7e9508;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e94f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e94f8) {
goto label_7e9508;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
label_7e9508:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9518 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9518) {
goto label_7e953c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e952c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e952c) {
goto label_7e953c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
label_7e953c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e954c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e954c) {
goto label_7e9570;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e9560 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9560) {
goto label_7e9570;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
label_7e9570:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e957c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e957c) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7e95a4;
}
}
label_7e9584:
{
const bool branch_taken_0x7e9584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9584) {
goto label_7e95ac;
}
}
label_7e958c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e9594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9594) {
ctx->pc = 0x7E94C0u;
if (PS2_CEK(32)) {
return;
}
goto label_7e94c0;
}
}
{
const bool branch_taken_0x7e959c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x7e959c) {
ctx->pc = 0x7E94A4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e94a4;
}
}
label_7e95a4:
{
const bool branch_taken_0x7e95a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7e95a4) {
ctx->pc = 0x7E9584u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9584;
}
}
label_7e95ac:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e95c0u;
}
void sub_007E95C0_0x7e95c0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e95c0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e9614u: goto label_7e9614;
case 0x7e9618u: goto label_7e9618;
case 0x7e9640u: goto label_7e9640;
case 0x7e9694u: goto label_7e9694;
default: break;
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 116)));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2048) ? 1 : 0);
{
const bool branch_taken_0x7e95cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e95cc) {
goto label_7e95ec;
}
}
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e95dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e95dc) {
goto label_7e95ec;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e95ec:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 116)));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2048) ? 1 : 0);
{
const bool branch_taken_0x7e95f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e95f8) {
goto label_7e969c;
}
}
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e9608 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9608) {
goto label_7e969c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_7e9614:
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7e9618:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9628 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9628) {
goto label_7e96b8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9638 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9638) {
goto label_7e96b8;
}
}
label_7e9640:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
{
const bool branch_taken_0x7e9654 = (GPR_S64(ctx, 3) < 0);
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e9654) {
goto label_7e9668;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7e9660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e9660) {
goto label_7e9684;
}
}
label_7e9668:
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7e9684:
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e968c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e968c) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7e96c8;
}
}
label_7e9694:
{
const bool branch_taken_0x7e9694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9694) {
goto label_7e96d0;
}
}
label_7e969c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e96a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e96a8) {
ctx->pc = 0x7E9618u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9618;
}
}
{
const bool branch_taken_0x7e96b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7e96b0) {
ctx->pc = 0x7E9614u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9614;
}
}
label_7e96b8:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
{
const bool branch_taken_0x7e96c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
if (branch_taken_0x7e96c0) {
ctx->pc = 0x7E9640u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9640;
}
}
label_7e96c8:
{
const bool branch_taken_0x7e96c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7e96c8) {
ctx->pc = 0x7E9694u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9694;
}
}
label_7e96d0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e96e0u;
}
void sub_007E96E0_0x7e96e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e96e0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e982cu: goto label_7e982c;
case 0x7e983cu: goto label_7e983c;
case 0x7e9888u: goto label_7e9888;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e96f0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e96f0) {
goto label_7e97a8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e9704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9704) {
goto label_7e97a8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e9718 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9718) {
goto label_7e97a8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 5));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
{
const bool branch_taken_0x7e9734 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9734) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e9748;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e9748:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959248));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
{
const bool branch_taken_0x7e9770 = (GPR_S64(ctx, 5) <= 0);
if (branch_taken_0x7e9770) {
SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
goto label_7e9778;
}
}
label_7e9778:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
{
const bool branch_taken_0x7e978c = (GPR_S64(ctx, 3) <= 0);
if (branch_taken_0x7e978c) {
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
goto label_7e9794;
}
}
label_7e9794:
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
{
const bool branch_taken_0x7e9798 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9798) {
goto label_7e97a8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
label_7e97a8:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e97b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e97b4) {
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
goto label_7e97bc;
}
}
label_7e97bc:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e97c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e97c8) {
goto label_7e982c;
}
}
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e97d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
if (branch_taken_0x7e97d8) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e97ec;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7e97ec:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959100));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7e980c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e980c) {
goto label_7e9890;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e981c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
if (branch_taken_0x7e981c) {
goto label_7e9890;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7e982c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e9834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9834) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7e9898;
}
}
label_7e983c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e984c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e984c) {
goto label_7e9878;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e9860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9860) {
goto label_7e9878;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 76), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
label_7e9878:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e9880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e9880) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7e98a0;
}
}
label_7e9888:
{
const bool branch_taken_0x7e9888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9888) {
goto label_7e98a8;
}
}
label_7e9890:
{
const bool branch_taken_0x7e9890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
if (branch_taken_0x7e9890) {
ctx->pc = 0x7E982Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e982c;
}
}
label_7e9898:
{
const bool branch_taken_0x7e9898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
if (branch_taken_0x7e9898) {
ctx->pc = 0x7E983Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e983c;
}
}
label_7e98a0:
{
const bool branch_taken_0x7e98a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 3));
if (branch_taken_0x7e98a0) {
ctx->pc = 0x7E9888u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9888;
}
}
label_7e98a8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7E98B0u;
}
void sub_007E98B0_0x7e98b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e98b0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e9a00u: goto label_7e9a00;
case 0x7e9a3cu: goto label_7e9a3c;
case 0x7e9a80u: goto label_7e9a80;
case 0x7e9a9cu: goto label_7e9a9c;
case 0x7e9ac0u: goto label_7e9ac0;
case 0x7e9b14u: goto label_7e9b14;
case 0x7e9d3cu: goto label_7e9d3c;
default: break;
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e98b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e98b8) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e98cc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7e98cc:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e98e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
if (branch_taken_0x7e98e8) {
goto label_7e9904;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e98fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, ctx->hi);
if (branch_taken_0x7e98fc) {
goto label_7e9908;
}
}
label_7e9904:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e9908:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 22)));
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e9924 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
if (branch_taken_0x7e9924) {
goto label_7e9964;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
{
const bool branch_taken_0x7e9930 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9930) {
goto label_7e995c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9948 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9948) {
goto label_7e995c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e9954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
if (branch_taken_0x7e9954) {
goto label_7e9964;
}
}
label_7e995c:
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
label_7e9964:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e9970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9970) {
goto label_7e99cc;
}
}
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 22)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7e9980 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9980) {
goto label_7e99cc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
{
const bool branch_taken_0x7e9998 = (GPR_S64(ctx, 5) <= 0);
if (branch_taken_0x7e9998) {
SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
goto label_7e99a0;
}
}
label_7e99a0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
{
const bool branch_taken_0x7e99b0 = (GPR_S64(ctx, 3) <= 0);
if (branch_taken_0x7e99b0) {
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
goto label_7e99b8;
}
}
label_7e99b8:
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
{
const bool branch_taken_0x7e99bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7e99bc) {
goto label_7e99cc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7e99cc:
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 76)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7e99d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e99d4) {
goto label_7e9b84;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e99f0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e99f0) {
goto label_7e9b84;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 3));
label_7e9a00:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e9a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9a0c) {
goto label_7e9a3c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9a24 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9a24) {
goto label_7e9b8c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9a34 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9a34) {
goto label_7e9b8c;
}
}
label_7e9a3c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9a4c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9a4c) {
goto label_7e9a6c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9a5c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9a5c) {
goto label_7e9a6c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7e9a6c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e9a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e9a78) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7e9d1c;
}
}
label_7e9a80:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9a90 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9a90) {
goto label_7e9d24;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e9a9c:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9aa8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9aa8) {
goto label_7e9ac8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e9ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9ab8) {
goto label_7e9ac8;
}
}
label_7e9ac0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
label_7e9ac8:
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 22)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
{
const bool branch_taken_0x7e9ad0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9ad0) {
goto label_7e9d3c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
{
const bool branch_taken_0x7e9adc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9adc) {
goto label_7e9d3c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)340) ? 1 : 0);
{
const bool branch_taken_0x7e9af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e9af0) {
goto label_7e9b04;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)342) ? 1 : 0);
{
const bool branch_taken_0x7e9afc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7e9afc) {
goto label_7e9d3c;
}
}
label_7e9b04:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966698));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x7e9b0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7e9b0c) {
goto label_7e9d3c;
}
}
label_7e9b14:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
{
const bool branch_taken_0x7e9b1c = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x7e9b1c) {
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
goto label_7e9b30;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7e9b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e9b28) {
goto label_7e9b48;
}
}
label_7e9b30:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7e9b48:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 76)));
{
const bool branch_taken_0x7e9b50 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x7e9b50) {
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
goto label_7e9b64;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7e9b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e9b5c) {
goto label_7e9b7c;
}
}
label_7e9b64:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7e9b7c:
{
const bool branch_taken_0x7e9b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 108), bits); }
if (branch_taken_0x7e9b7c) {
goto label_7e9db4;
}
}
label_7e9b84:
{
const bool branch_taken_0x7e9b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
if (branch_taken_0x7e9b84) {
ctx->pc = 0x7E9A00u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9a00;
}
}
label_7e9b8c:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)340) ? 1 : 0);
{
const bool branch_taken_0x7e9b98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e9b98) {
goto label_7e9bac;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)342) ? 1 : 0);
{
const bool branch_taken_0x7e9ba4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7e9ba4) {
goto label_7e9d10;
}
}
label_7e9bac:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 599));
{
const bool branch_taken_0x7e9bb0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9bb0) {
goto label_7e9d10;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 598));
{
const bool branch_taken_0x7e9bbc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9bbc) {
goto label_7e9d10;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
{
const bool branch_taken_0x7e9bc8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9bc8) {
goto label_7e9d10;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e9bd4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9bd4) {
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e9be8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 11, ctx->hi);
label_7e9be8:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e9bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
if (branch_taken_0x7e9bf0) {
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e9c04;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 9, ctx->hi);
label_7e9c04:
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294959248));
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 6));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
{
const bool branch_taken_0x7e9c44 = (GPR_S64(ctx, 8) <= 0);
if (branch_taken_0x7e9c44) {
SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
goto label_7e9c4c;
}
}
label_7e9c4c:
{ uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17658 << 16));
{ uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9c68 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9c68) {
ctx->pc = 0x7E9A3Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e9a3c;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e9c74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
if (branch_taken_0x7e9c74) {
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e9c88;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 9, ctx->hi);
label_7e9c88:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e9c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7e9c8c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7e9ca0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7e9ca0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959256));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
{
const bool branch_taken_0x7e9ce0 = (GPR_S64(ctx, 3) <= 0);
if (branch_taken_0x7e9ce0) {
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
goto label_7e9ce8;
}
}
label_7e9ce8:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17595 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9d08 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9d08) {
ctx->pc = 0x7E9A3Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e9a3c;
}
}
label_7e9d10:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e9d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e9d14) {
ctx->pc = 0x7E9A3Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e9a3c;
}
}
label_7e9d1c:
{
const bool branch_taken_0x7e9d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7e9d1c) {
ctx->pc = 0x7E9A80u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9a80;
}
}
label_7e9d24:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e9d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e9d2c) {
ctx->pc = 0x7E9AC0u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9ac0;
}
}
{
const bool branch_taken_0x7e9d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x7e9d34) {
ctx->pc = 0x7E9A9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7e9a9c;
}
}
label_7e9d3c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9d4c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9d4c) {
ctx->pc = 0x7E9B14u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9b14;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e9d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9d60) {
ctx->pc = 0x7E9B14u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9b14;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e9d74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9d74) {
ctx->pc = 0x7E9B14u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9b14;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9d90 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9d90) {
ctx->pc = 0x7E9B14u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9b14;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9da0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9da0) {
ctx->pc = 0x7E9B14u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9b14;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e9dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 3));
if (branch_taken_0x7e9dac) {
ctx->pc = 0x7E9B14u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9b14;
}
}
label_7e9db4:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e9dc0u;
}
void sub_007E9DC0_0x7e9dc0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e9dc0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e9e78u: goto label_7e9e78;
case 0x7e9ed4u: goto label_7e9ed4;
case 0x7e9f1cu: goto label_7e9f1c;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9dd0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9dd0) {
goto label_7e9e0c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e9de4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9de4) {
goto label_7e9e0c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e9df8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9df8) {
goto label_7e9e0c;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
label_7e9e0c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e9e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7e9e18) {
goto label_7e9ec4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e9e2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7e9e2c) {
goto label_7e9ec4;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9e44 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9e44) {
goto label_7e9ec4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7e9e5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9e5c) {
goto label_7e9e78;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e9e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7e9e70) {
goto label_7e9e7c;
}
}
label_7e9e78:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e9e7c:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959248));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17936 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9eac = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9eac) {
goto label_7e9ec0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e9eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7e9eb8) {
goto label_7e9ec4;
}
}
label_7e9ec0:
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
label_7e9ec4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7e9ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7e9ecc) {
goto label_7e9f10;
}
}
label_7e9ed4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9ee4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9ee4) {
goto label_7e9f1c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7e9ef8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9ef8) {
goto label_7e9f1c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7e9f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7e9f08) {
goto label_7e9f1c;
}
}
label_7e9f10:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7e9f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7e9f14) {
ctx->pc = 0x7E9ED4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9ed4;
}
}
label_7e9f1c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7e9f30u;
}
void sub_007E9F30_0x7e9f30(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7e9f30u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7e9f54u: goto label_7e9f54;
case 0x7e9fc4u: goto label_7e9fc4;
case 0x7ea054u: goto label_7ea054;
case 0x7ea064u: goto label_7ea064;
case 0x7ea098u: goto label_7ea098;
case 0x7ea1a0u: goto label_7ea1a0;
case 0x7ea1ecu: goto label_7ea1ec;
default: break;
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7e9f38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7e9f38) {
goto label_7e9f54;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7e9f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7e9f4c) {
goto label_7e9f58;
}
}
label_7e9f54:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e9f58:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9f78 = (!(ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
if (branch_taken_0x7e9f78) {
goto label_7ea0a8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7e9f88 = (GPR_S64(ctx, 6) < 0);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x7e9f88) {
goto label_7e9f9c;
}
}
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7e9f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e9f94) {
goto label_7e9fb8;
}
}
label_7e9f9c:
SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7e9fb8:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7e9fbc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7e9fbc) {
goto label_7ea054;
}
}
label_7e9fc4:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7e9fcc = (GPR_S64(ctx, 6) < 0);
if (branch_taken_0x7e9fcc) {
goto label_7e9fe0;
}
}
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7e9fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7e9fd8) {
goto label_7e9ffc;
}
}
label_7e9fe0:
SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7e9ffc:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea000 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea000) {
goto label_7ea0a8;
}
}
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 132)));
{
const bool branch_taken_0x7ea014 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea014) {
goto label_7ea098;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7ea020 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea020) {
goto label_7ea098;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7ea02c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea02c) {
goto label_7ea098;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7ea038 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea038) {
goto label_7ea098;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7ea044 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
if (branch_taken_0x7ea044) {
goto label_7ea0a8;
}
}
{
const bool branch_taken_0x7ea04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea04c) {
goto label_7ea098;
}
}
label_7ea054:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57181Au));
{
const bool branch_taken_0x7ea05c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
if (branch_taken_0x7ea05c) {
ctx->pc = 0x7E9FC4u;
if (PS2_CEK(32)) {
return;
}
goto label_7e9fc4;
}
}
label_7ea064:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0xC7FC10u));
{
const bool branch_taken_0x7ea06c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
if (branch_taken_0x7ea06c) {
goto label_7ea0a8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea084 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea084) {
goto label_7ea0a8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7ea090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
if (branch_taken_0x7ea090) {
goto label_7ea0a8;
}
}
label_7ea098:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57181Au));
{
const bool branch_taken_0x7ea0a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea0a0) {
ctx->pc = 0x7EA064u;
if (PS2_CEK(32)) {
return;
}
goto label_7ea064;
}
}
label_7ea0a8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea0b8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea0b8) {
goto label_7ea1c0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7ea0e0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
if (branch_taken_0x7ea0e0) {
goto label_7ea1c0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7ea0f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
if (branch_taken_0x7ea0f4) {
goto label_7ea1c0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea100 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea100) {
goto label_7ea114;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 7, ctx->hi);
label_7ea114:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959100));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
{
const bool branch_taken_0x7ea134 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
if (branch_taken_0x7ea134) {
goto label_7ea1c0;
}
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 6));
SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea150 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea150) {
goto label_7ea16c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7ea164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7ea164) {
goto label_7ea170;
}
}
label_7ea16c:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ea170:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959097));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7ea18c = (GPR_S64(ctx, 5) < 0);
if (branch_taken_0x7ea18c) {
goto label_7ea1a0;
}
}
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7ea198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7ea198) {
goto label_7ea1bc;
}
}
label_7ea1a0:
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7ea1bc:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
label_7ea1c0:
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7ea1e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea1e4) {
goto label_7ea210;
}
}
label_7ea1ec:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7FC10u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7ea1f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea1f8) {
goto label_7ea21c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7ea208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea208) {
goto label_7ea21c;
}
}
label_7ea210:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7ea214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
if (branch_taken_0x7ea214) {
ctx->pc = 0x7EA1ECu;
if (PS2_CEK(32)) {
return;
}
goto label_7ea1ec;
}
}
label_7ea21c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ea230u;
}
void sub_007EA230_0x7ea230(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ea230u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ea2c4u: goto label_7ea2c4;
case 0x7ea2e0u: goto label_7ea2e0;
case 0x7ea39cu: goto label_7ea39c;
case 0x7ea3ecu: goto label_7ea3ec;
case 0x7ea504u: goto label_7ea504;
case 0x7ea540u: goto label_7ea540;
case 0x7ea5ccu: goto label_7ea5cc;
default: break;
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea238 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea238) {
goto label_7ea254;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7ea24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7ea24c) {
goto label_7ea258;
}
}
label_7ea254:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ea258:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea278 = (!(ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
if (branch_taken_0x7ea278) {
goto label_7ea418;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7ea288 = (GPR_S64(ctx, 5) < 0);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
if (branch_taken_0x7ea288) {
goto label_7ea29c;
}
}
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7ea294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7ea294) {
goto label_7ea2b8;
}
}
label_7ea29c:
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7ea2b8:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea2bc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea2bc) {
goto label_7ea354;
}
}
label_7ea2c4:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7ea2cc = (GPR_S64(ctx, 5) < 0);
if (branch_taken_0x7ea2cc) {
goto label_7ea2e0;
}
}
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7ea2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7ea2d8) {
goto label_7ea2fc;
}
}
label_7ea2e0:
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7ea2fc:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea300 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea300) {
goto label_7ea418;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 132)));
{
const bool branch_taken_0x7ea314 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea314) {
goto label_7ea3d0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7ea320 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea320) {
goto label_7ea3d0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7ea32c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea32c) {
goto label_7ea3d0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7ea338 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea338) {
goto label_7ea3d0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7ea344 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
if (branch_taken_0x7ea344) {
goto label_7ea418;
}
}
{
const bool branch_taken_0x7ea34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea34c) {
goto label_7ea3d0;
}
}
label_7ea354:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57181Au));
{
const bool branch_taken_0x7ea35c = (GPR_S64(ctx, 5) < 0);
if (branch_taken_0x7ea35c) {
goto label_7ea370;
}
}
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7ea368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7ea368) {
goto label_7ea38c;
}
}
label_7ea370:
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_7ea38c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea394 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea394) {
ctx->pc = 0x7EA2C4u;
if (PS2_CEK(32)) {
return;
}
goto label_7ea2c4;
}
}
label_7ea39c:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0xC7FC10u));
{
const bool branch_taken_0x7ea3a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
if (branch_taken_0x7ea3a4) {
goto label_7ea418;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea3bc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea3bc) {
goto label_7ea418;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7ea3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
if (branch_taken_0x7ea3c8) {
goto label_7ea418;
}
}
label_7ea3d0:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57181Au));
{
const bool branch_taken_0x7ea3d8 = (GPR_S64(ctx, 5) < 0);
if (branch_taken_0x7ea3d8) {
goto label_7ea3ec;
}
}
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7ea3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7ea3e4) {
goto label_7ea408;
}
}
label_7ea3ec:
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_7ea408:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea410 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea410) {
ctx->pc = 0x7EA39Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7ea39c;
}
}
label_7ea418:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea428 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea428) {
goto label_7ea560;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7ea450 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
if (branch_taken_0x7ea450) {
goto label_7ea560;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7ea464 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
if (branch_taken_0x7ea464) {
goto label_7ea560;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea470 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea470) {
goto label_7ea484;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 7, ctx->hi);
label_7ea484:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959100));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7ea4a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
if (branch_taken_0x7ea4a4) {
goto label_7ea560;
}
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 6));
SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea4c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea4c0) {
goto label_7ea4d4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 8, ctx->hi);
label_7ea4d4:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959097));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
{
const bool branch_taken_0x7ea4f0 = (GPR_S64(ctx, 5) < 0);
if (branch_taken_0x7ea4f0) {
goto label_7ea504;
}
}
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7ea4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7ea4fc) {
goto label_7ea520;
}
}
label_7ea504:
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7ea520:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7ea52c = (GPR_S64(ctx, 5) < 0);
if (branch_taken_0x7ea52c) {
goto label_7ea540;
}
}
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7ea538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7ea538) {
goto label_7ea55c;
}
}
label_7ea540:
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7ea55c:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
label_7ea560:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea570 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea570) {
goto label_7ea5a0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea580 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea580) {
goto label_7ea5a0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7ea590 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea590) {
goto label_7ea5a0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 5));
label_7ea5a0:
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7ea5c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea5c4) {
goto label_7ea5f0;
}
}
label_7ea5cc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0xC7FC10u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x7ea5d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea5d8) {
goto label_7ea5fc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7ea5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea5e8) {
goto label_7ea5fc;
}
}
label_7ea5f0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7ea5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
if (branch_taken_0x7ea5f4) {
ctx->pc = 0x7EA5CCu;
if (PS2_CEK(32)) {
return;
}
goto label_7ea5cc;
}
}
label_7ea5fc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ea610u;
}
void sub_007EA610_0x7ea610(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ea610u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ea758u: goto label_7ea758;
case 0x7ea790u: goto label_7ea790;
case 0x7ea7c4u: goto label_7ea7c4;
case 0x7ea7ccu: goto label_7ea7cc;
case 0x7ea814u: goto label_7ea814;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7ea61c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7ea61c) {
goto label_7ea69c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7ea634 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea634) {
goto label_7ea69c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea650 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea650) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ea664;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ea664:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959256));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea68c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea68c) {
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
goto label_7ea69c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
label_7ea69c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea6ac = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea6ac) {
goto label_7ea790;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7ea6c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
if (branch_taken_0x7ea6c0) {
goto label_7ea71c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7ea6d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
if (branch_taken_0x7ea6d0) {
goto label_7ea790;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7ea6e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea6e4) {
goto label_7ea71c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7ea6f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea6f0) {
goto label_7ea71c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7ea6fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea6fc) {
goto label_7ea71c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7ea708 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea708) {
goto label_7ea71c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7ea714 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7ea714) {
goto label_7ea790;
}
}
label_7ea71c:
{
const bool branch_taken_0x7ea71c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
if (branch_taken_0x7ea71c) {
goto label_7ea7cc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea728 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea728) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ea73c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ea73c:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959256));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7ea758:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea764 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea764) {
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
goto label_7ea774;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
label_7ea774:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea780 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea780) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
goto label_7ea80c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7ea790:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7ea79c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea79c) {
goto label_7ea814;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7ea7b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea7b0) {
goto label_7ea814;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x7ea7bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea7bc) {
goto label_7ea814;
}
}
label_7ea7c4:
{
const bool branch_taken_0x7ea7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea7c4) {
goto label_7ea820;
}
}
label_7ea7cc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7ea7d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ea7d8) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ea7ec;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ea7ec:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959256));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
{
const bool branch_taken_0x7ea804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x7ea804) {
ctx->pc = 0x7EA758u;
if (PS2_CEK(32)) {
return;
}
goto label_7ea758;
}
}
label_7ea80c:
{
const bool branch_taken_0x7ea80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7ea80c) {
ctx->pc = 0x7EA790u;
if (PS2_CEK(32)) {
return;
}
goto label_7ea790;
}
}
label_7ea814:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7ea818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
if (branch_taken_0x7ea818) {
ctx->pc = 0x7EA7C4u;
if (PS2_CEK(32)) {
return;
}
goto label_7ea7c4;
}
}
label_7ea820:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ea830u;
}
void sub_007EA830_0x7ea830(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ea830u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7eabb8u: goto label_7eabb8;
case 0x7eabf8u: goto label_7eabf8;
case 0x7eac70u: goto label_7eac70;
case 0x7eacbcu: goto label_7eacbc;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea83c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ea83c) {
goto label_7ea858;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7ea850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7ea850) {
goto label_7ea85c;
}
}
label_7ea858:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ea85c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea87c = (!(ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
if (branch_taken_0x7ea87c) {
goto label_7ea950;
}
}
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
{
const bool branch_taken_0x7ea8a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
if (branch_taken_0x7ea8a4) {
goto label_7ea950;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 132)));
{
const bool branch_taken_0x7ea8b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
if (branch_taken_0x7ea8b8) {
goto label_7ea950;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea8c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea8c4) {
goto label_7ea8d8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 8, ctx->hi);
label_7ea8d8:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959100));
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 6));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
{
const bool branch_taken_0x7ea8f8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
if (branch_taken_0x7ea8f8) {
goto label_7ea950;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
if (branch_taken_0x7ea904) {
goto label_7ea920;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7ea918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7ea918) {
goto label_7ea924;
}
}
label_7ea920:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ea924:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959096));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7ea940 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
if (branch_taken_0x7ea940) {
goto label_7ea950;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7ea950:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea960 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea960) {
goto label_7eab18;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ea970 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ea970) {
goto label_7eab18;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7ea984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
if (branch_taken_0x7ea984) {
goto label_7eab18;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 132)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7ea99c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7ea99c) {
goto label_7eab18;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea9a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea9a8) {
goto label_7ea9c4;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7ea9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 8, ctx->hi);
if (branch_taken_0x7ea9bc) {
goto label_7ea9c8;
}
}
label_7ea9c4:
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ea9c8:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959100));
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 6));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
{
const bool branch_taken_0x7ea9e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea9e8) {
goto label_7eaac8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ea9f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7ea9f4) {
goto label_7eaa10;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eaa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 8, ctx->hi);
if (branch_taken_0x7eaa08) {
goto label_7eaa14;
}
}
label_7eaa10:
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eaa14:
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959100));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
{
const bool branch_taken_0x7eaa34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
if (branch_taken_0x7eaa34) {
goto label_7eaac8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eaa40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7eaa40) {
goto label_7eaa54;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 8, ctx->hi);
label_7eaa54:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959100));
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 6));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
{
const bool branch_taken_0x7eaa74 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7eaa74) {
goto label_7eaac8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eaa80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7eaa80) {
goto label_7eaa9c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eaa94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 8, ctx->hi);
if (branch_taken_0x7eaa94) {
goto label_7eaaa0;
}
}
label_7eaa9c:
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eaaa0:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959100));
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 6));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
{
const bool branch_taken_0x7eaac0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
if (branch_taken_0x7eaac0) {
goto label_7eab18;
}
}
label_7eaac8:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eaacc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
if (branch_taken_0x7eaacc) {
goto label_7eaae8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eaae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7eaae0) {
goto label_7eaaec;
}
}
label_7eaae8:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eaaec:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959096));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7eab08 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
if (branch_taken_0x7eab08) {
goto label_7eab18;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
label_7eab18:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eab28 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eab28) {
goto label_7eabb8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eab38 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eab38) {
goto label_7eabb8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eab48 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eab48) {
goto label_7eabb8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eab5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7eab5c) {
goto label_7eac04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7eab6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
if (branch_taken_0x7eab6c) {
goto label_7eabb8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 132)));
{
const bool branch_taken_0x7eab80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7eab80) {
goto label_7eac04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7eab8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7eab8c) {
goto label_7eac04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7eab98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7eab98) {
goto label_7eac04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7eaba4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7eaba4) {
goto label_7eac04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7eabb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7eabb0) {
goto label_7eac04;
}
}
label_7eabb8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eabc8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eabc8) {
goto label_7eacbc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eabdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
if (branch_taken_0x7eabdc) {
goto label_7eacbc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eabec = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eabec) {
goto label_7eacbc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_7eabf8:
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7eabfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7eabfc) {
goto label_7eacf0;
}
}
label_7eac04:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6223));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
{
const bool branch_taken_0x7eac2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7eac2c) {
goto label_7eac48;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eac40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 8, ctx->hi);
if (branch_taken_0x7eac40) {
goto label_7eac4c;
}
}
label_7eac48:
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eac4c:
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eac54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
if (branch_taken_0x7eac54) {
goto label_7eac70;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eac68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7eac68) {
goto label_7eac74;
}
}
label_7eac70:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eac74:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959248));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eaca8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eaca8) {
ctx->pc = 0x7EABB8u;
if (PS2_CEK(32)) {
return;
}
goto label_7eabb8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7eacb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
if (branch_taken_0x7eacb4) {
ctx->pc = 0x7EABB8u;
if (PS2_CEK(32)) {
return;
}
goto label_7eabb8;
}
}
label_7eacbc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7eace0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
if (branch_taken_0x7eace0) {
goto label_7eacf0;
}
}
{
const bool branch_taken_0x7eace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7eace8) {
ctx->pc = 0x7EABF8u;
if (PS2_CEK(32)) {
return;
}
goto label_7eabf8;
}
}
label_7eacf0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ead00u;
}
void sub_007EAD00_0x7ead00(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ead00u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7eaeacu: goto label_7eaeac;
case 0x7eaee0u: goto label_7eaee0;
case 0x7eaee4u: goto label_7eaee4;
case 0x7eaee8u: goto label_7eaee8;
case 0x7eaf50u: goto label_7eaf50;
case 0x7eb068u: goto label_7eb068;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7ead0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7ead0c) {
goto label_7eae58;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ead18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7ead18) {
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ead2c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 7, ctx->hi);
label_7ead2c:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959102));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x7ead4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
if (branch_taken_0x7ead4c) {
goto label_7eae58;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ead58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7ead58) {
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ead6c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 7, ctx->hi);
label_7ead6c:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959096));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7ead8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7ead8c) {
goto label_7eae58;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ead98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7ead98) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7eadac;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7eadac:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959096));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7eadc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7eadc8) {
goto label_7eae58;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
{
const bool branch_taken_0x7eaddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
if (branch_taken_0x7eaddc) {
goto label_7eae58;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eadf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7eadf8) {
goto label_7eae0c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 7, ctx->hi);
label_7eae0c:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959096));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7eae28 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x7eae28) {
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
goto label_7eae3c;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7eae34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7eae34) {
goto label_7eae54;
}
}
label_7eae3c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7eae54:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
label_7eae58:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eae68 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eae68) {
goto label_7eae94;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eae84 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eae84) {
goto label_7eae94;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 3));
label_7eae94:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eaea4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eaea4) {
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
goto label_7eb038;
}
}
label_7eaeac:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eaebc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eaebc) {
goto label_7eaee8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eaecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7eaecc) {
goto label_7eb068;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7eaed8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7eaed8) {
goto label_7eb068;
}
}
label_7eaee0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_7eaee4:
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7eaee8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7eaef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7eaef4) {
goto label_7eaf1c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7eaf0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7eaf0c) {
goto label_7eaf1c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
label_7eaf1c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eaf28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7eaf28) {
goto label_7eb0d4;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7eaf34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7eaf34) {
goto label_7eb0d4;
}
}
{
const bool branch_taken_0x7eaf3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7eaf3c) {
goto label_7eaf50;
}
}
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7eaf48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x7eaf48) {
goto label_7eb0d4;
}
}
label_7eaf50:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eaf60 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eaf60) {
goto label_7eb0e8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eaf70 = (GPR_S64(ctx, 3) < 0);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x7eaf70) {
goto label_7eaf84;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7eaf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7eaf7c) {
goto label_7eafa0;
}
}
label_7eaf84:
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7eafa0:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eafa4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eafa4) {
goto label_7eb0e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7eafb4 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x7eafb4) {
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
goto label_7eafc8;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7eafc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7eafc0) {
goto label_7eafe0;
}
}
label_7eafc8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7eafe0:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eafe4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eafe4) {
goto label_7eb0e8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7eaff8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eaff8) {
goto label_7eb0e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7eb004 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb004) {
goto label_7eb0e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7eb010 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb010) {
goto label_7eb0e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7eb01c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb01c) {
goto label_7eb0e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7eb028 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7eb028) {
goto label_7eb0e8;
}
}
{
const bool branch_taken_0x7eb030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7eb030) {
goto label_7eb0e4;
}
}
label_7eb038:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
{
const bool branch_taken_0x7eb054 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb054) {
ctx->pc = 0x7EAEACu;
if (PS2_CEK(32)) {
return;
}
goto label_7eaeac;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7eb060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
if (branch_taken_0x7eb060) {
ctx->pc = 0x7EAEACu;
if (PS2_CEK(32)) {
return;
}
goto label_7eaeac;
}
}
label_7eb068:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
{
const bool branch_taken_0x7eb074 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb074) {
ctx->pc = 0x7EAEE8u;
if (PS2_CEK(32)) {
return;
}
goto label_7eaee8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
{
const bool branch_taken_0x7eb080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb080) {
ctx->pc = 0x7EAEE8u;
if (PS2_CEK(32)) {
return;
}
goto label_7eaee8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7eb094 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb094) {
ctx->pc = 0x7EAEE0u;
if (PS2_CEK(32)) {
return;
}
goto label_7eaee0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7eb0a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb0a0) {
ctx->pc = 0x7EAEE0u;
if (PS2_CEK(32)) {
return;
}
goto label_7eaee0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7eb0ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb0ac) {
ctx->pc = 0x7EAEE0u;
if (PS2_CEK(32)) {
return;
}
goto label_7eaee0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7eb0b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb0b8) {
ctx->pc = 0x7EAEE0u;
if (PS2_CEK(32)) {
return;
}
goto label_7eaee0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7eb0c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7eb0c4) {
ctx->pc = 0x7EAEE8u;
if (PS2_CEK(32)) {
return;
}
goto label_7eaee8;
}
}
{
const bool branch_taken_0x7eb0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7eb0cc) {
ctx->pc = 0x7EAEE4u;
if (PS2_CEK(32)) {
return;
}
goto label_7eaee4;
}
}
label_7eb0d4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7eb0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7eb0d8) {
ctx->pc = 0x7EAF50u;
if (PS2_CEK(32)) {
return;
}
goto label_7eaf50;
}
}
label_7eb0e0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_7eb0e4:
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
label_7eb0e8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7EB0F0u;
}
void sub_007EB0F0_0x7eb0f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7eb0f0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7eb190u: goto label_7eb190;
case 0x7eb1b8u: goto label_7eb1b8;
case 0x7eb220u: goto label_7eb220;
case 0x7eb330u: goto label_7eb330;
case 0x7eb368u: goto label_7eb368;
case 0x7eb38cu: goto label_7eb38c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eb110 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
if (branch_taken_0x7eb110) {
goto label_7eb12c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eb124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, ctx->hi);
if (branch_taken_0x7eb124) {
goto label_7eb130;
}
}
label_7eb12c:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eb130:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Cu));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
{
const bool branch_taken_0x7eb154 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7eb154) {
goto label_7eb2e0;
}
}
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967272));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7eb168 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb168) {
goto label_7eb2e0;
}
}
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
{
const bool branch_taken_0x7eb17c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7eb17c) {
goto label_7eb2e0;
}
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x7EB190u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
PS2_PANGGIL(0x9E9FC0u, m_game::sub_009E9FC0_0x9e9fc0, 0x7EB190u);
label_7eb190:
{
const bool branch_taken_0x7eb190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb190) {
goto label_7eb2e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
{
const bool branch_taken_0x7eb1a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb1a0) {
goto label_7eb2e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7eb1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 3));
if (branch_taken_0x7eb1ac) {
goto label_7eb2e0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7eb1b8:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb1c4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb1c4) {
goto label_7eb220;
}
}
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 4));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7eb1ec = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x7eb1ec) {
goto label_7eb200;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7eb1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7eb1f8) {
goto label_7eb21c;
}
}
label_7eb200:
SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7eb21c:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
label_7eb220:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb230 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb230) {
goto label_7eb304;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb240 = (GPR_S64(ctx, 3) < 0);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x7eb240) {
goto label_7eb254;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7eb24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7eb24c) {
goto label_7eb270;
}
}
label_7eb254:
SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7eb270:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb274 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb274) {
goto label_7eb2fc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7eb284 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x7eb284) {
goto label_7eb298;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7eb290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7eb290) {
goto label_7eb2b4;
}
}
label_7eb298:
SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7eb2b4:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb2b8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb2b8) {
goto label_7eb304;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
{
const bool branch_taken_0x7eb2d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb2d0) {
goto label_7eb304;
}
}
{
const bool branch_taken_0x7eb2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7eb2d8) {
goto label_7eb300;
}
}
label_7eb2e0:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 132)));
{
const bool branch_taken_0x7eb2ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x7eb2ec) {
ctx->pc = 0x7EB220u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb220;
}
}
{
const bool branch_taken_0x7eb2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x7eb2f4) {
ctx->pc = 0x7EB1B8u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb1b8;
}
}
label_7eb2fc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_7eb300:
WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 3));
label_7eb304:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
if (branch_taken_0x7eb310) {
goto label_7eb380;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb328 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb328) {
goto label_7eb370;
}
}
label_7eb330:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb33c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb33c) {
goto label_7eb38c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 132)));
{
const bool branch_taken_0x7eb350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb350) {
goto label_7eb380;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7eb360 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7eb360) {
goto label_7eb380;
}
}
label_7eb368:
{
const bool branch_taken_0x7eb368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
if (branch_taken_0x7eb368) {
goto label_7eb390;
}
}
label_7eb370:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571818u));
{
const bool branch_taken_0x7eb378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
if (branch_taken_0x7eb378) {
ctx->pc = 0x7EB330u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb330;
}
}
label_7eb380:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7eb384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 3));
if (branch_taken_0x7eb384) {
ctx->pc = 0x7EB368u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb368;
}
}
label_7eb38c:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7eb390:
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7EB3A0u;
}
void sub_007EB3A0_0x7eb3a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7eb3a0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7eb400u: goto label_7eb400;
case 0x7eb4c8u: goto label_7eb4c8;
default: break;
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eb3a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb3a8) {
goto label_7eb3c4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eb3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7eb3bc) {
goto label_7eb3c8;
}
}
label_7eb3c4:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eb3c8:
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eb3e4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
if (branch_taken_0x7eb3e4) {
goto label_7eb400;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eb3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7eb3f8) {
goto label_7eb404;
}
}
label_7eb400:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eb404:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb428 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb428) {
goto label_7eb460;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb440 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb440) {
goto label_7eb460;
}
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb450 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
if (branch_taken_0x7eb450) {
goto label_7eb460;
}
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 6));
label_7eb460:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb46c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
if (branch_taken_0x7eb46c) {
goto label_7eb560;
}
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7eb47c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
if (branch_taken_0x7eb47c) {
goto label_7eb4c8;
}
}
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 132)));
{
const bool branch_taken_0x7eb490 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7eb490) {
goto label_7eb560;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7eb49c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7eb49c) {
goto label_7eb560;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7eb4a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7eb4a8) {
goto label_7eb560;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7eb4b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7eb4b4) {
goto label_7eb560;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7eb4c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
if (branch_taken_0x7eb4c0) {
goto label_7eb560;
}
}
label_7eb4c8:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb4d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
if (branch_taken_0x7eb4d4) {
goto label_7eb56c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
ctx->f[4] = FPU_SQRT_S(ctx->f[0]);
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17455 << 16));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb518 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb518) {
goto label_7eb56c;
}
}
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb524 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb524) {
goto label_7eb56c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
{
const bool branch_taken_0x7eb538 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7eb538) {
goto label_7eb56c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb548 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb548) {
goto label_7eb56c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7eb558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb558) {
goto label_7eb56c;
}
}
label_7eb560:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7eb564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 6));
if (branch_taken_0x7eb564) {
ctx->pc = 0x7EB4C8u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb4c8;
}
}
label_7eb56c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7eb580u;
}
void sub_007EB580_0x7eb580(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7eb580u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7eb638u: goto label_7eb638;
case 0x7eb6d0u: goto label_7eb6d0;
case 0x7eb6e4u: goto label_7eb6e4;
case 0x7eb6f4u: goto label_7eb6f4;
default: break;
}
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eb588 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb588) {
goto label_7eb5a4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eb59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, ctx->hi);
if (branch_taken_0x7eb59c) {
goto label_7eb5a8;
}
}
label_7eb5a4:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eb5a8:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eb5c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
if (branch_taken_0x7eb5c4) {
goto label_7eb5e0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eb5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7eb5d8) {
goto label_7eb5e4;
}
}
label_7eb5e0:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eb5e4:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb608 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb608) {
goto label_7eb638;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
if (branch_taken_0x7eb618) {
goto label_7eb784;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb630 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb630) {
goto label_7eb784;
}
}
label_7eb638:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb648 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb648) {
goto label_7eb668;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7eb65c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7eb65c) {
goto label_7eb668;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
label_7eb668:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7eb674) {
goto label_7eb694;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb688 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb688) {
goto label_7eb694;
}
}
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
label_7eb694:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb6a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7eb6a0) {
goto label_7eb790;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7eb6b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb6b0) {
goto label_7eb6d0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb6c8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb6c8) {
goto label_7eb790;
}
}
label_7eb6d0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7eb6dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
if (branch_taken_0x7eb6dc) {
goto label_7eb79c;
}
}
label_7eb6e4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
if (branch_taken_0x7eb6ec) {
goto label_7eb734;
}
}
label_7eb6f4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb704 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb704) {
goto label_7eb734;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb714 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb714) {
goto label_7eb734;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C2F54u));
{
const bool branch_taken_0x7eb724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb724) {
goto label_7eb734;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7eb734:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7eb740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7eb740) {
goto label_7eb7dc;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7eb754 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x7eb754) {
goto label_7eb7dc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb76c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb76c) {
goto label_7eb7dc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
{
const bool branch_taken_0x7eb77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb77c) {
goto label_7eb7dc;
}
}
label_7eb784:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7eb788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
if (branch_taken_0x7eb788) {
ctx->pc = 0x7EB638u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb638;
}
}
label_7eb790:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7eb794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
if (branch_taken_0x7eb794) {
ctx->pc = 0x7EB6D0u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb6d0;
}
}
label_7eb79c:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7eb7a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb7a8) {
ctx->pc = 0x7EB6F4u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb6f4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x7eb7b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb7b4) {
ctx->pc = 0x7EB6F4u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb6f4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0x7eb7c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb7c0) {
ctx->pc = 0x7EB6F4u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb6f4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0x7eb7cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb7cc) {
ctx->pc = 0x7EB6F4u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb6f4;
}
}
{
const bool branch_taken_0x7eb7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb7d4) {
ctx->pc = 0x7EB6E4u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb6e4;
}
}
label_7eb7dc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7eb7f0u;
}
void sub_007EB7F0_0x7eb7f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7eb7f0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7eb818u: goto label_7eb818;
case 0x7eb900u: goto label_7eb900;
case 0x7eb914u: goto label_7eb914;
case 0x7eb948u: goto label_7eb948;
case 0x7eba2cu: goto label_7eba2c;
case 0x7eba84u: goto label_7eba84;
case 0x7ebabcu: goto label_7ebabc;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eb7fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eb7fc) {
goto label_7eb818;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eb810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7eb810) {
goto label_7eb81c;
}
}
label_7eb818:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eb81c:
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eb838 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
if (branch_taken_0x7eb838) {
goto label_7eb854;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7eb84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7eb84c) {
goto label_7eb858;
}
}
label_7eb854:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eb858:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6220)));
{
const bool branch_taken_0x7eb874 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
if (branch_taken_0x7eb874) {
goto label_7eb8b4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967246));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x7eb88c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb88c) {
goto label_7eb8b4;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb8a4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb8a4) {
goto label_7eb8b4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
label_7eb8b4:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb8c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
if (branch_taken_0x7eb8c0) {
goto label_7eb900;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
{
const bool branch_taken_0x7eb8d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7eb8d4) {
goto label_7eb9d4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
{
const bool branch_taken_0x7eb8e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7eb8e0) {
goto label_7eb9d4;
}
}
SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)18) ? 1 : 0);
{
const bool branch_taken_0x7eb8ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
if (branch_taken_0x7eb8ec) {
goto label_7eb900;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)31) ? 1 : 0);
{
const bool branch_taken_0x7eb8f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7eb8f8) {
goto label_7eb9d4;
}
}
label_7eb900:
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 132)));
{
const bool branch_taken_0x7eb90c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7eb90c) {
goto label_7eb9f8;
}
}
label_7eb914:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb924 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb924) {
goto label_7eba58;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eb934 = (GPR_S64(ctx, 3) < 0);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x7eb934) {
goto label_7eb948;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7eb940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7eb940) {
goto label_7eb964;
}
}
label_7eb948:
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7eb964:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb968 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb968) {
goto label_7eba50;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
{
const bool branch_taken_0x7eb978 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x7eb978) {
goto label_7eb98c;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7eb984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7eb984) {
goto label_7eb9a8;
}
}
label_7eb98c:
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7eb9a8:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb9ac = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb9ac) {
goto label_7eba58;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
{
const bool branch_taken_0x7eb9c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7eb9c4) {
goto label_7eba58;
}
}
{
const bool branch_taken_0x7eb9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
if (branch_taken_0x7eb9cc) {
goto label_7eba54;
}
}
label_7eb9d4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eb9e4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eb9e4) {
ctx->pc = 0x7EB900u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb900;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7eb9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 5));
if (branch_taken_0x7eb9f0) {
ctx->pc = 0x7EB900u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb900;
}
}
label_7eb9f8:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x7eba18 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x7eba18) {
goto label_7eba2c;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x7eba24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x7eba24) {
goto label_7eba48;
}
}
label_7eba2c:
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7eba48:
{
const bool branch_taken_0x7eba48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
if (branch_taken_0x7eba48) {
ctx->pc = 0x7EB914u;
if (PS2_CEK(32)) {
return;
}
goto label_7eb914;
}
}
label_7eba50:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_7eba54:
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
label_7eba58:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7eba64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x7eba64) {
goto label_7ebad4;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eba7c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eba7c) {
goto label_7ebac4;
}
}
label_7eba84:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7eba90 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7eba90) {
goto label_7ebae0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 132)));
{
const bool branch_taken_0x7ebaa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ebaa4) {
goto label_7ebad4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7ebab4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7ebab4) {
goto label_7ebad4;
}
}
label_7ebabc:
{
const bool branch_taken_0x7ebabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ebabc) {
goto label_7ebae0;
}
}
label_7ebac4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571818u));
{
const bool branch_taken_0x7ebacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0x7ebacc) {
ctx->pc = 0x7EBA84u;
if (PS2_CEK(32)) {
return;
}
goto label_7eba84;
}
}
label_7ebad4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7ebad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7ebad8) {
ctx->pc = 0x7EBABCu;
if (PS2_CEK(32)) {
return;
}
goto label_7ebabc;
}
}
label_7ebae0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ebaf0u;
}
void sub_007EBAF0_0x7ebaf0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ebaf0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ebb44u: goto label_7ebb44;
case 0x7ebc18u: goto label_7ebc18;
case 0x7ebcacu: goto label_7ebcac;
case 0x7ebcb8u: goto label_7ebcb8;
default: break;
}
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ebaf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ebaf8) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ebb0c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ebb0c:
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ebb28 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
if (branch_taken_0x7ebb28) {
goto label_7ebb44;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7ebb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, ctx->hi);
if (branch_taken_0x7ebb3c) {
goto label_7ebb48;
}
}
label_7ebb44:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ebb48:
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ebb6c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ebb6c) {
goto label_7ebba4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7ebb7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
if (branch_taken_0x7ebb7c) {
goto label_7ebba4;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ebb94 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ebb94) {
goto label_7ebba4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
label_7ebba4:
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
{
const bool branch_taken_0x7ebbb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ebbb0) {
goto label_7ebbc4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
{
const bool branch_taken_0x7ebbbc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
if (branch_taken_0x7ebbbc) {
goto label_7ebc04;
}
}
label_7ebbc4:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
{
const bool branch_taken_0x7ebbc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ebbc8) {
goto label_7ebc04;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ebbdc = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7ebbdc) {
goto label_7ebc04;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ebbf4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x7ebbf4) {
goto label_7ebc04;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 5));
label_7ebc04:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x57184Cu));
{
const bool branch_taken_0x7ebc10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
if (branch_taken_0x7ebc10) {
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
goto label_7ebcb8;
}
}
label_7ebc18:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
{
const bool branch_taken_0x7ebc30 = (GPR_S64(ctx, 5) <= 0);
if (branch_taken_0x7ebc30) {
SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
goto label_7ebc38;
}
}
label_7ebc38:
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17658 << 16));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ebc54 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7ebc54) {
goto label_7ebcac;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
{
const bool branch_taken_0x7ebc74 = (GPR_S64(ctx, 3) <= 0);
if (branch_taken_0x7ebc74) {
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
goto label_7ebc7c;
}
}
label_7ebc7c:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x7ebc98 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x7ebc98) {
goto label_7ebcac;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{
const bool branch_taken_0x7ebca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
if (branch_taken_0x7ebca4) {
goto label_7ebcb0;
}
}
label_7ebcac:
WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
label_7ebcb0:
{
const bool branch_taken_0x7ebcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ebcb0) {
goto label_7ebcc0;
}
}
label_7ebcb8:
{
const bool branch_taken_0x7ebcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 5));
if (branch_taken_0x7ebcb8) {
ctx->pc = 0x7EBC18u;
if (PS2_CEK(32)) {
return;
}
goto label_7ebc18;
}
}
label_7ebcc0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ebcd0u;
}
void sub_007EBCD0_0x7ebcd0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ebce0u;
}
void sub_007EBCE0_0x7ebce0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ebcec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ebcec) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ebd00;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ebd00:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7EBD50u;
}
void sub_007EBD50_0x7ebd50(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ebd60u;
}
void sub_007EBD60_0x7ebd60(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ebd6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ebd6c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ebd80;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ebd80:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ebde0u;
}
void sub_007EBDE0_0x7ebde0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ebdec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ebdec) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ebe00;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ebe00:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7EBE50u;
}
void sub_007EBE50_0x7ebe50(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ebe5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ebe5c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ebe70;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ebe70:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ebed0u;
}
void sub_007EBED0_0x7ebed0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ebedc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ebedc) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ebef0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ebef0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ebf50u;
}
void sub_007EBF50_0x7ebf50(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ebf5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ebf5c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ebf70;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ebf70:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ebfd0u;
}
void sub_007EBFD0_0x7ebfd0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ebfdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ebfdc) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ebff0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ebff0:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7EC040u;
}
void sub_007EC040_0x7ec040(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec04c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec04c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec060;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ec060:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec0a0u;
}
void sub_007EC0A0_0x7ec0a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ec0a0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ec10cu: goto label_7ec10c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7ec0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec0bc) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec0d0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7ec0d0:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7EC10Cu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7EC10Cu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7ec10c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec130u;
}
void sub_007EC130_0x7ec130(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ec130u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ec19cu: goto label_7ec19c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7ec14c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec14c) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec160;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7ec160:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7EC19Cu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7EC19Cu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7ec19c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec1c0u;
}
void sub_007EC1C0_0x7ec1c0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ec1c0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ec22cu: goto label_7ec22c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7ec1dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec1dc) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec1f0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7ec1f0:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7EC22Cu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7EC22Cu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7ec22c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec250u;
}
void sub_007EC250_0x7ec250(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ec250u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ec2bcu: goto label_7ec2bc;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7ec26c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec26c) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec280;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7ec280:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7EC2BCu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7EC2BCu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7ec2bc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec2e0u;
}
void sub_007EC2E0_0x7ec2e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ec2e0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ec34cu: goto label_7ec34c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7ec2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec2fc) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec310;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7ec310:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7EC34Cu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7EC34Cu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7ec34c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec370u;
}
void sub_007EC370_0x7ec370(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec37c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec37c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec390;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ec390:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec3f0u;
}
void sub_007EC3F0_0x7ec3f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec3fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec3fc) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec410;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ec410:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec470u;
}
void sub_007EC470_0x7ec470(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ec470u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ec4dcu: goto label_7ec4dc;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7ec48c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec48c) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec4a0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7ec4a0:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7EC4DCu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7EC4DCu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7ec4dc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec500u;
}
void sub_007EC500_0x7ec500(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec50c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec50c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec520;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ec520:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec580u;
}
void sub_007EC580_0x7ec580(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec58c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec58c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec5a0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ec5a0:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7EC5F0u;
}
void sub_007EC5F0_0x7ec5f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec5fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec5fc) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec610;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ec610:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec680u;
}
void sub_007EC680_0x7ec680(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec68c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec68c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec6a0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ec6a0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7EC710u;
}
void sub_007EC710_0x7ec710(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec71c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec71c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec730;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ec730:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec790u;
}
void sub_007EC790_0x7ec790(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ec790u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ec7ecu: goto label_7ec7ec;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec79c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec79c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec7b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ec7b0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec7d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
if (branch_taken_0x7ec7d0) {
goto label_7ec7ec;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7ec7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7ec7e4) {
goto label_7ec7f0;
}
}
label_7ec7ec:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ec7f0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959097));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7EC830u;
}
void sub_007EC830_0x7ec830(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec83c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec83c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec850;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ec850:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6224));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6169)));
{
const bool branch_taken_0x7ec890 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ec890) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec8a4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ec8a4:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959097));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 19)));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec8f0u;
}
void sub_007EC8F0_0x7ec8f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec8fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec8fc) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec910;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ec910:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ec960u;
}
void sub_007EC960_0x7ec960(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ec96c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ec96c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec980;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ec980:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6223));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6169)));
{
const bool branch_taken_0x7ec9c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7ec9c0) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ec9d4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ec9d4:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959097));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7eca00u;
}
void sub_007ECA00_0x7eca00(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7eca0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7eca0c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7eca20;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7eca20:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6223));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 19)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6169)));
{
const bool branch_taken_0x7eca60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
if (branch_taken_0x7eca60) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7eca74;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7eca74:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959097));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 19)));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ecac0u;
}
void sub_007ECAC0_0x7ecac0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ecacc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ecacc) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ecae0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ecae0:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 19)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6223));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6224));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 19)));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6169)));
{
const bool branch_taken_0x7ecb3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
if (branch_taken_0x7ecb3c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ecb50;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ecb50:
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959101));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ECB70u;
}
void sub_007ECB70_0x7ecb70(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ecb70u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ecbdcu: goto label_7ecbdc;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7ecb8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7ecb8c) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ecba0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7ecba0:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7ECBDCu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7ECBDCu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7ecbdc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ecc00u;
}
void sub_007ECC00_0x7ecc00(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ecc00u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ecc6cu: goto label_7ecc6c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7ecc1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7ecc1c) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ecc30;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7ecc30:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7ECC6Cu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7ECC6Cu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7ecc6c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ecc90u;
}
void sub_007ECC90_0x7ecc90(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ecc90u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7eccfcu: goto label_7eccfc;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7eccac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7eccac) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7eccc0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7eccc0:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7ECCFCu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7ECCFCu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7eccfc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ecd20u;
}
void sub_007ECD20_0x7ecd20(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ecd2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ecd2c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ecd40;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ecd40:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ecda0u;
}
void sub_007ECDA0_0x7ecda0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ecdac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ecdac) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ecdc0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ecdc0:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ECE10u;
}
void sub_007ECE10_0x7ece10(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ece1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ece1c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ece30;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ece30:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ece90u;
}
void sub_007ECE90_0x7ece90(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ece9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ece9c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7eceb0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7eceb0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ecf20u;
}
void sub_007ECF20_0x7ecf20(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ecf2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ecf2c) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ecf40;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ecf40:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ecfa0u;
}
void sub_007ECFA0_0x7ecfa0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ecfac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ecfac) {
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ecfc0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 5, ctx->hi);
label_7ecfc0:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ecfe0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
if (branch_taken_0x7ecfe0) {
goto label_7ecffc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7ecff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, ctx->hi);
if (branch_taken_0x7ecff4) {
goto label_7ed000;
}
}
label_7ecffc:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ed000:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959097));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6224));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19)));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ED040u;
}
void sub_007ED040_0x7ed040(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ed04c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ed04c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ed060;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ed060:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ED0B0u;
}
void sub_007ED0B0_0x7ed0b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ed0bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ed0bc) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ed0d0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ed0d0:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ED120u;
}
void sub_007ED120_0x7ed120(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ed120u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ed18cu: goto label_7ed18c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572210u));
{
const bool branch_taken_0x7ed13c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7ed13c) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ed150;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7ed150:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x7ED18Cu);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
PS2_PANGGIL_PILIH(0xAC96A0u, 0x7ED18Cu, if (g_aktif[MODUL_game]) { m_game::sub_00AC96A0_0xac96a0(rdram, ctx, runtime); } else if (g_aktif[MODUL_leaguecup]) { m_leaguecup::sub_00AC9350_0xac9350(rdram, ctx, runtime); } else PS2_TABEL(0xAC96A0u)(rdram, ctx, runtime);)
label_7ed18c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed1b0u;
}
void sub_007ED1B0_0x7ed1b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ed1bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ed1bc) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ed1d0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ed1d0:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ED220u;
}
void sub_007ED220_0x7ed220(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572210u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x7ed22c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x7ed22c) {
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7ed240;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 6, ctx->hi);
label_7ed240:
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6223));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ED290u;
}
void sub_007ED290_0x7ed290(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed2b0u;
}
void sub_007ED2B0_0x7ed2b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed2d0u;
}
void sub_007ED2D0_0x7ed2d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed2f0u;
}
void sub_007ED2F0_0x7ed2f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed310u;
}
void sub_007ED310_0x7ed310(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed330u;
}
void sub_007ED330_0x7ed330(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed350u;
}
void sub_007ED350_0x7ed350(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed370u;
}
void sub_007ED370_0x7ed370(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed390u;
}
void sub_007ED390_0x7ed390(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed3b0u;
}
void sub_007ED3B0_0x7ed3b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed3d0u;
}
void sub_007ED3D0_0x7ed3d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed3f0u;
}
void sub_007ED3F0_0x7ed3f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed410u;
}
void sub_007ED410_0x7ed410(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed430u;
}
void sub_007ED430_0x7ed430(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed450u;
}
void sub_007ED450_0x7ed450(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed470u;
}
void sub_007ED470_0x7ed470(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed490u;
}
void sub_007ED490_0x7ed490(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed4b0u;
}
void sub_007ED4B0_0x7ed4b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed4d0u;
}
void sub_007ED4D0_0x7ed4d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed4f0u;
}
void sub_007ED4F0_0x7ed4f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed510u;
}
void sub_007ED510_0x7ed510(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed530u;
}
void sub_007ED530_0x7ed530(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed550u;
}
void sub_007ED550_0x7ed550(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed570u;
}
void sub_007ED570_0x7ed570(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed590u;
}
void sub_007ED590_0x7ed590(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed5b0u;
}
void sub_007ED5B0_0x7ed5b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed5d0u;
}
void sub_007ED5D0_0x7ed5d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed5f0u;
}
void sub_007ED5F0_0x7ed5f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed610u;
}
void sub_007ED610_0x7ed610(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed630u;
}
void sub_007ED630_0x7ed630(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed650u;
}
void sub_007ED650_0x7ed650(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed670u;
}
void sub_007ED670_0x7ed670(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed690u;
}
void sub_007ED690_0x7ed690(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed6b0u;
}
void sub_007ED6B0_0x7ed6b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed6d0u;
}
void sub_007ED6D0_0x7ed6d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed6f0u;
}
void sub_007ED6F0_0x7ed6f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed710u;
}
void sub_007ED710_0x7ed710(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed730u;
}
void sub_007ED730_0x7ed730(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed750u;
}
void sub_007ED750_0x7ed750(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed770u;
}
void sub_007ED770_0x7ed770(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed790u;
}
void sub_007ED790_0x7ed790(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed7b0u;
}
void sub_007ED7B0_0x7ed7b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed7d0u;
}
void sub_007ED7D0_0x7ed7d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ed7d0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ed7e0u: goto label_7ed7e0;
case 0x7ed7f0u: goto label_7ed7f0;
case 0x7ed7fcu: goto label_7ed7fc;
case 0x7ed800u: goto label_7ed800;
case 0x7ed804u: goto label_7ed804;
case 0x7ed808u: goto label_7ed808;
case 0x7ed810u: goto label_7ed810;
case 0x7ed814u: goto label_7ed814;
case 0x7ed820u: goto label_7ed820;
default: break;
}
label_7ed7d0:
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_7ed7e0:
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_7ed7f0:
SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_U32(ctx, 31, 0x7ED7FCu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x25A3B0u, m_main::sub_0025A3B0_0x25a3b0, 0x7ED7FCu);
ctx->pc = 0x7ED7FCu;
label_7ed7fc:
label_7ed800:
if (ctx->pc == 0x7ED800u) {
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
goto label_7ed804;
}
SET_GPR_U32(ctx, 31, 0x7ED804u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x25A060u, m_main::sub_0025A060_0x25a060, 0x7ED804u);
label_7ed804:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7ed808:
ctx->pc = 0x7ed808u;
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_7ed810:
if (ctx->pc == 0x7ED810u) {
goto label_7ed814;
}
{
const bool branch_taken_0x7ed80c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7ed80c) {
PS2_LOMPAT(0x7ed96cu, sub_007ED958_0x7ed958);
}
}
label_7ed814:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4960));
label_7ed820:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
ctx->pc = 0x7ED830u;
}
void sub_007ED830_0x7ed830(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ed830u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ed838u: goto label_7ed838;
case 0x7ed840u: goto label_7ed840;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7ED838u);
PS2_PANGGIL(0xB45730u, m_game::sub_00B45730_0xb45730, 0x7ED838u);
label_7ed838:
SET_GPR_U32(ctx, 31, 0x7ED840u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x25A070u, m_main::sub_0025A070_0x25a070, 0x7ED840u);
label_7ed840:
{
const bool branch_taken_0x7ed840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7ed840) {
PS2_LOMPAT(0x7ed970u, sub_007ED958_0x7ed958);
}
}
ctx->pc = 0x7ED848u;
}
void sub_007ED848_0x7ed848(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ed848u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ed88cu: goto label_7ed88c;
default: break;
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x5717DCu));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 7));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5717E0u));
WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572143u));
WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 5));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572144u));
WRITE8(ADD32(GPR_U32(ctx, 19), 9), (uint8_t)GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x572150u));
SET_GPR_U32(ctx, 31, 0x7ED88Cu);
WRITE8(ADD32(GPR_U32(ctx, 19), 10), (uint8_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0x25A070u, m_main::sub_0025A070_0x25a070, 0x7ED88Cu);
label_7ed88c:
{
const bool branch_taken_0x7ed88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ed88c) {
PS2_LOMPAT(0x7ed96cu, sub_007ED958_0x7ed958);
}
}
ctx->pc = 0x7ED894u;
}
void sub_007ED894_0x7ed894(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ed894u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ed89cu: goto label_7ed89c;
case 0x7ed8b0u: goto label_7ed8b0;
case 0x7ed920u: goto label_7ed920;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7ED89Cu);
PS2_PANGGIL(0x97B8E0u, m_game::sub_0097B8E0_0x97b8e0, 0x7ED89Cu);
label_7ed89c:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
SET_GPR_U32(ctx, 31, 0x7ED8B0u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
PS2_PANGGIL(0x97A8C0u, m_game::sub_0097A8C0_0x97a8c0, 0x7ED8B0u);
label_7ed8b0:
{
const bool branch_taken_0x7ed8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7ed8b0) {
PS2_LOMPAT(0x7ed96cu, sub_007ED958_0x7ed958);
}
}
SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 12));
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x571609u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571609u, _value); } while (0);
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B4u, _value); } while (0);
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B5u, _value); } while (0);
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5717DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5717DCu, _value); } while (0);
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5717E0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717E0u, _value); } while (0);
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x572143u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572143u, _value); } while (0);
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572144u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572144u, _value); } while (0);
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
SET_GPR_U32(ctx, 31, 0x7ED920u);
WRITE32(ADD32(GPR_U32(ctx, 2), 8528), GPR_U32(ctx, 3));
PS2_PANGGIL(0x25A070u, m_main::sub_0025A070_0x25a070, 0x7ED920u);
label_7ed920:
{
const bool branch_taken_0x7ed920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ed920) {
PS2_LOMPAT(0x7ed96cu, sub_007ED958_0x7ed958);
}
}
ctx->pc = 0x7ED928u;
}
void sub_007ED928_0x7ed928(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ed928u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ed930u: goto label_7ed930;
case 0x7ed940u: goto label_7ed940;
case 0x7ed950u: goto label_7ed950;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7ED930u);
PS2_PANGGIL_PILIH(0x9777D0u, 0x7ED930u, if (g_aktif[MODUL_game]) { m_game::sub_009777D0_0x9777d0(rdram, ctx, runtime); } else if (g_aktif[MODUL_league_common]) { m_league_common::sub_009773B0_0x9773b0(rdram, ctx, runtime); } else PS2_TABEL(0x9777D0u)(rdram, ctx, runtime);)
label_7ed930:
{
const bool branch_taken_0x7ed930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7ed930) {
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
goto label_7ed948;
}
}
SET_GPR_U32(ctx, 31, 0x7ED940u);
PS2_PANGGIL(0x977640u, m_game::sub_00977640_0x977640, 0x7ED940u);
label_7ed940:
{
const bool branch_taken_0x7ed940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ed940) {
PS2_LOMPAT(0x7ed96cu, sub_007ED958_0x7ed958);
}
}
label_7ed948:
SET_GPR_U32(ctx, 31, 0x7ED950u);
PS2_PANGGIL(0x25A070u, m_main::sub_0025A070_0x25a070, 0x7ED950u);
label_7ed950:
{
const bool branch_taken_0x7ed950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7ed950) {
PS2_LOMPAT(0x7ed96cu, sub_007ED958_0x7ed958);
}
}
ctx->pc = 0x7ED958u;
}
void sub_007ED958_0x7ed958(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ed958u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ed960u: goto label_7ed960;
case 0x7ed968u: goto label_7ed968;
case 0x7ed96cu: goto label_7ed96c;
case 0x7ed970u: goto label_7ed970;
case 0x7ed978u: goto label_7ed978;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7ED960u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x179580u, m_main::sub_00179580_0x179580, 0x7ED960u);
label_7ed960:
SET_GPR_U32(ctx, 31, 0x7ED968u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x25A070u, m_main::sub_0025A070_0x25a070, 0x7ED968u);
label_7ed968:
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ed96c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7ed970:
SET_GPR_U32(ctx, 31, 0x7ED978u);
PS2_PANGGIL(0x25A3A0u, m_main::sub_0025A3A0_0x25a3a0, 0x7ED978u);
label_7ed978:
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ed9a0u;
}
void sub_007ED9A0_0x7ed9a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ed9a0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ed9d0u: goto label_7ed9d0;
case 0x7eda0cu: goto label_7eda0c;
case 0x7eda1cu: goto label_7eda1c;
case 0x7eda2cu: goto label_7eda2c;
case 0x7eda38u: goto label_7eda38;
case 0x7eda50u: goto label_7eda50;
case 0x7eda6cu: goto label_7eda6c;
case 0x7eda74u: goto label_7eda74;
case 0x7eda7cu: goto label_7eda7c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)127 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964000));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7ed9d0:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
{
const bool branch_taken_0x7ed9e4 = (GPR_S64(ctx, 3) > 0);
if (branch_taken_0x7ed9e4) {
ctx->pc = 0x7ED9D0u;
if (PS2_CEK(32)) {
return;
}
goto label_7ed9d0;
}
}
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 24));
SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
{
const bool branch_taken_0x7eda00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
if (branch_taken_0x7eda00) {
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
goto label_7eda14;
}
}
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eda0c:
{
const bool branch_taken_0x7eda0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7eda0c) {
goto label_7eda84;
}
}
label_7eda14:
SET_GPR_U32(ctx, 31, 0x7EDA1Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
PS2_PANGGIL(0xCA0890u, m_training_common::sub_00CA0890_0xca0890, 0x7EDA1Cu);
label_7eda1c:
{
const bool branch_taken_0x7eda1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7eda1c) {
ctx->pc = 0x7EDA0Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7eda0c;
}
}
SET_GPR_U32(ctx, 31, 0x7EDA2Cu);
PS2_PANGGIL(0x97B8E0u, m_game::sub_0097B8E0_0x97b8e0, 0x7EDA2Cu);
label_7eda2c:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
SET_GPR_U32(ctx, 31, 0x7EDA38u);
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x1C3F30u, m_main::sub_001C3F30_0x1c3f30, 0x7EDA38u);
label_7eda38:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_U32(ctx, 31, 0x7EDA50u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25730));
PS2_PANGGIL(0x1BED48u, m_main::sub_001BED48_0x1bed48, 0x7EDA50u);
label_7eda50:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3488);
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
SET_GPR_U32(ctx, 31, 0x7EDA6Cu);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
PS2_PANGGIL(0x1BED48u, m_main::sub_001BED48_0x1bed48, 0x7EDA6Cu);
label_7eda6c:
SET_GPR_U32(ctx, 31, 0x7EDA74u);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
PS2_PANGGIL(0x14F3E0u, m_main::sub_0014F3E0_0x14f3e0, 0x7EDA74u);
label_7eda74:
SET_GPR_U32(ctx, 31, 0x7EDA7Cu);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
PS2_PANGGIL(0x2AB1E0u, m_main::sub_002AB1E0_0x2ab1e0, 0x7EDA7Cu);
label_7eda7c:
{
const bool branch_taken_0x7eda7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x7eda7c) {
ctx->pc = 0x7EDA0Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7eda0c;
}
}
label_7eda84:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7edaa0u;
}
void sub_007EDAA0_0x7edaa0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 5));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7edab0u;
}
void sub_007EDAB0_0x7edab0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7edab0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7edac4u: goto label_7edac4;
case 0x7edaccu: goto label_7edacc;
case 0x7edadcu: goto label_7edadc;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U32(ctx, 31, 0x7EDAC4u);
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x258940u, m_main::sub_00258940_0x258940, 0x7EDAC4u);
label_7edac4:
{
const bool branch_taken_0x7edac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x7edac4) {
goto label_7edad4;
}
}
label_7edacc:
{
const bool branch_taken_0x7edacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
if (branch_taken_0x7edacc) {
goto label_7edae4;
}
}
label_7edad4:
SET_GPR_U32(ctx, 31, 0x7EDADCu);
PS2_PANGGIL(0xCC64A0u, m_training_common::sub_00CC64A0_0xcc64a0, 0x7EDADCu);
label_7edadc:
{
const bool branch_taken_0x7edadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 2), 296), GPR_U32(ctx, 16));
if (branch_taken_0x7edadc) {
ctx->pc = 0x7EDACCu;
if (PS2_CEK(32)) {
return;
}
goto label_7edacc;
}
}
label_7edae4:
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7edb00u;
}
}
