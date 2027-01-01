#include "rekompilasi.h"
namespace m_main {
void sub_001040A0_0x1040a0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0011CE68_0x11ce68(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0011CF68_0x11cf68(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0011D198_0x11d198(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00138FD0_0x138fd0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0014D170_0x14d170(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0014D320_0x14d320(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0019FB20_0x19fb20(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0019FB90_0x19fb90(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0019FBF0_0x19fbf0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0019FC00_0x19fc00(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001A0A30_0x1a0a30(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001A0A50_0x1a0a50(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001A0E90_0x1a0e90(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001AB0F0_0x1ab0f0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001BEF00_0x1bef00(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001C3E40_0x1c3e40(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001FF0A0_0x1ff0a0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0026F690_0x26f690(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0028EAC0_0x28eac0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0028EBB0_0x28ebb0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0028F5B0_0x28f5b0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0028F9E0_0x28f9e0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002905D0_0x2905d0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00290970_0x290970(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00290F20_0x290f20(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002913E0_0x2913e0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00291C50_0x291c50(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00293670_0x293670(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002937E0_0x2937e0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00293C50_0x293c50(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00293F70_0x293f70(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00294430_0x294430(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002945D0_0x2945d0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00294870_0x294870(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00294E90_0x294e90(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00294F70_0x294f70(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00295AE0_0x295ae0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00295D20_0x295d20(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00295DC0_0x295dc0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00295EC0_0x295ec0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00296970_0x296970(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00297360_0x297360(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0029A4F0_0x29a4f0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002A69E0_0x2a69e0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_main {
void sub_0028EA80_0x28ea80(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 5));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28ea90u;
}
void sub_0028EA90_0x28ea90(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 5));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28eac0u;
}
void sub_0028EAC0_0x28eac0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10560));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28eae0u;
}
void sub_0028EAE0_0x28eae0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10564));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28EB00u;
}
void sub_0028EB00_0x28eb00(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x28eb00u, 0)) switch (ctx->pc) {
case 0x28eb40u: goto label_28eb40;
case 0x28eb5cu: goto label_28eb5c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10560));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
SET_GPR_U32(ctx, 31, 0x28EB40u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x1BEF00u, sub_001BEF00_0x1bef00, 0x28EB40u);
label_28eb40:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10564));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
SET_GPR_U32(ctx, 31, 0x28EB5Cu);
WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
PS2_PANGGIL(0x1A0E90u, sub_001A0E90_0x1a0e90, 0x28EB5Cu);
label_28eb5c:
WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28eb80u;
}
void sub_0028EB80_0x28eb80(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5640)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28eb90u;
}
void sub_0028EB90_0x28eb90(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE8(ADD32(GPR_U32(ctx, 3), 5640), (uint8_t)GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28eba0u;
}
void sub_0028EBA0_0x28eba0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE16(ADD32(GPR_U32(ctx, 3), 10800), (uint16_t)GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28ebb0u;
}
void sub_0028EBB0_0x28ebb0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x28ebb0u, 0)) switch (ctx->pc) {
case 0x28ecb0u: goto label_28ecb0;
case 0x28ecd0u: goto label_28ecd0;
default: break;
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[8] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
ctx->f[6] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[11] = FPU_DIV_S(ctx->f[15], ctx->f[3]); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
ctx->f[7] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[15]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[15]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[1]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
ctx->f[13] = FPU_MUL_S(ctx->f[9], ctx->f[15]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[15]));
ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[13]));
ctx->f[13] = FPU_ADD_S(ctx->f[5], ctx->f[13]);
ctx->f[14] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[13]));
ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[14]));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[15] = FPU_SQRT_S(ctx->f[13]);
ctx->f[13] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[1]));
ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[13]));
ctx->f[14] = FPU_ADD_S(ctx->f[4], ctx->f[13]);
ctx->f[13] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[1]));
ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[13]));
ctx->f[13] = FPU_ADD_S(ctx->f[5], ctx->f[13]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[13]));
ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[14]));
ctx->f[13] = FPU_SQRT_S(ctx->f[13]);
ctx->f[14] = FPU_MUL_S(ctx->f[8], ctx->f[11]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[11]));
ctx->f[14] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[14]));
ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[15]);
ctx->f[15] = FPU_ADD_S(ctx->f[4], ctx->f[14]);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[14] = FPU_MUL_S(ctx->f[9], ctx->f[11]);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[11]));
ctx->f[14] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[14]));
ctx->f[14] = FPU_ADD_S(ctx->f[5], ctx->f[14]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[14]));
ctx->f[14] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[15]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[13]));
ctx->f[13] = FPU_SQRT_S(ctx->f[14]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
ctx->f[10] = FPU_MOV_S(ctx->f[11]);
{
const bool branch_taken_0x28eca4 = ((ctx->fcr31 & 0x800000));
ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[13]));
if (branch_taken_0x28eca4) {
goto label_28ecd0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
label_28ecb0:
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[15], ctx->f[0]); }
{
const bool branch_taken_0x28ecc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x28ecc8) {
goto label_28ed64;
}
}
label_28ecd0:
ctx->f[14] = FPU_ADD_S(ctx->f[10], ctx->f[11]);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
ctx->f[10] = FPU_MUL_S(ctx->f[8], ctx->f[14]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[14]));
ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[10]));
ctx->f[13] = FPU_ADD_S(ctx->f[4], ctx->f[10]);
ctx->f[10] = FPU_MUL_S(ctx->f[9], ctx->f[14]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[14]));
ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[10]));
ctx->f[10] = FPU_ADD_S(ctx->f[5], ctx->f[10]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[10]));
ctx->f[10] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[13], ctx->f[13]));
ctx->f[13] = FPU_SQRT_S(ctx->f[10]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[15]));
ctx->f[10] = FPU_ADD_S(ctx->f[14], ctx->f[11]);
ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[13]));
ctx->f[13] = FPU_MUL_S(ctx->f[8], ctx->f[10]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[10]));
ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[13]));
ctx->f[14] = FPU_ADD_S(ctx->f[4], ctx->f[13]);
ctx->f[13] = FPU_MUL_S(ctx->f[9], ctx->f[10]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[10]));
ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[13]));
ctx->f[13] = FPU_ADD_S(ctx->f[5], ctx->f[13]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[13]));
ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[14], ctx->f[14]));
ctx->f[13] = FPU_SQRT_S(ctx->f[13]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[15]));
ctx->f[15] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[13]));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28ed54 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28ed54) {
ctx->pc = 0x28ECD0u;
if (PS2_CEK(32)) {
return;
}
goto label_28ecd0;
}
}
{
const bool branch_taken_0x28ed5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
if (branch_taken_0x28ed5c) {
ctx->pc = 0x28ECB0u;
if (PS2_CEK(32)) {
return;
}
goto label_28ecb0;
}
}
label_28ed64:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28ed70u;
}
void sub_0028ED70_0x28ed70(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x28ed70u, 0)) switch (ctx->pc) {
case 0x28ee18u: goto label_28ee18;
case 0x28ee38u: goto label_28ee38;
case 0x28ee58u: goto label_28ee58;
case 0x28ee5cu: goto label_28ee5c;
case 0x28ef24u: goto label_28ef24;
case 0x28ef44u: goto label_28ef44;
case 0x28ef64u: goto label_28ef64;
case 0x28ef68u: goto label_28ef68;
case 0x28efd8u: goto label_28efd8;
case 0x28effcu: goto label_28effc;
case 0x28f01cu: goto label_28f01c;
case 0x28f03cu: goto label_28f03c;
case 0x28f0e4u: goto label_28f0e4;
case 0x28f104u: goto label_28f104;
case 0x28f124u: goto label_28f124;
case 0x28f168u: goto label_28f168;
case 0x28f188u: goto label_28f188;
case 0x28f1a8u: goto label_28f1a8;
case 0x28f1dcu: goto label_28f1dc;
case 0x28f1fcu: goto label_28f1fc;
case 0x28f21cu: goto label_28f21c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
ctx->f[20] = FPU_MOV_S(ctx->f[12]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28edb4 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x28edb4) {
goto label_28efe0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x28edc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x28edc4) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
goto label_28eed0;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967293));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x28ede0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
if (branch_taken_0x28ede0) {
goto label_28f0b4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28EE18u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28EE18u);
label_28ee18:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28EE38u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28EE38u);
label_28ee38:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28EE58u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28EE58u);
label_28ee58:
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
label_28ee5c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{
const bool branch_taken_0x28eec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
if (branch_taken_0x28eec8) {
goto label_28efd8;
}
}
label_28eed0:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x28eed8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
if (branch_taken_0x28eed8) {
goto label_28f12c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x28eeec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
if (branch_taken_0x28eeec) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
goto label_28f1b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
SET_GPR_U32(ctx, 31, 0x28EF24u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28EF24u);
label_28ef24:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
SET_GPR_U32(ctx, 31, 0x28EF44u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28EF44u);
label_28ef44:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
SET_GPR_U32(ctx, 31, 0x28EF64u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28EF64u);
label_28ef64:
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
label_28ef68:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_28efd8:
{
const bool branch_taken_0x28efd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
if (branch_taken_0x28efd8) {
goto label_28f224;
}
}
label_28efe0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28EFFCu);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28EFFCu);
label_28effc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F01Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F01Cu);
label_28f01c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F03Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F03Cu);
label_28f03c:
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{
const bool branch_taken_0x28f0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
if (branch_taken_0x28f0ac) {
ctx->pc = 0x28EFD8u;
if (PS2_CEK(32)) {
return;
}
goto label_28efd8;
}
}
label_28f0b4:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = FAST_READ32(0x0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F0E4u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F0E4u);
label_28f0e4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
{ uint32_t bits = FAST_READ32(0x4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F104u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F104u);
label_28f104:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = FAST_READ32(0x8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F124u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F124u);
label_28f124:
{
const bool branch_taken_0x28f124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
if (branch_taken_0x28f124) {
ctx->pc = 0x28EE5Cu;
if (PS2_CEK(32)) {
return;
}
goto label_28ee5c;
}
}
label_28f12c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F168u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F168u);
label_28f168:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F188u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F188u);
label_28f188:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F1A8u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F1A8u);
label_28f1a8:
{
const bool branch_taken_0x28f1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
if (branch_taken_0x28f1a8) {
ctx->pc = 0x28EF68u;
if (PS2_CEK(32)) {
return;
}
goto label_28ef68;
}
}
label_28f1b0:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F1DCu);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F1DCu);
label_28f1dc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F1FCu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F1FCu);
label_28f1fc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
SET_GPR_U32(ctx, 31, 0x28F21Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F21Cu);
label_28f21c:
{
const bool branch_taken_0x28f21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x28f21c) {
ctx->pc = 0x28EF64u;
if (PS2_CEK(32)) {
return;
}
goto label_28ef64;
}
}
label_28f224:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28f250u;
}
void sub_0028F250_0x28f250(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x28f250u, 0)) switch (ctx->pc) {
case 0x28f2e0u: goto label_28f2e0;
case 0x28f304u: goto label_28f304;
case 0x28f308u: goto label_28f308;
case 0x28f3a0u: goto label_28f3a0;
case 0x28f3c4u: goto label_28f3c4;
case 0x28f3c8u: goto label_28f3c8;
case 0x28f414u: goto label_28f414;
case 0x28f438u: goto label_28f438;
case 0x28f458u: goto label_28f458;
case 0x28f4d0u: goto label_28f4d0;
case 0x28f4f4u: goto label_28f4f4;
case 0x28f520u: goto label_28f520;
case 0x28f544u: goto label_28f544;
case 0x28f56cu: goto label_28f56c;
case 0x28f590u: goto label_28f590;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
ctx->f[20] = FPU_MOV_S(ctx->f[12]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28f288 = ((ctx->fcr31 & 0x800000));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x28f288) {
goto label_28f41c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x28f298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x28f298) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
goto label_28f358;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967293));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x28f2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
if (branch_taken_0x28f2b4) {
goto label_28f4ac;
}
}
SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F2E0u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F2E0u);
label_28f2e0:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F304u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F304u);
label_28f304:
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
label_28f308:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{
const bool branch_taken_0x28f350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
if (branch_taken_0x28f350) {
goto label_28f414;
}
}
label_28f358:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x28f360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
if (branch_taken_0x28f360) {
goto label_28f4fc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x28f374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x28f374) {
SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
goto label_28f54c;
}
}
SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
SET_GPR_U32(ctx, 31, 0x28F3A0u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F3A0u);
label_28f3a0:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
SET_GPR_U32(ctx, 31, 0x28F3C4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F3C4u);
label_28f3c4:
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
label_28f3c8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_28f414:
{
const bool branch_taken_0x28f414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
if (branch_taken_0x28f414) {
goto label_28f598;
}
}
label_28f41c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F438u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F438u);
label_28f438:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F458u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F458u);
label_28f458:
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{
const bool branch_taken_0x28f4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
if (branch_taken_0x28f4a4) {
ctx->pc = 0x28F414u;
if (PS2_CEK(32)) {
return;
}
goto label_28f414;
}
}
label_28f4ac:
SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = FAST_READ32(0x0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F4D0u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F4D0u);
label_28f4d0:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = FAST_READ32(0x4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F4F4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F4F4u);
label_28f4f4:
{
const bool branch_taken_0x28f4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
if (branch_taken_0x28f4f4) {
ctx->pc = 0x28F308u;
if (PS2_CEK(32)) {
return;
}
goto label_28f308;
}
}
label_28f4fc:
SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F520u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F520u);
label_28f520:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F544u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F544u);
label_28f544:
{
const bool branch_taken_0x28f544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
if (branch_taken_0x28f544) {
ctx->pc = 0x28F3C8u;
if (PS2_CEK(32)) {
return;
}
goto label_28f3c8;
}
}
label_28f54c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F56Cu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F56Cu);
label_28f56c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28F590u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x28F5B0u, sub_0028F5B0_0x28f5b0, 0x28F590u);
label_28f590:
{
const bool branch_taken_0x28f590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x28f590) {
ctx->pc = 0x28F3C4u;
if (PS2_CEK(32)) {
return;
}
goto label_28f3c4;
}
}
label_28f598:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28F5B0u;
}
void sub_0028F5B0_0x28f5b0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x28f5b0u, 0)) switch (ctx->pc) {
case 0x28f68cu: goto label_28f68c;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
{
const bool branch_taken_0x28f5b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x28f5b4) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
goto label_28f694;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x28f5c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0x28f5c0) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
goto label_28f614;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
ctx->f[0] = FPU_ADD_S(ctx->f[14], ctx->f[0]);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
ctx->f[0] = FPU_NEG_S(ctx->f[12]);
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
{
const bool branch_taken_0x28f60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
if (branch_taken_0x28f60c) {
goto label_28f68c;
}
}
label_28f614:
ctx->f[0] = FPU_NEG_S(ctx->f[12]);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
ctx->f[7] = FPU_ADD_S(ctx->f[0], ctx->f[15]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[9] = FPU_SUB_S(ctx->f[13], ctx->f[14]);
ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[13]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[7]));
ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[9]));
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[12]));
FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[13])));
ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[14]));
ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[15]);
ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_28f68c:
{
const bool branch_taken_0x28f68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x28f68c) {
goto label_28f6f4;
}
}
label_28f694:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49216 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[13]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[14]));
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[14]));
ctx->f[0] = FPU_ADD_S(ctx->f[15], ctx->f[3]);
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[13]));
ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[15]);
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[13]);
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
{
const bool branch_taken_0x28f6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
if (branch_taken_0x28f6ec) {
ctx->pc = 0x28F68Cu;
if (PS2_CEK(32)) {
return;
}
goto label_28f68c;
}
}
label_28f6f4:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28f700u;
}
void sub_0028F700_0x28f700(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28f710u;
}
void sub_0028F710_0x28f710(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x28f710u, 0)) switch (ctx->pc) {
case 0x28f7ccu: goto label_28f7cc;
case 0x28f8e4u: goto label_28f8e4;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
SET_GPR_VEC(ctx, 8, FAST_READ128(0x38E630u));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
SET_GPR_VEC(ctx, 7, FAST_READ128(0x38E640u));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 8));
SET_GPR_VEC(ctx, 6, FAST_READ128(0x38E650u));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
SET_GPR_VEC(ctx, 5, FAST_READ128(0x38E660u));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 7));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17579 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 6));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 5));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7248));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7216));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7232));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
label_28f7cc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 9), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[5]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
{ uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 12));
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28f87c = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
if (branch_taken_0x28f87c) {
goto label_28f888;
}
}
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_28f888:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[3]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[3]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
{
const bool branch_taken_0x28f8c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x28f8c0) {
ctx->pc = 0x28F7CCu;
if (PS2_CEK(32)) {
return;
}
goto label_28f7cc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16294 << 16));
SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_28f8e4:
SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
{
const bool branch_taken_0x28f8e8 = (GPR_S64(ctx, 9) >= 0);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)3);
if (branch_taken_0x28f8e8) {
goto label_28f8fc;
}
}
{
const bool branch_taken_0x28f8f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x28f8f0) {
goto label_28f8fc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_28f8fc:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{
const bool branch_taken_0x28f90c = (GPR_S64(ctx, 7) >= 0);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
if (branch_taken_0x28f90c) {
goto label_28f920;
}
}
{
const bool branch_taken_0x28f914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x28f914) {
goto label_28f920;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_28f920:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28f930 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x28f930) {
goto label_28f9b8;
}
}
ctx->f[1] = FPU_ABS_S(ctx->f[1]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28f940 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28f940) {
goto label_28f9b8;
}
}
ctx->f[1] = FPU_ABS_S(ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28f950 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28f950) {
goto label_28f9b8;
}
}
{
const bool branch_taken_0x28f958 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 6));
if (branch_taken_0x28f958) {
goto label_28f9b0;
}
}
{
const bool branch_taken_0x28f960 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 5));
if (branch_taken_0x28f960) {
goto label_28f9a0;
}
}
{
const bool branch_taken_0x28f968 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
if (branch_taken_0x28f968) {
goto label_28f990;
}
}
{
const bool branch_taken_0x28f970 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
if (branch_taken_0x28f970) {
goto label_28f980;
}
}
{
const bool branch_taken_0x28f978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x28f978) {
goto label_28f9b8;
}
}
label_28f980:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x28f984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
if (branch_taken_0x28f984) {
goto label_28f9b8;
}
}
label_28f990:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
{
const bool branch_taken_0x28f994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
if (branch_taken_0x28f994) {
goto label_28f9b8;
}
}
label_28f9a0:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x28f9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
if (branch_taken_0x28f9a4) {
goto label_28f9b8;
}
}
label_28f9b0:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_28f9b8:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
{
const bool branch_taken_0x28f9c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x28f9c4) {
ctx->pc = 0x28F8E4u;
if (PS2_CEK(32)) {
return;
}
goto label_28f8e4;
}
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x28f9e0u;
}
void sub_0028F9E0_0x28f9e0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x28f9e0u, 0)) switch (ctx->pc) {
case 0x28fc44u: goto label_28fc44;
case 0x28fc70u: goto label_28fc70;
case 0x28fc9cu: goto label_28fc9c;
case 0x28fcacu: goto label_28fcac;
case 0x290248u: goto label_290248;
case 0x290418u: goto label_290418;
case 0x290424u: goto label_290424;
case 0x290450u: goto label_290450;
case 0x2904fcu: goto label_2904fc;
case 0x29050cu: goto label_29050c;
case 0x2905a4u: goto label_2905a4;
case 0x2905b4u: goto label_2905b4;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7328));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7248));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1CA0u));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7200));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fa48 = (!(ctx->fcr31 & 0x800000));
WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
if (branch_taken_0x28fa48) {
goto label_28fa54;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_28fa54:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
{
const bool branch_taken_0x28fa60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x28fa60) {
goto label_28fa7c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
{
const bool branch_taken_0x28fa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7180), bits); }
if (branch_taken_0x28fa74) {
goto label_28fa84;
}
}
label_28fa7c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_28fa84:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fabc = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7176), bits); }
if (branch_taken_0x28fabc) {
goto label_28fcb4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[7], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fb00 = (!(ctx->fcr31 & 0x800000));
ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
if (branch_taken_0x28fb00) {
goto label_28fb14;
}
}
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fb0c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28fb0c) {
goto label_28fb90;
}
}
label_28fb14:
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49984 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fb4c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28fb4c) {
goto label_28fb90;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fb80 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28fb80) {
goto label_28fb90;
}
}
{
const bool branch_taken_0x28fb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x28fb88) {
goto label_28fb94;
}
}
label_28fb90:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_28fb94:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C14u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fbb8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x28fbb8) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
goto label_28fc08;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17512 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
{
const bool branch_taken_0x28fc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
if (branch_taken_0x28fc00) {
goto label_28fc18;
}
}
label_28fc08:
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_28fc18:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fc28 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x28fc28) {
goto label_28fc34;
}
}
ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_28fc34:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x28FC44u);
PS2_PANGGIL(0x1A0A50u, sub_001A0A50_0x1a0a50, 0x28FC44u);
label_28fc44:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x28fc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x28fc50) {
goto label_28fc70;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_U32(ctx, 31, 0x28FC70u);
ctx->f[12] = FPU_MOV_S(ctx->f[20]);
PS2_PANGGIL(0x290970u, sub_00290970_0x290970, 0x28FC70u);
label_28fc70:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x28fc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x28fc8c) {
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_28fca4;
}
}
SET_GPR_U32(ctx, 31, 0x28FC9Cu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x28FC9Cu);
label_28fc9c:
{
const bool branch_taken_0x28fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x28fc9c) {
goto label_28fcac;
}
}
label_28fca4:
SET_GPR_U32(ctx, 31, 0x28FCACu);
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x28FCACu);
label_28fcac:
{
const bool branch_taken_0x28fcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
if (branch_taken_0x28fcac) {
goto label_2905b8;
}
}
label_28fcb4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x28fcc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x28fcc0) {
goto label_290250;
}
}
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942680)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x28fcd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x28fcd0) {
{ float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
goto label_28fe98;
}
}
{
const bool branch_taken_0x28fcd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
if (branch_taken_0x28fcd8) {
goto label_28fce8;
}
}
{
const bool branch_taken_0x28fce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x28fce0) {
goto label_28fe98;
}
}
label_28fce8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
{ uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fd0c = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7176), bits); }
if (branch_taken_0x28fd0c) {
goto label_28fd40;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17786 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17931 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[0]));
ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
{
const bool branch_taken_0x28fd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x28fd38) {
goto label_28fd50;
}
}
label_28fd40:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17931 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_28fd50:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17963 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fd6c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28fd6c) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
goto label_28fd7c;
}
}
{
const bool branch_taken_0x28fd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
if (branch_taken_0x28fd74) {
goto label_28fde0;
}
}
label_28fd7c:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fd88 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28fd88) {
goto label_28fdcc;
}
}
ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17948 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{
const bool branch_taken_0x28fdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x28fdc4) {
goto label_28fde0;
}
}
label_28fdcc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_28fde0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fdf0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28fdf0) {
goto label_28fe98;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[7]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[4]));
ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[7]));
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D10u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[7]));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D14u, _value); } while (0); }
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[7]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[0]));
SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[7]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D18u, _value); } while (0); }
{ uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D24u, _value); } while (0); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_28fe98:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
{
const bool branch_taken_0x28fea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x28fea4) {
goto label_28feb8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
{
const bool branch_taken_0x28feb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
if (branch_taken_0x28feb0) {
goto label_29004c;
}
}
label_28feb8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17851 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28fed4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28fed4) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17723 << 16));
goto label_28ff14;
}
}
ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17920 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16752 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
{
const bool branch_taken_0x28ff0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
if (branch_taken_0x28ff0c) {
goto label_29004c;
}
}
label_28ff14:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28ff24 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28ff24) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
goto label_28ff50;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17920 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{
const bool branch_taken_0x28ff48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
if (branch_taken_0x28ff48) {
goto label_29004c;
}
}
label_28ff50:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28ff5c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28ff5c) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
goto label_28ff9c;
}
}
ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15948 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17914 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
{
const bool branch_taken_0x28ff94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
if (branch_taken_0x28ff94) {
goto label_29004c;
}
}
label_28ff9c:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28ffa8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28ffa8) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17467 << 16));
goto label_28ffdc;
}
}
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[4]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
{
const bool branch_taken_0x28ffd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
if (branch_taken_0x28ffd4) {
goto label_29004c;
}
}
label_28ffdc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x28ffec = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x28ffec) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
goto label_290030;
}
}
ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17698 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16332 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
{
const bool branch_taken_0x290028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
if (branch_taken_0x290028) {
goto label_29004c;
}
}
label_290030:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17698 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_29004c:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17579 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290068 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290068) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16968 << 16));
goto label_2900b8;
}
}
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17512 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16204 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16968 << 16));
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
{
const bool branch_taken_0x2900b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[7] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
if (branch_taken_0x2900b0) {
goto label_2900c8;
}
}
label_2900b8:
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2900c8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2900f4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2900f4) {
goto label_290100;
}
}
ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_290100:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290110 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290110) {
goto label_29011c;
}
}
ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_29011c:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290130 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290130) {
goto label_29013c;
}
}
ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_29013c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29017c = (!(ctx->fcr31 & 0x800000));
ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[8]);
if (branch_taken_0x29017c) {
goto label_290190;
}
}
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290188 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290188) {
goto label_290204;
}
}
label_290190:
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[3]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5]));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
ctx->f[1] = FPU_SQRT_S(ctx->f[1]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49984 << 16));
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2901c0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2901c0) {
goto label_290204;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2901f4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2901f4) {
goto label_290204;
}
}
{
const bool branch_taken_0x2901fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2901fc) {
goto label_290208;
}
}
label_290204:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_290208:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290214 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7188), bits); }
if (branch_taken_0x290214) {
goto label_29022c;
}
}
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290220 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290220) {
goto label_29022c;
}
}
ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_29022c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x290248u);
ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
PS2_PANGGIL(0x1A0A50u, sub_001A0A50_0x1a0a50, 0x290248u);
label_290248:
{
const bool branch_taken_0x290248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
if (branch_taken_0x290248) {
goto label_29041c;
}
}
label_290250:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
{ uint32_t bits = FAST_READ32(0x5C17C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C08u, _value); } while (0); }
ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
ctx->f[6] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290284 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290284) {
goto label_290324;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
{ uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[4]));
ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D10u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[2]));
ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[6]));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D14u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[0]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[6]));
{
const bool branch_taken_0x2902ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7448), bits); }
if (branch_taken_0x2902ec) {
goto label_290324;
}
}
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2902f8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2902f8) {
goto label_290308;
}
}
{
const bool branch_taken_0x290300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290300) {
goto label_290318;
}
}
label_290308:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[7], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29030c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29030c) {
ctx->f[9] = FPU_NEG_S(ctx->f[9]);
goto label_290318;
}
}
ctx->f[9] = FPU_MOV_S(ctx->f[8]);
label_290318:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
ctx->f[20] = FPU_MOV_S(ctx->f[9]);
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C0Cu, _value); } while (0); }
label_290324:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290364 = (!(ctx->fcr31 & 0x800000));
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
if (branch_taken_0x290364) {
goto label_290378;
}
}
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290370 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290370) {
goto label_2903f4;
}
}
label_290378:
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[4]));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49984 << 16));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2903b0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2903b0) {
goto label_2903f4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2903e4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2903e4) {
goto label_2903f4;
}
}
{
const bool branch_taken_0x2903ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2903ec) {
goto label_2903f8;
}
}
label_2903f4:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2903f8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C14u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x290418u);
PS2_PANGGIL(0x1A0A50u, sub_001A0A50_0x1a0a50, 0x290418u);
label_290418:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_29041c:
SET_GPR_U32(ctx, 31, 0x290424u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
PS2_PANGGIL(0x1A0A30u, sub_001A0A30_0x1a0a30, 0x290424u);
label_290424:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x290430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x290430) {
goto label_290450;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_U32(ctx, 31, 0x290450u);
ctx->f[12] = FPU_MOV_S(ctx->f[20]);
PS2_PANGGIL(0x290970u, sub_00290970_0x290970, 0x290450u);
label_290450:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4096);
{
const bool branch_taken_0x29045c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x29045c) {
goto label_290514;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290478 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290478) {
goto label_290488;
}
}
{
const bool branch_taken_0x290480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290480) {
goto label_29049c;
}
}
label_290488:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29048c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29048c) {
ctx->f[3] = FPU_NEG_S(ctx->f[3]);
goto label_29049c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29049c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18859 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17820 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2904d0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2904d0) {
goto label_2905b4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x2904ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x2904ec) {
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_290504;
}
}
SET_GPR_U32(ctx, 31, 0x2904FCu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x2904FCu);
label_2904fc:
{
const bool branch_taken_0x2904fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2904fc) {
goto label_2905b4;
}
}
label_290504:
SET_GPR_U32(ctx, 31, 0x29050Cu);
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x29050Cu);
label_29050c:
{
const bool branch_taken_0x29050c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x29050c) {
goto label_2905b4;
}
}
label_290514:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290528 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290528) {
goto label_290538;
}
}
{
const bool branch_taken_0x290530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290530) {
goto label_29054c;
}
}
label_290538:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29053c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29053c) {
ctx->f[3] = FPU_NEG_S(ctx->f[3]);
goto label_29054c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29054c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18859 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17786 << 16));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29057c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29057c) {
goto label_2905b4;
}
}
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x290594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x290594) {
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_2905ac;
}
}
SET_GPR_U32(ctx, 31, 0x2905A4u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x2905A4u);
label_2905a4:
{
const bool branch_taken_0x2905a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2905a4) {
goto label_2905b4;
}
}
label_2905ac:
SET_GPR_U32(ctx, 31, 0x2905B4u);
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x2905B4u);
label_2905b4:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2905b8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x2905d0u;
}
void sub_002905D0_0x2905d0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x2905d0u, 0)) switch (ctx->pc) {
case 0x290610u: goto label_290610;
case 0x2906bcu: goto label_2906bc;
case 0x2906ccu: goto label_2906cc;
case 0x290730u: goto label_290730;
case 0x290764u: goto label_290764;
case 0x290774u: goto label_290774;
case 0x290790u: goto label_290790;
case 0x29081cu: goto label_29081c;
case 0x290874u: goto label_290874;
case 0x290884u: goto label_290884;
case 0x2908b8u: goto label_2908b8;
case 0x2908ecu: goto label_2908ec;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
ctx->f[20] = FPU_MOV_S(ctx->f[12]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2905f0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2905f0) {
goto label_2905fc;
}
}
ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2905fc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
{
const bool branch_taken_0x290608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x290608) {
goto label_290824;
}
}
label_290610:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290624 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290624) {
goto label_290774;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x290638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x290638) {
goto label_290774;
}
}
ctx->f[21] = FPU_NEG_S(ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290648 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290648) {
goto label_2906d8;
}
}
ctx->f[21] = FPU_NEG_S(ctx->f[21]);
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290658 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290658) {
goto label_29088c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18204 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290674 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290674) {
goto label_29069c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290688 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290688) {
goto label_290698;
}
}
{
const bool branch_taken_0x290690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290690) {
goto label_29069c;
}
}
label_290698:
ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_29069c:
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)512);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
{
const bool branch_taken_0x2906ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
ctx->f[21] = FPU_MOV_S(ctx->f[0]);
if (branch_taken_0x2906ac) {
goto label_2906c4;
}
}
SET_GPR_U32(ctx, 31, 0x2906BCu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x2906BCu);
label_2906bc:
{
const bool branch_taken_0x2906bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2906bc) {
goto label_2906cc;
}
}
label_2906c4:
SET_GPR_U32(ctx, 31, 0x2906CCu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x2906CCu);
label_2906cc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{
const bool branch_taken_0x2906d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7168), bits); }
if (branch_taken_0x2906d0) {
goto label_290774;
}
}
label_2906d8:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2906dc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2906dc) {
goto label_2908c0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2906f8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2906f8) {
goto label_290708;
}
}
{
const bool branch_taken_0x290700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[21] = FPU_MOV_S(ctx->f[0]);
if (branch_taken_0x290700) {
goto label_290730;
}
}
label_290708:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290718 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290718) {
goto label_290728;
}
}
{
const bool branch_taken_0x290720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290720) {
goto label_29072c;
}
}
label_290728:
ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_29072c:
ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_290730:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C00u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x290754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x290754) {
goto label_29076c;
}
}
SET_GPR_U32(ctx, 31, 0x290764u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x290764u);
label_290764:
{
const bool branch_taken_0x290764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290764) {
goto label_290774;
}
}
label_29076c:
SET_GPR_U32(ctx, 31, 0x290774u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x290774u);
label_290774:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290788 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290788) {
goto label_2908f4;
}
}
label_290790:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2907a4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2907a4) {
goto label_2907c8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2907b8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2907b8) {
goto label_2907c8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D24u, _value); } while (0); }
label_2907c8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2907dc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2907dc) {
goto label_290920;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2907f0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2907f0) {
goto label_290954;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C08u, _value); } while (0); }
label_29081c:
{
const bool branch_taken_0x29081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
if (branch_taken_0x29081c) {
goto label_290958;
}
}
label_290824:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{
const bool branch_taken_0x290864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7168), bits); }
if (branch_taken_0x290864) {
goto label_29087c;
}
}
SET_GPR_U32(ctx, 31, 0x290874u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x290874u);
label_290874:
{
const bool branch_taken_0x290874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290874) {
ctx->pc = 0x290610u;
if (PS2_CEK(32)) {
return;
}
goto label_290610;
}
}
label_29087c:
SET_GPR_U32(ctx, 31, 0x290884u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x290884u);
label_290884:
{
const bool branch_taken_0x290884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290884) {
ctx->pc = 0x290610u;
if (PS2_CEK(32)) {
return;
}
goto label_290610;
}
}
label_29088c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290898 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290898) {
ctx->pc = 0x2906CCu;
if (PS2_CEK(32)) {
return;
}
goto label_2906cc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x2908B8u);
PS2_PANGGIL(0x1A0A50u, sub_001A0A50_0x1a0a50, 0x2908B8u);
label_2908b8:
{
const bool branch_taken_0x2908b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2908b8) {
ctx->pc = 0x2906CCu;
if (PS2_CEK(32)) {
return;
}
goto label_2906cc;
}
}
label_2908c0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2908cc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2908cc) {
ctx->pc = 0x290730u;
if (PS2_CEK(32)) {
return;
}
goto label_290730;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x2908ECu);
PS2_PANGGIL(0x1A0A50u, sub_001A0A50_0x1a0a50, 0x2908ECu);
label_2908ec:
{
const bool branch_taken_0x2908ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2908ec) {
ctx->pc = 0x290730u;
if (PS2_CEK(32)) {
return;
}
goto label_290730;
}
}
label_2908f4:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17579 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{
const bool branch_taken_0x290918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7460), bits); }
if (branch_taken_0x290918) {
ctx->pc = 0x290790u;
if (PS2_CEK(32)) {
return;
}
goto label_290790;
}
}
label_290920:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[1] = FPU_NEG_S(ctx->f[20]);
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{
const bool branch_taken_0x29094c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7176), bits); }
if (branch_taken_0x29094c) {
ctx->pc = 0x29081Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29081c;
}
}
label_290954:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_290958:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x290970u;
}
void sub_00290970_0x290970(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x290970u, 0)) switch (ctx->pc) {
case 0x2909e0u: goto label_2909e0;
case 0x290a20u: goto label_290a20;
case 0x290a74u: goto label_290a74;
case 0x290b58u: goto label_290b58;
case 0x290ba0u: goto label_290ba0;
case 0x290c40u: goto label_290c40;
case 0x290c9cu: goto label_290c9c;
case 0x290d2cu: goto label_290d2c;
case 0x290d58u: goto label_290d58;
case 0x290d84u: goto label_290d84;
case 0x290dbcu: goto label_290dbc;
case 0x290dc4u: goto label_290dc4;
case 0x290dd0u: goto label_290dd0;
case 0x290decu: goto label_290dec;
case 0x290df4u: goto label_290df4;
case 0x290e00u: goto label_290e00;
case 0x290e18u: goto label_290e18;
case 0x290e24u: goto label_290e24;
case 0x290e4cu: goto label_290e4c;
case 0x290ef0u: goto label_290ef0;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
{ float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
{ uint32_t bits = FAST_READ32(0x38E5D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = FAST_READ32(0x38E5D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[22] = FPU_MOV_S(ctx->f[12]);
ctx->f[21] = FPU_MOV_S(ctx->f[13]);
ctx->f[20] = FPU_MOV_S(ctx->f[14]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2909d8 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
if (branch_taken_0x2909d8) {
goto label_290e3c;
}
}
label_2909e0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17392 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = FAST_READ32(0x38E604u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E614u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = FAST_READ32(0x38E624u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290a18 = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
if (branch_taken_0x290a18) {
goto label_290ea4;
}
}
label_290a20:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942676)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960656));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960640));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960672));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290a6c = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
if (branch_taken_0x290a6c) {
goto label_290eac;
}
}
label_290a74:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290a88 = ((ctx->fcr31 & 0x800000));
ctx->f[1] = FPU_MOV_S(ctx->f[20]);
if (branch_taken_0x290a88) {
goto label_290ab8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[2] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290a9c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290a9c) {
goto label_290ab8;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
label_290ab8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17686 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290ad0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290ad0) {
goto label_290af8;
}
}
ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_290af8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290b14 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290b14) {
goto label_290b40;
}
}
ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15235 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_290b40:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290b50 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290b50) {
ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
goto label_290eb4;
}
}
label_290b58:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960608));
ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960624));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
ctx->f[8] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
label_290ba0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[9]); }
ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290bb8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290bb8) {
goto label_290be0;
}
}
ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
{ if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
{
const bool branch_taken_0x290bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290bd4) {
goto label_290bf0;
}
}
label_290be0:
ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
label_290bf0:
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290c00 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290c00) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
goto label_290ed4;
}
}
ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[21]);
ctx->f[4] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
ctx->f[3] = FPU_MUL_S(ctx->f[8], ctx->f[3]);
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[3]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290c34 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
if (branch_taken_0x290c34) {
goto label_290c40;
}
}
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_290c40:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
{
const bool branch_taken_0x290c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
if (branch_taken_0x290c58) {
ctx->pc = 0x290BA0u;
if (PS2_CEK(32)) {
return;
}
goto label_290ba0;
}
}
ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960616));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960632));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935004)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
ctx->f[6] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
label_290c9c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ if (ctx->f[11] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[9], ctx->f[11]); }
ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
ctx->f[8] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[8], ctx->f[4]); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290cc4 = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
if (branch_taken_0x290cc4) {
goto label_290ee0;
}
}
ctx->f[8] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290cd4 = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
if (branch_taken_0x290cd4) {
goto label_290cf8;
}
}
ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
ctx->f[3] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
{ if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
{
const bool branch_taken_0x290cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290cf0) {
goto label_290d08;
}
}
label_290cf8:
ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
ctx->f[4] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[8]);
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
label_290d08:
ctx->f[3] = FPU_MUL_S(ctx->f[11], ctx->f[3]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[4]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290d20 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290d20) {
goto label_290d2c;
}
}
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_290d2c:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
{
const bool branch_taken_0x290d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
if (branch_taken_0x290d44) {
ctx->pc = 0x290C9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_290c9c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
SET_GPR_U32(ctx, 31, 0x290D58u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x1A0A30u, sub_001A0A30_0x1a0a30, 0x290D58u);
label_290d58:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
SET_GPR_U32(ctx, 31, 0x290D84u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x290D84u);
label_290d84:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290d94 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290d94) {
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_290ee8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290da8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290da8) {
goto label_290dbc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_290dbc:
SET_GPR_U32(ctx, 31, 0x290DC4u);
ctx->f[12] = FPU_MOV_S(ctx->f[22]);
PS2_PANGGIL(0x19FBF0u, sub_0019FBF0_0x19fbf0, 0x290DC4u);
label_290dc4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_U32(ctx, 31, 0x290DD0u);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
PS2_PANGGIL(0x19FB90u, sub_0019FB90_0x19fb90, 0x290DD0u);
label_290dd0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[12] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
SET_GPR_U32(ctx, 31, 0x290DECu);
ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
PS2_PANGGIL(0x19FB20u, sub_0019FB20_0x19fb20, 0x290DECu);
label_290dec:
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_290df4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_U32(ctx, 31, 0x290E00u);
SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
PS2_PANGGIL(0x138FD0u, sub_00138FD0_0x138fd0, 0x290E00u);
label_290e00:
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x290e08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
if (branch_taken_0x290e08) {
ctx->pc = 0x290DF4u;
if (PS2_CEK(32)) {
return;
}
goto label_290df4;
}
}
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_290e18:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_U32(ctx, 31, 0x290E24u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x138FD0u, sub_00138FD0_0x138fd0, 0x290E24u);
label_290e24:
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
{
const bool branch_taken_0x290e2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
if (branch_taken_0x290e2c) {
ctx->pc = 0x290E18u;
if (PS2_CEK(32)) {
return;
}
goto label_290e18;
}
}
{
const bool branch_taken_0x290e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
if (branch_taken_0x290e34) {
goto label_290ef8;
}
}
label_290e3c:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
SET_GPR_U32(ctx, 31, 0x290E4Cu);
WRITE32(ADD32(GPR_U32(ctx, 28), 4294942676), GPR_U32(ctx, 0));
PS2_PANGGIL(0x290F20u, sub_00290F20_0x290f20, 0x290E4Cu);
label_290e4c:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x290e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x290e50) {
goto label_290e8c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942676)));
{
const bool branch_taken_0x290e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x290e5c) {
goto label_290e8c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[22]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290e7c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290e7c) {
goto label_290e8c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
WRITE32(ADD32(GPR_U32(ctx, 28), 4294942676), GPR_U32(ctx, 2));
label_290e8c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934996)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290e94 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290e94) {
{ float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294934992), bits); }
ctx->pc = 0x2909E0u;
if (PS2_CEK(32)) {
return;
}
goto label_2909e0;
}
}
{
const bool branch_taken_0x290e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294934992), bits); }
if (branch_taken_0x290e9c) {
ctx->pc = 0x2909E0u;
if (PS2_CEK(32)) {
return;
}
goto label_2909e0;
}
}
label_290ea4:
{
const bool branch_taken_0x290ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
if (branch_taken_0x290ea4) {
ctx->pc = 0x290A20u;
if (PS2_CEK(32)) {
return;
}
goto label_290a20;
}
}
label_290eac:
{
const bool branch_taken_0x290eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
if (branch_taken_0x290eac) {
ctx->pc = 0x290A74u;
if (PS2_CEK(32)) {
return;
}
goto label_290a74;
}
}
label_290eb4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
{
const bool branch_taken_0x290ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
if (branch_taken_0x290ecc) {
ctx->pc = 0x290B58u;
if (PS2_CEK(32)) {
return;
}
goto label_290b58;
}
}
label_290ed4:
{
const bool branch_taken_0x290ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x290ed4) {
ctx->pc = 0x290C40u;
if (PS2_CEK(32)) {
return;
}
goto label_290c40;
}
}
label_290ee0:
{
const bool branch_taken_0x290ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x290ee0) {
ctx->pc = 0x290D2Cu;
if (PS2_CEK(32)) {
return;
}
goto label_290d2c;
}
}
label_290ee8:
SET_GPR_U32(ctx, 31, 0x290EF0u);
PS2_PANGGIL(0x19FC00u, sub_0019FC00_0x19fc00, 0x290EF0u);
label_290ef0:
{
const bool branch_taken_0x290ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x290ef0) {
ctx->pc = 0x290DBCu;
if (PS2_CEK(32)) {
return;
}
goto label_290dbc;
}
}
label_290ef8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x290f20u;
}
void sub_00290F20_0x290f20(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x290f20u, 0)) switch (ctx->pc) {
case 0x290f74u: goto label_290f74;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294959024));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_290f74:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
{
const bool branch_taken_0x290f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x290f80) {
goto label_290fd0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290f94 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x290f94) {
goto label_290fa8;
}
}
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_290fa8:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x290fbc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x290fbc) {
goto label_290fd0;
}
}
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_290fd0:
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)23) ? 1 : 0);
{
const bool branch_taken_0x290fd8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 576));
if (branch_taken_0x290fd8) {
ctx->pc = 0x290F74u;
if (PS2_CEK(32)) {
return;
}
goto label_290f74;
}
}
{
const bool branch_taken_0x290fe0 = (GPR_S64(ctx, 12) < 0);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x290fe0) {
goto label_29107c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294959248));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294959252));
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959256));
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7440));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7200));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
label_29107c:
{
const bool branch_taken_0x29107c = (GPR_S64(ctx, 8) < 0);
if (branch_taken_0x29107c) {
goto label_291118;
}
}
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959248));
SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959252));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959256));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7440));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_291118:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18007 << 16));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4608);
WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50076 << 16));
WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
{ uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7248));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7216));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7232));
WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
{ uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17543 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
{ uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
ctx->f[8] = FPU_ABS_S(ctx->f[0]);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17579 << 16));
SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17280 << 16));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291240 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x291240) {
goto label_291274;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_ABS_S(ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291254 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x291254) {
goto label_291274;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291264 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291264) {
goto label_291270;
}
}
{ float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_291270:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_291274:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50775 << 16));
WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4608);
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7248));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7216));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7232));
WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
{ uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
ctx->f[7] = FPU_ABS_S(ctx->f[0]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29137c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29137c) {
goto label_2913cc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[2] = FPU_ABS_S(ctx->f[0]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2913ac = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2913ac) {
goto label_2913cc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2913bc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2913bc) {
goto label_2913c8;
}
}
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_2913c8:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_2913cc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x2913e0u;
}
void sub_002913E0_0x2913e0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x2913e0u, 0)) switch (ctx->pc) {
case 0x291488u: goto label_291488;
case 0x2914e4u: goto label_2914e4;
case 0x291588u: goto label_291588;
case 0x2915d4u: goto label_2915d4;
case 0x2916e0u: goto label_2916e0;
case 0x291710u: goto label_291710;
case 0x291830u: goto label_291830;
case 0x2918a8u: goto label_2918a8;
case 0x291ba0u: goto label_291ba0;
case 0x291bd8u: goto label_291bd8;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)92 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 7072));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
{ uint32_t bits = FAST_READ32(0x5C1BA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291410 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x291410) {
goto label_291424;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
{
const bool branch_taken_0x29141c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x29141c) {
goto label_291438;
}
}
label_291424:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x291430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x291430) {
goto label_29143c;
}
}
label_291438:
WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_29143c:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
{
const bool branch_taken_0x29145c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
if (branch_taken_0x29145c) {
goto label_291910;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x291468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x291468) {
SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 32)));
goto label_291550;
}
}
{
const bool branch_taken_0x291470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
if (branch_taken_0x291470) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
goto label_291480;
}
}
{
const bool branch_taken_0x291478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x291478) {
goto label_291a14;
}
}
label_291480:
SET_GPR_U32(ctx, 31, 0x291488u);
PS2_PANGGIL(0x14D320u, sub_0014D320_0x14d320, 0x291488u);
label_291488:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966796));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
SET_GPR_U32(ctx, 31, 0x2914E4u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
PS2_PANGGIL(0x14D320u, sub_0014D320_0x14d320, 0x2914E4u);
label_2914e4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17402 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966796));
WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{
const bool branch_taken_0x291548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
if (branch_taken_0x291548) {
goto label_291a14;
}
}
label_291550:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_U32(ctx, 31, 0x291588u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
PS2_PANGGIL(0x14D320u, sub_0014D320_0x14d320, 0x291588u);
label_291588:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966796));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
SET_GPR_U32(ctx, 31, 0x2915D4u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
PS2_PANGGIL(0x14D320u, sub_0014D320_0x14d320, 0x2915D4u);
label_2915d4:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17402 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966796));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 32)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[6]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291658 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291658) {
goto label_291688;
}
}
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_291688:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2916a0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2916a0) {
goto label_2916d0;
}
}
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_2916d0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17558 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x2916E0u);
PS2_PANGGIL(0x14D170u, sub_0014D170_0x14d170, 0x2916E0u);
label_2916e0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17558 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x291710u);
ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
PS2_PANGGIL(0x14D170u, sub_0014D170_0x14d170, 0x291710u);
label_291710:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 32)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[6]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
ctx->f[9] = FPU_NEG_S(ctx->f[5]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
ctx->f[8] = FPU_SUB_S(ctx->f[10], ctx->f[2]);
ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
ctx->f[5] = FPU_ADD_S(ctx->f[9], ctx->f[11]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[5]));
ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[8]));
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[12], ctx->f[2]));
ctx->f[2] = FPU_ADD_S(ctx->f[9], ctx->f[10]);
ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[2] = FPU_NEG_S(ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 64), bits); }
ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[10]));
ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[0]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 92), bits); }
ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[1]));
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[12], ctx->f[0]));
ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 68), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
SET_GPR_U32(ctx, 31, 0x291830u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
PS2_PANGGIL(0x28EBB0u, sub_0028EBB0_0x28ebb0, 0x291830u);
label_291830:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29183c = (!(ctx->fcr31 & 0x800000));
ctx->f[20] = FPU_MOV_S(ctx->f[0]);
if (branch_taken_0x29183c) {
goto label_29184c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_29184c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[5]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[20]); }
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
SET_GPR_U32(ctx, 31, 0x2918A8u);
ctx->f[20] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
PS2_PANGGIL(0x14D320u, sub_0014D320_0x14d320, 0x2918A8u);
label_2918a8:
{
const bool branch_taken_0x2918a8 = (GPR_S64(ctx, 2) < 0);
if (branch_taken_0x2918a8) {
SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
goto label_2918bc;
}
}
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x2918b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x2918b4) {
goto label_2918d4;
}
}
label_2918bc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_2918d4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 52), bits); }
label_291910:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[10] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[10], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29192c = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 48), bits); }
if (branch_taken_0x29192c) {
goto label_291948;
}
}
SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 32)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
{
const bool branch_taken_0x291940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 4));
if (branch_taken_0x291940) {
goto label_291998;
}
}
label_291948:
ctx->f[9] = FPU_MUL_S(ctx->f[10], ctx->f[10]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
ctx->f[8] = FPU_MUL_S(ctx->f[9], ctx->f[10]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[9]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[8])));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[10]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[9]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[8])));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[10]));
ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_291998:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
{
const bool branch_taken_0x29199c = (GPR_S64(ctx, 3) <= 0);
if (branch_taken_0x29199c) {
goto label_291a14;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{
const bool branch_taken_0x2919b8 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x2919b8) {
goto label_2919cc;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x2919c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x2919c4) {
goto label_2919e8;
}
}
label_2919cc:
SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2919e8:
ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D20u, _value); } while (0); }
label_291a14:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x291a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x291a20) {
goto label_291c24;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C1702u));
{
const bool branch_taken_0x291a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
if (branch_taken_0x291a30) {
goto label_291b44;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x291a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x291a3c) {
goto label_291a4c;
}
}
{
const bool branch_taken_0x291a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x291a44) {
goto label_291b44;
}
}
label_291a4c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291a60 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291a60) {
goto label_291a70;
}
}
{
const bool branch_taken_0x291a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_MOV_S(ctx->f[4]);
if (branch_taken_0x291a68) {
goto label_291a84;
}
}
label_291a70:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291a74 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x291a74) {
ctx->f[3] = FPU_NEG_S(ctx->f[4]);
goto label_291a84;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_291a84:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17579 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291ab0 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
if (branch_taken_0x291ab0) {
goto label_291ac0;
}
}
{
const bool branch_taken_0x291ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17216 << 16));
if (branch_taken_0x291ab8) {
goto label_291ad8;
}
}
label_291ac0:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291ac4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x291ac4) {
ctx->f[4] = FPU_NEG_S(ctx->f[4]);
goto label_291ad4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_291ad4:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17216 << 16));
label_291ad8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ uint32_t bits = FAST_READ32(0x5C1714u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = FAST_READ32(0x5C1718u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = FAST_READ32(0x5C1710u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_291b44:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5904));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1710u));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291b6c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x291b6c) {
goto label_291b84;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291b7c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291b7c) {
goto label_291c24;
}
}
label_291b84:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
SET_GPR_U32(ctx, 31, 0x291BA0u);
WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
PS2_PANGGIL(0x294E90u, sub_00294E90_0x294e90, 0x291BA0u);
label_291ba0:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D00u));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
SET_GPR_U32(ctx, 31, 0x291BD8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
PS2_PANGGIL(0x294F70u, sub_00294F70_0x294f70, 0x291BD8u);
label_291bd8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7440));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7424));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C5Cu, _value); } while (0); }
label_291c24:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x291c50u;
}
void sub_00291C50_0x291c50(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x291c50u, 0)) switch (ctx->pc) {
case 0x291cd8u: goto label_291cd8;
case 0x291d28u: goto label_291d28;
case 0x291e5cu: goto label_291e5c;
case 0x291f14u: goto label_291f14;
case 0x291f28u: goto label_291f28;
case 0x291fc0u: goto label_291fc0;
case 0x2920c4u: goto label_2920c4;
case 0x292114u: goto label_292114;
case 0x292124u: goto label_292124;
case 0x292160u: goto label_292160;
case 0x2921d4u: goto label_2921d4;
case 0x292200u: goto label_292200;
case 0x29247cu: goto label_29247c;
case 0x292540u: goto label_292540;
case 0x2925d8u: goto label_2925d8;
case 0x292628u: goto label_292628;
case 0x2926c0u: goto label_2926c0;
case 0x2928e8u: goto label_2928e8;
case 0x292ae4u: goto label_292ae4;
case 0x292b1cu: goto label_292b1c;
case 0x292b64u: goto label_292b64;
case 0x292b90u: goto label_292b90;
case 0x292c50u: goto label_292c50;
case 0x292c90u: goto label_292c90;
case 0x292ce8u: goto label_292ce8;
case 0x292cf4u: goto label_292cf4;
case 0x292d14u: goto label_292d14;
case 0x292dc0u: goto label_292dc0;
case 0x292fb4u: goto label_292fb4;
case 0x292fc8u: goto label_292fc8;
case 0x2931f8u: goto label_2931f8;
case 0x29320cu: goto label_29320c;
case 0x293284u: goto label_293284;
case 0x293288u: goto label_293288;
case 0x2932ecu: goto label_2932ec;
case 0x2932f0u: goto label_2932f0;
case 0x29337cu: goto label_29337c;
case 0x293388u: goto label_293388;
case 0x293414u: goto label_293414;
case 0x293450u: goto label_293450;
case 0x293588u: goto label_293588;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)92 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)92 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 6512));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 6960));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
{
const bool branch_taken_0x291cb8 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
if (branch_taken_0x291cb8) {
goto label_291cc8;
}
}
{
const bool branch_taken_0x291cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[2] = FPU_MOV_S(ctx->f[3]);
if (branch_taken_0x291cc0) {
goto label_291cd8;
}
}
label_291cc8:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291ccc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291ccc) {
goto label_292ddc;
}
}
ctx->f[2] = FPU_NEG_S(ctx->f[3]);
label_291cd8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291d08 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291d08) {
goto label_291d18;
}
}
{
const bool branch_taken_0x291d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
if (branch_taken_0x291d10) {
goto label_291d2c;
}
}
label_291d18:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291d1c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291d1c) {
goto label_292de8;
}
}
ctx->f[3] = FPU_NEG_S(ctx->f[3]);
label_291d28:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
label_291d2c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C13B0u));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)29) ? 1 : 0);
{
const bool branch_taken_0x291d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x291d64) {
goto label_291d94;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
{
const bool branch_taken_0x291d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x291d8c) {
goto label_291dd8;
}
}
label_291d94:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5648));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5652));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_291dd8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5C13B6u));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[6], ctx->f[1]); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
ctx->f[4] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
{
const bool branch_taken_0x291e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
if (branch_taken_0x291e34) {
goto label_291efc;
}
}
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
{
const bool branch_taken_0x291e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
if (branch_taken_0x291e54) {
goto label_292df4;
}
}
label_291e5c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291e74 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291e74) {
goto label_291e84;
}
}
{
const bool branch_taken_0x291e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
if (branch_taken_0x291e7c) {
goto label_291eb4;
}
}
label_291e84:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291e9c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x291e9c) {
goto label_291eac;
}
}
{
const bool branch_taken_0x291ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x291ea4) {
goto label_291eb0;
}
}
label_291eac:
ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_291eb0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_291eb4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291ecc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291ecc) {
goto label_291edc;
}
}
{
const bool branch_taken_0x291ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
if (branch_taken_0x291ed4) {
goto label_291efc;
}
}
label_291edc:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291ee0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x291ee0) {
goto label_291ef0;
}
}
{
const bool branch_taken_0x291ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[1] = FPU_MOV_S(ctx->f[2]);
if (branch_taken_0x291ee8) {
goto label_291ef8;
}
}
label_291ef0:
ctx->f[2] = FPU_MOV_S(ctx->f[0]);
ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_291ef8:
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
label_291efc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x291f0c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x291f0c) {
goto label_292e10;
}
}
label_291f14:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x291f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x291f20) {
goto label_291f2c;
}
}
label_291f28:
WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_291f2c:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x291f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x291f34) {
goto label_2920d4;
}
}
{
const bool branch_taken_0x291f3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x291f3c) {
goto label_291f4c;
}
}
{
const bool branch_taken_0x291f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
if (branch_taken_0x291f44) {
goto label_292174;
}
}
label_291f4c:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_VEC(ctx, 9, FAST_READ128(0x5C1D00u));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5C1CA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5C1CA0u, _value); } while (0);
{ uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5C1CC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5C1CC0u, _value); } while (0);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE0u, _value); } while (0); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE4u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE8u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_U32(ctx, 31, 0x291FC0u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7404), bits); }
PS2_PANGGIL(0x294F70u, sub_00294F70_0x294f70, 0x291FC0u);
label_291fc0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C60u, _value); } while (0); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C64u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C74u, _value); } while (0); }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C68u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C78u, _value); } while (0); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = FAST_READ32(0x5C1C4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C6Cu, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C80u, _value); } while (0); }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C70u, _value); } while (0); }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C8Cu, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C7Cu, _value); } while (0); }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C84u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C88u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C94u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C90u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C98u, _value); } while (0); }
SET_GPR_U32(ctx, 31, 0x2920C4u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7324), bits); }
PS2_PANGGIL(0x294430u, sub_00294430_0x294430, 0x2920C4u);
label_2920c4:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
{
const bool branch_taken_0x2920cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
if (branch_taken_0x2920cc) {
goto label_292b64;
}
}
label_2920d4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B90u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1B90u, _value); } while (0);
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B92u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1B92u, _value); } while (0);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7360));
do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1B94u, _value); } while (0);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 0));
SET_GPR_U32(ctx, 31, 0x292114u);
WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
PS2_PANGGIL(0x294F70u, sub_00294F70_0x294f70, 0x292114u);
label_292114:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
SET_GPR_U32(ctx, 31, 0x292124u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
PS2_PANGGIL(0x293F70u, sub_00293F70_0x293f70, 0x292124u);
label_292124:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 48), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 52), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
SET_GPR_U32(ctx, 31, 0x292160u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
PS2_PANGGIL(0x293C50u, sub_00293C50_0x293c50, 0x292160u);
label_292160:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
{
const bool branch_taken_0x292168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
if (branch_taken_0x292168) {
goto label_292b64;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_292174:
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
ctx->f[4] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[7] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2921b8 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
if (branch_taken_0x2921b8) {
goto label_292e38;
}
}
ctx->f[3] = FPU_ABS_S(ctx->f[7]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_2921d4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2921e4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2921e4) {
goto label_292e40;
}
}
ctx->f[6] = FPU_ABS_S(ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
ctx->f[6] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
label_292200:
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942672)));
{
const bool branch_taken_0x292204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x292204) {
goto label_292290;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[8] = FPU_ABS_S(ctx->f[2]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[2] = FPU_ABS_S(ctx->f[3]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292220 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292220) {
goto label_29224c;
}
}
ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[7]);
ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29223c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29223c) {
goto label_29224c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_29224c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[4] = FPU_ABS_S(ctx->f[2]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[3] = FPU_ABS_S(ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292260 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292260) {
goto label_2922dc;
}
}
ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29227c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29227c) {
goto label_2922dc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{
const bool branch_taken_0x292288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
if (branch_taken_0x292288) {
goto label_2922dc;
}
}
label_292290:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[7]);
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2922a8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2922a8) {
goto label_2922b8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_2922b8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[3] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2922cc = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2922cc) {
goto label_2922dc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
label_2922dc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2922e4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2922e4) {
goto label_2922f4;
}
}
{
const bool branch_taken_0x2922ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x2922ec) {
goto label_292324;
}
}
label_2922f4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29230c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29230c) {
goto label_29231c;
}
}
{
const bool branch_taken_0x292314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292314) {
goto label_292320;
}
}
label_29231c:
ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_292320:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_292324:
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292328 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
if (branch_taken_0x292328) {
goto label_292338;
}
}
{
const bool branch_taken_0x292330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292330) {
goto label_292364;
}
}
label_292338:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292350 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292350) {
goto label_292360;
}
}
{
const bool branch_taken_0x292358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292358) {
goto label_292364;
}
}
label_292360:
ctx->f[1] = FPU_MOV_S(ctx->f[6]);
label_292364:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
{ uint32_t bits = FAST_READ32(0x5C1C60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C20u, _value); } while (0); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C24u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C34u, _value); } while (0); }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C28u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C38u, _value); } while (0); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C2Cu, _value); } while (0); }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C40u, _value); } while (0); }
{ uint32_t bits = FAST_READ32(0x5C1C8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C30u, _value); } while (0); }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C3Cu, _value); } while (0); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C4Cu, _value); } while (0); }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C44u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C48u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C54u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C50u, _value); } while (0); }
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C58u, _value); } while (0); }
SET_GPR_U32(ctx, 31, 0x29247Cu);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7260), bits); }
PS2_PANGGIL(0x293F70u, sub_00293F70_0x293f70, 0x29247Cu);
label_29247c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[4]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
{
const bool branch_taken_0x2924a8 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
if (branch_taken_0x2924a8) {
goto label_2924b8;
}
}
{
const bool branch_taken_0x2924b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
if (branch_taken_0x2924b0) {
goto label_2924c0;
}
}
label_2924b8:
ctx->f[0] = FPU_MOV_S(ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
label_2924c0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2924d4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2924d4) {
goto label_2924e4;
}
}
{
const bool branch_taken_0x2924dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
if (branch_taken_0x2924dc) {
goto label_2924ec;
}
}
label_2924e4:
ctx->f[8] = FPU_MOV_S(ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_2924ec:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292510 = ((ctx->fcr31 & 0x800000));
ctx->f[7] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
if (branch_taken_0x292510) {
goto label_292520;
}
}
{
const bool branch_taken_0x292518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[5] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
if (branch_taken_0x292518) {
goto label_292540;
}
}
label_292520:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48501 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292534 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292534) {
goto label_292e48;
}
}
ctx->f[5] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_292540:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29254c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x29254c) {
goto label_292e54;
}
}
ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[6]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29255c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x29255c) {
goto label_2925cc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16035 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292590 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
if (branch_taken_0x292590) {
goto label_2925a0;
}
}
{
const bool branch_taken_0x292598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[1] = FPU_MOV_S(ctx->f[20]);
if (branch_taken_0x292598) {
goto label_2925c4;
}
}
label_2925a0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2925b0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2925b0) {
goto label_2925c0;
}
}
{
const bool branch_taken_0x2925b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2925b8) {
goto label_2925c4;
}
}
label_2925c0:
ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_2925c4:
{
const bool branch_taken_0x2925c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
if (branch_taken_0x2925c4) {
goto label_2925d8;
}
}
label_2925cc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_2925d8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[10] = FPU_ABS_S(ctx->f[1]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2925f8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2925f8) {
goto label_292608;
}
}
{
const bool branch_taken_0x292600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[5] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
if (branch_taken_0x292600) {
goto label_292628;
}
}
label_292608:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48501 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29261c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29261c) {
goto label_292e5c;
}
}
ctx->f[5] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_292628:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292634 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292634) {
goto label_292e68;
}
}
ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[7]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292644 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292644) {
goto label_2926b4;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16035 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292678 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
if (branch_taken_0x292678) {
goto label_292688;
}
}
{
const bool branch_taken_0x292680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[1] = FPU_MOV_S(ctx->f[20]);
if (branch_taken_0x292680) {
goto label_2926ac;
}
}
label_292688:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292698 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292698) {
goto label_2926a8;
}
}
{
const bool branch_taken_0x2926a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2926a0) {
goto label_2926ac;
}
}
label_2926a8:
ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_2926ac:
{
const bool branch_taken_0x2926ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
if (branch_taken_0x2926ac) {
goto label_2926c0;
}
}
label_2926b4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[7]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
label_2926c0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[9] = FPU_ABS_S(ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2926d8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2926d8) {
goto label_292754;
}
}
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1CF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
ctx->f[6] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29270c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x29270c) {
goto label_292718;
}
}
ctx->f[2] = FPU_MOV_S(ctx->f[20]);
label_292718:
ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292720 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292720) {
goto label_29272c;
}
}
ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_29272c:
ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
{
const bool branch_taken_0x29274c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x29274c) {
goto label_2927c4;
}
}
label_292754:
ctx->f[3] = FPU_NEG_S(ctx->f[4]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
{ uint32_t bits = FAST_READ32(0x5C1CF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[2] = FPU_NEG_S(ctx->f[2]);
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
ctx->f[6] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
ctx->f[2] = FPU_NEG_S(ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292788 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292788) {
goto label_292794;
}
}
ctx->f[2] = FPU_MOV_S(ctx->f[20]);
label_292794:
ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2927a0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2927a0) {
goto label_2927ac;
}
}
ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_2927ac:
ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
label_2927c4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2927d8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2927d8) {
goto label_2927e4;
}
}
ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_2927e4:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2927e8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2927e8) {
goto label_2927fc;
}
}
ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[6]);
{
const bool branch_taken_0x2927f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[7] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
if (branch_taken_0x2927f4) {
goto label_292808;
}
}
label_2927fc:
{ if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
label_292808:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292820 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292820) {
goto label_292e70;
}
}
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29282c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x29282c) {
goto label_292890;
}
}
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292850 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292850) {
goto label_292860;
}
}
{
const bool branch_taken_0x292858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[5] = FPU_MOV_S(ctx->f[6]);
if (branch_taken_0x292858) {
goto label_292888;
}
}
label_292860:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292874 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292874) {
goto label_292884;
}
}
{
const bool branch_taken_0x29287c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x29287c) {
goto label_292888;
}
}
label_292884:
ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_292888:
{
const bool branch_taken_0x292888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
if (branch_taken_0x292888) {
goto label_2928ec;
}
}
label_292890:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2928b0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2928b0) {
goto label_2928c0;
}
}
{
const bool branch_taken_0x2928b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[5] = FPU_MOV_S(ctx->f[6]);
if (branch_taken_0x2928b8) {
goto label_2928e8;
}
}
label_2928c0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2928d4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2928d4) {
goto label_2928e4;
}
}
{
const bool branch_taken_0x2928dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2928dc) {
goto label_2928e8;
}
}
label_2928e4:
ctx->f[5] = FPU_MOV_S(ctx->f[4]);
label_2928e8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_2928ec:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[14], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2928f8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2928f8) {
goto label_292960;
}
}
{ if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[14], ctx->f[8]); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1CFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
ctx->f[15] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
ctx->f[8] = FPU_SUB_S(ctx->f[11], ctx->f[8]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[15], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292924 = ((ctx->fcr31 & 0x800000));
ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[8]);
if (branch_taken_0x292924) {
goto label_292930;
}
}
ctx->f[15] = FPU_MOV_S(ctx->f[20]);
label_292930:
ctx->f[8] = FPU_ADD_S(ctx->f[14], ctx->f[13]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292938 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292938) {
goto label_292944;
}
}
ctx->f[8] = FPU_MOV_S(ctx->f[20]);
label_292944:
ctx->f[11] = FPU_SUB_S(ctx->f[8], ctx->f[15]);
ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[13]);
{ if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[11], ctx->f[8]); }
{
const bool branch_taken_0x292958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292958) {
goto label_2929c4;
}
}
label_292960:
ctx->f[4] = FPU_NEG_S(ctx->f[14]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[8]); }
{ uint32_t bits = FAST_READ32(0x5C1CF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
ctx->f[12] = FPU_NEG_S(ctx->f[12]);
ctx->f[8] = FPU_SUB_S(ctx->f[11], ctx->f[8]);
ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[8]);
ctx->f[8] = FPU_ADD_S(ctx->f[14], ctx->f[13]);
ctx->f[15] = FPU_NEG_S(ctx->f[8]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[15], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292994 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292994) {
goto label_2929a0;
}
}
ctx->f[15] = FPU_MOV_S(ctx->f[20]);
label_2929a0:
ctx->f[8] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
ctx->f[8] = FPU_NEG_S(ctx->f[8]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2929ac = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2929ac) {
goto label_2929b8;
}
}
ctx->f[8] = FPU_MOV_S(ctx->f[20]);
label_2929b8:
ctx->f[11] = FPU_SUB_S(ctx->f[8], ctx->f[15]);
ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[13]);
{ if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[11], ctx->f[8]); }
label_2929c4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2929d8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2929d8) {
goto label_2929e4;
}
}
ctx->f[12] = FPU_MOV_S(ctx->f[8]);
label_2929e4:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2929e8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2929e8) {
goto label_2929fc;
}
}
ctx->f[8] = FPU_SUB_S(ctx->f[4], ctx->f[12]);
{
const bool branch_taken_0x2929f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[8] = FPU_ADD_S(ctx->f[20], ctx->f[8]);
if (branch_taken_0x2929f4) {
goto label_292a08;
}
}
label_2929fc:
{ if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[8] = FPU_DIV_S(ctx->f[4], ctx->f[12]); }
label_292a08:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[11], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292a14 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292a14) {
goto label_292ad4;
}
}
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[11])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292a20 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292a20) {
goto label_292a80;
}
}
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292a40 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292a40) {
goto label_292a50;
}
}
{
const bool branch_taken_0x292a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292a48) {
goto label_292a78;
}
}
label_292a50:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292a64 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292a64) {
goto label_292a74;
}
}
{
const bool branch_taken_0x292a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292a6c) {
goto label_292a78;
}
}
label_292a74:
ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_292a78:
{
const bool branch_taken_0x292a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
if (branch_taken_0x292a78) {
goto label_292ad8;
}
}
label_292a80:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[11], ctx->f[0]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292a9c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292a9c) {
goto label_292aac;
}
}
{
const bool branch_taken_0x292aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292aa4) {
goto label_292ad4;
}
}
label_292aac:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292ac0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292ac0) {
goto label_292ad0;
}
}
{
const bool branch_taken_0x292ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292ac8) {
goto label_292ad4;
}
}
label_292ad0:
ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_292ad4:
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_292ad8:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x292adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x292adc) {
goto label_292e80;
}
}
label_292ae4:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
{
const bool branch_taken_0x292aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x292aec) {
goto label_292f24;
}
}
SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{
const bool branch_taken_0x292afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x292afc) {
goto label_292b18;
}
}
SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 98)));
{
const bool branch_taken_0x292b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x292b08) {
goto label_292b18;
}
}
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
label_292b18:
SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
label_292b1c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x292b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x292b20) {
goto label_292f4c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292b38 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292b38) {
goto label_292f38;
}
}
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292b44 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292b44) {
goto label_292f38;
}
}
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292b54 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292b54) {
goto label_292f4c;
}
}
{
const bool branch_taken_0x292b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
if (branch_taken_0x292b5c) {
goto label_292f4c;
}
}
label_292b64:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292b74 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292b74) {
goto label_293488;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x292b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x292b88) {
goto label_293488;
}
}
label_292b90:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
{
const bool branch_taken_0x292b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x292b94) {
goto label_293490;
}
}
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6512));
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292bbc = ((ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6960));
if (branch_taken_0x292bbc) {
goto label_292be0;
}
}
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
{
const bool branch_taken_0x292bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
if (branch_taken_0x292bd8) {
goto label_292bf0;
}
}
label_292be0:
ctx->f[0] = FPU_NEG_S(ctx->f[2]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_292bf0:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x292c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x292c00) {
goto label_2934d0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1CB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292c14 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292c14) {
goto label_292c38;
}
}
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
{
const bool branch_taken_0x292c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
if (branch_taken_0x292c30) {
goto label_292c48;
}
}
label_292c38:
ctx->f[0] = FPU_NEG_S(ctx->f[2]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_292c48:
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 44), bits); }
label_292c50:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ABS_S(ctx->f[0]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292c60 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292c60) {
goto label_292c74;
}
}
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{
const bool branch_taken_0x292c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
if (branch_taken_0x292c6c) {
goto label_292c80;
}
}
label_292c74:
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_292c80:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x292c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x292c88) {
goto label_2934d8;
}
}
label_292c90:
SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 102)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x292c98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0x292c98) {
goto label_292ce8;
}
}
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
{
const bool branch_taken_0x292ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x292ca8) {
goto label_292cbc;
}
}
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{
const bool branch_taken_0x292cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x292cb4) {
goto label_292cc8;
}
}
label_292cbc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_292cc8:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292cd4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292cd4) {
goto label_2934ec;
}
}
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292ce0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292ce0) {
goto label_2934ec;
}
}
label_292ce8:
SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 102)));
{
const bool branch_taken_0x292cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x292cec) {
goto label_2934f8;
}
}
label_292cf4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292d04 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292d04) {
goto label_293564;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 76), bits); }
label_292d14:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292d2c = ((ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6512));
if (branch_taken_0x292d2c) {
goto label_292d50;
}
}
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
{
const bool branch_taken_0x292d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
if (branch_taken_0x292d48) {
goto label_292d60;
}
}
label_292d50:
ctx->f[0] = FPU_NEG_S(ctx->f[3]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->f[2] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_292d60:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292d74 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292d74) {
goto label_292d88;
}
}
ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
{
const bool branch_taken_0x292d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
if (branch_taken_0x292d80) {
goto label_292d94;
}
}
label_292d88:
ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
label_292d94:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CD0u, _value); } while (0); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D24u, _value); } while (0); }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)250);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CB0u, _value); } while (0); }
WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
label_292dc0:
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)253);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
{
const bool branch_taken_0x292dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
if (branch_taken_0x292dd4) {
goto label_293590;
}
}
label_292ddc:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{
const bool branch_taken_0x292de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
if (branch_taken_0x292de0) {
ctx->pc = 0x291CD8u;
if (PS2_CEK(32)) {
return;
}
goto label_291cd8;
}
}
label_292de8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{
const bool branch_taken_0x292dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
if (branch_taken_0x292dec) {
ctx->pc = 0x291D28u;
if (PS2_CEK(32)) {
return;
}
goto label_291d28;
}
}
label_292df4:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
{
const bool branch_taken_0x292e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 2));
if (branch_taken_0x292e08) {
ctx->pc = 0x291E5Cu;
if (PS2_CEK(32)) {
return;
}
goto label_291e5c;
}
}
label_292e10:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292e18 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292e18) {
ctx->pc = 0x291F14u;
if (PS2_CEK(32)) {
return;
}
goto label_291f14;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292e28 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292e28) {
ctx->pc = 0x291F28u;
if (PS2_CEK(32)) {
return;
}
goto label_291f28;
}
}
{
const bool branch_taken_0x292e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292e30) {
ctx->pc = 0x291F14u;
if (PS2_CEK(32)) {
return;
}
goto label_291f14;
}
}
label_292e38:
{
const bool branch_taken_0x292e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
if (branch_taken_0x292e38) {
ctx->pc = 0x2921D4u;
if (PS2_CEK(32)) {
return;
}
goto label_2921d4;
}
}
label_292e40:
{
const bool branch_taken_0x292e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
if (branch_taken_0x292e40) {
ctx->pc = 0x292200u;
if (PS2_CEK(32)) {
return;
}
goto label_292200;
}
}
label_292e48:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
{
const bool branch_taken_0x292e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292e4c) {
ctx->pc = 0x292540u;
if (PS2_CEK(32)) {
return;
}
goto label_292540;
}
}
label_292e54:
{
const bool branch_taken_0x292e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
if (branch_taken_0x292e54) {
ctx->pc = 0x2925D8u;
if (PS2_CEK(32)) {
return;
}
goto label_2925d8;
}
}
label_292e5c:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
{
const bool branch_taken_0x292e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x292e60) {
ctx->pc = 0x292628u;
if (PS2_CEK(32)) {
return;
}
goto label_292628;
}
}
label_292e68:
{
const bool branch_taken_0x292e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
if (branch_taken_0x292e68) {
ctx->pc = 0x2926C0u;
if (PS2_CEK(32)) {
return;
}
goto label_2926c0;
}
}
label_292e70:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
{
const bool branch_taken_0x292e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[5] = FPU_MOV_S(ctx->f[6]);
if (branch_taken_0x292e78) {
ctx->pc = 0x2928E8u;
if (PS2_CEK(32)) {
return;
}
goto label_2928e8;
}
}
label_292e80:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 2));
WRITE16(ADD32(GPR_U32(ctx, 19), 98), (uint16_t)GPR_U32(ctx, 2));
{
const bool branch_taken_0x292e90 = ((ctx->fcr31 & 0x800000));
WRITE16(ADD32(GPR_U32(ctx, 19), 100), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0x292e90) {
goto label_292ebc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
{
const bool branch_taken_0x292eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[2]));
if (branch_taken_0x292eb4) {
goto label_292ee0;
}
}
label_292ebc:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[13]));
label_292ee0:
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
{
const bool branch_taken_0x292ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x292ee8) {
goto label_292f04;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16268 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_292f04:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
{
const bool branch_taken_0x292f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
if (branch_taken_0x292f1c) {
ctx->pc = 0x292AE4u;
if (PS2_CEK(32)) {
return;
}
goto label_292ae4;
}
}
label_292f24:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{
const bool branch_taken_0x292f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
if (branch_taken_0x292f30) {
ctx->pc = 0x292B1Cu;
if (PS2_CEK(32)) {
return;
}
goto label_292b1c;
}
}
label_292f38:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
WRITE16(ADD32(GPR_U32(ctx, 19), 96), (uint16_t)GPR_U32(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
label_292f4c:
SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 98)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x292f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x292f54) {
goto label_293398;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292f6c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292f6c) {
goto label_292f98;
}
}
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292f78 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292f78) {
goto label_292f98;
}
}
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292f88 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x292f88) {
goto label_293398;
}
}
{
const bool branch_taken_0x292f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
if (branch_taken_0x292f90) {
goto label_293398;
}
}
label_292f98:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
WRITE16(ADD32(GPR_U32(ctx, 19), 98), (uint16_t)GPR_U32(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{
const bool branch_taken_0x292fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
if (branch_taken_0x292fa8) {
goto label_293398;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_292fb4:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x292fb8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x292fb8) {
goto label_2930ac;
}
}
{
const bool branch_taken_0x292fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
if (branch_taken_0x292fc0) {
goto label_2930ac;
}
}
label_292fc8:
SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
{
const bool branch_taken_0x292fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x292fcc) {
goto label_2930ac;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15938 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36700);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_SUB_S(ctx->f[10], ctx->f[1]);
ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[3]);
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293018 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293018) {
goto label_293028;
}
}
{
const bool branch_taken_0x293020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x293020) {
goto label_29304c;
}
}
label_293028:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293034 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293034) {
goto label_293044;
}
}
{
const bool branch_taken_0x29303c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x29303c) {
goto label_293048;
}
}
label_293044:
ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_293048:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29304c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293064 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293064) {
goto label_2930ac;
}
}
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942672)));
{
const bool branch_taken_0x293070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x293070) {
goto label_293090;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ABS_S(ctx->f[0]);
ctx->f[0] = FPU_ABS_S(ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293088 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293088) {
goto label_2930ac;
}
}
label_293090:
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934988)));
{
const bool branch_taken_0x293094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x293094) {
goto label_2930ac;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
label_2930ac:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2930c0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2930c0) {
goto label_2930e0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2930d0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2930d0) {
goto label_2931c0;
}
}
{
const bool branch_taken_0x2930d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
if (branch_taken_0x2930d8) {
goto label_2931c0;
}
}
label_2930e0:
SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 98)));
{
const bool branch_taken_0x2930e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x2930e4) {
goto label_2931c0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15938 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36700);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
ctx->f[1] = FPU_SUB_S(ctx->f[9], ctx->f[1]);
ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[3]);
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29312c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x29312c) {
goto label_29313c;
}
}
{
const bool branch_taken_0x293134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
if (branch_taken_0x293134) {
goto label_293160;
}
}
label_29313c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293148 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293148) {
goto label_293158;
}
}
{
const bool branch_taken_0x293150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x293150) {
goto label_29315c;
}
}
label_293158:
ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_29315c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_293160:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293178 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293178) {
goto label_2931c0;
}
}
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942672)));
{
const bool branch_taken_0x293184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x293184) {
goto label_2931a4;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ABS_S(ctx->f[0]);
ctx->f[0] = FPU_ABS_S(ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29319c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29319c) {
goto label_2931c0;
}
}
label_2931a4:
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934988)));
{
const bool branch_taken_0x2931a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x2931a8) {
goto label_2931c0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
label_2931c0:
SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 100)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x2931c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x2931c8) {
goto label_2933bc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2931e0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2931e0) {
goto label_2933bc;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
{
const bool branch_taken_0x2931ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 100), (uint16_t)GPR_U32(ctx, 0));
if (branch_taken_0x2931ec) {
goto label_2933bc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2931f8:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2931fc = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2931fc) {
goto label_29321c;
}
}
{
const bool branch_taken_0x293204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
if (branch_taken_0x293204) {
goto label_29321c;
}
}
label_29320c:
SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 100)));
{
const bool branch_taken_0x293210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x293210) {
goto label_29321c;
}
}
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
label_29321c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293230 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293230) {
goto label_293268;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293244 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293244) {
goto label_2933e0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 48), bits); }
{
const bool branch_taken_0x293260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
if (branch_taken_0x293260) {
goto label_293284;
}
}
label_293268:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293274 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293274) {
goto label_2933f0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 64), bits); }
label_293284:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_293288:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293298 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293298) {
goto label_2932d0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2932ac = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2932ac) {
goto label_29341c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 52), bits); }
{
const bool branch_taken_0x2932c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
if (branch_taken_0x2932c8) {
goto label_2932ec;
}
}
label_2932d0:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2932dc = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2932dc) {
goto label_29342c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 68), bits); }
label_2932ec:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2932f0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293300 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293300) {
goto label_293338;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293314 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293314) {
goto label_293458;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
{
const bool branch_taken_0x293330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
if (branch_taken_0x293330) {
goto label_29337c;
}
}
label_293338:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293344 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293344) {
goto label_29347c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293354 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293354) {
goto label_293468;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
label_29337c:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
SET_GPR_U32(ctx, 31, 0x293388u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
PS2_PANGGIL(0x293C50u, sub_00293C50_0x293c50, 0x293388u);
label_293388:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)250);
{
const bool branch_taken_0x293390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
if (branch_taken_0x293390) {
ctx->pc = 0x292B64u;
if (PS2_CEK(32)) {
return;
}
goto label_292b64;
}
}
label_293398:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2933ac = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2933ac) {
ctx->pc = 0x292FC8u;
if (PS2_CEK(32)) {
return;
}
goto label_292fc8;
}
}
{
const bool branch_taken_0x2933b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x2933b4) {
ctx->pc = 0x292FB4u;
if (PS2_CEK(32)) {
return;
}
goto label_292fb4;
}
}
label_2933bc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2933d0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2933d0) {
ctx->pc = 0x29320Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29320c;
}
}
{
const bool branch_taken_0x2933d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x2933d8) {
ctx->pc = 0x2931F8u;
if (PS2_CEK(32)) {
return;
}
goto label_2931f8;
}
}
label_2933e0:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 0));
{
const bool branch_taken_0x2933e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 20), 64), GPR_U32(ctx, 0));
if (branch_taken_0x2933e8) {
ctx->pc = 0x293284u;
if (PS2_CEK(32)) {
return;
}
goto label_293284;
}
}
label_2933f0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
SET_GPR_U32(ctx, 31, 0x293414u);
ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
PS2_PANGGIL(0x293670u, sub_00293670_0x293670, 0x293414u);
label_293414:
{
const bool branch_taken_0x293414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x293414) {
ctx->pc = 0x293288u;
if (PS2_CEK(32)) {
return;
}
goto label_293288;
}
}
label_29341c:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 0));
{
const bool branch_taken_0x293424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 20), 68), GPR_U32(ctx, 0));
if (branch_taken_0x293424) {
ctx->pc = 0x2932ECu;
if (PS2_CEK(32)) {
return;
}
goto label_2932ec;
}
}
label_29342c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
SET_GPR_U32(ctx, 31, 0x293450u);
ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
PS2_PANGGIL(0x293670u, sub_00293670_0x293670, 0x293450u);
label_293450:
{
const bool branch_taken_0x293450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
if (branch_taken_0x293450) {
ctx->pc = 0x2932F0u;
if (PS2_CEK(32)) {
return;
}
goto label_2932f0;
}
}
label_293458:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 0));
{
const bool branch_taken_0x293460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 20), 72), GPR_U32(ctx, 0));
if (branch_taken_0x293460) {
ctx->pc = 0x29337Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29337c;
}
}
label_293468:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 56), bits); }
{
const bool branch_taken_0x293474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
if (branch_taken_0x293474) {
ctx->pc = 0x29337Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29337c;
}
}
label_29347c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{
const bool branch_taken_0x293480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
if (branch_taken_0x293480) {
ctx->pc = 0x29337Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29337c;
}
}
label_293488:
{
const bool branch_taken_0x293488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 0));
if (branch_taken_0x293488) {
ctx->pc = 0x292B90u;
if (PS2_CEK(32)) {
return;
}
goto label_292b90;
}
}
label_293490:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6512));
{ uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C197Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C197Cu, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C198Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C198Cu, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19ACu, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C199Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C199Cu, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19BCu, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CD0u, _value); } while (0); }
{
const bool branch_taken_0x2934c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7344), bits); }
if (branch_taken_0x2934c8) {
ctx->pc = 0x292DC0u;
if (PS2_CEK(32)) {
return;
}
goto label_292dc0;
}
}
label_2934d0:
{
const bool branch_taken_0x2934d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 0));
if (branch_taken_0x2934d0) {
ctx->pc = 0x292C50u;
if (PS2_CEK(32)) {
return;
}
goto label_292c50;
}
}
label_2934d8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
WRITE16(ADD32(GPR_U32(ctx, 19), 102), (uint16_t)GPR_U32(ctx, 3));
{
const bool branch_taken_0x2934e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 92), bits); }
if (branch_taken_0x2934e4) {
ctx->pc = 0x292C90u;
if (PS2_CEK(32)) {
return;
}
goto label_292c90;
}
}
label_2934ec:
WRITE16(ADD32(GPR_U32(ctx, 19), 102), (uint16_t)GPR_U32(ctx, 0));
{
const bool branch_taken_0x2934f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 0));
if (branch_taken_0x2934f0) {
ctx->pc = 0x292CE8u;
if (PS2_CEK(32)) {
return;
}
goto label_292ce8;
}
}
label_2934f8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 0));
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
{
const bool branch_taken_0x293510 = ((ctx->fcr31 & 0x800000));
WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 3));
if (branch_taken_0x293510) {
goto label_293534;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293520 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293520) {
goto label_293554;
}
}
ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
{
const bool branch_taken_0x29352c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
if (branch_taken_0x29352c) {
ctx->pc = 0x292CF4u;
if (PS2_CEK(32)) {
return;
}
goto label_292cf4;
}
}
label_293534:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_NEG_S(ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293540 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293540) {
goto label_29355c;
}
}
ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
{
const bool branch_taken_0x29354c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
if (branch_taken_0x29354c) {
ctx->pc = 0x292CF4u;
if (PS2_CEK(32)) {
return;
}
goto label_292cf4;
}
}
label_293554:
{
const bool branch_taken_0x293554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
if (branch_taken_0x293554) {
ctx->pc = 0x292CF4u;
if (PS2_CEK(32)) {
return;
}
goto label_292cf4;
}
}
label_29355c:
{
const bool branch_taken_0x29355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
if (branch_taken_0x29355c) {
ctx->pc = 0x292CF4u;
if (PS2_CEK(32)) {
return;
}
goto label_292cf4;
}
}
label_293564:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 60));
SET_GPR_U32(ctx, 31, 0x293588u);
ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
PS2_PANGGIL(0x293670u, sub_00293670_0x293670, 0x293588u);
label_293588:
{
const bool branch_taken_0x293588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x293588) {
ctx->pc = 0x292D14u;
if (PS2_CEK(32)) {
return;
}
goto label_292d14;
}
}
label_293590:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x2935c0u;
}
void sub_002935C0_0x2935c0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x2935c0u, 0)) switch (ctx->pc) {
case 0x29361cu: goto label_29361c;
case 0x293624u: goto label_293624;
case 0x293630u: goto label_293630;
case 0x293648u: goto label_293648;
case 0x293650u: goto label_293650;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1720u, _value); } while (0);
SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959024));
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B30u, _value); } while (0);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B31u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B31u, _value); } while (0);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B32u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B32u, _value); } while (0);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B33u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B33u, _value); } while (0);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1BA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1BA0u, _value); } while (0);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C08u, _value); } while (0);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13E0u, _value); } while (0);
label_29361c:
SET_GPR_U32(ctx, 31, 0x293624u);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
PS2_PANGGIL(0x1FF0A0u, sub_001FF0A0_0x1ff0a0, 0x293624u);
label_293624:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
SET_GPR_U32(ctx, 31, 0x293630u);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
PS2_PANGGIL(0x1AB0F0u, sub_001AB0F0_0x1ab0f0, 0x293630u);
label_293630:
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
{
const bool branch_taken_0x293638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
if (branch_taken_0x293638) {
ctx->pc = 0x29361Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29361c;
}
}
SET_GPR_U32(ctx, 31, 0x293648u);
PS2_PANGGIL(0x2A69E0u, sub_002A69E0_0x2a69e0, 0x293648u);
label_293648:
SET_GPR_U32(ctx, 31, 0x293650u);
PS2_PANGGIL(0x26F690u, sub_0026F690_0x26f690, 0x293650u);
label_293650:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x293670u;
}
void sub_00293670_0x293670(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x293670u, 0)) switch (ctx->pc) {
case 0x2936d0u: goto label_2936d0;
case 0x29375cu: goto label_29375c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
{ float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
{ float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
ctx->f[20] = FPU_MOV_S(ctx->f[15]);
ctx->f[21] = FPU_MOV_S(ctx->f[12]);
ctx->f[23] = FPU_MOV_S(ctx->f[13]);
{ if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[21], ctx->f[20]); }
{ if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[23], ctx->f[20]); }
ctx->f[22] = FPU_MOV_S(ctx->f[14]);
SET_GPR_U32(ctx, 31, 0x2936D0u);
PS2_PANGGIL(0x2937E0u, sub_002937E0_0x2937e0, 0x2936D0u);
label_2936d0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2936e0 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
if (branch_taken_0x2936e0) {
goto label_293764;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2936f0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2936f0) {
ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[23]);
goto label_2937a0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
ctx->f[3] = FPU_SUB_S(ctx->f[23], ctx->f[4]);
ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
ctx->f[5] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[3] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[4]);
ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[1]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
{ if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_29375c:
{
const bool branch_taken_0x29375c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
if (branch_taken_0x29375c) {
goto label_2937b0;
}
}
label_293764:
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
{
const bool branch_taken_0x293798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
if (branch_taken_0x293798) {
ctx->pc = 0x29375Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29375c;
}
}
label_2937a0:
{ float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
{
const bool branch_taken_0x2937a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
if (branch_taken_0x2937a8) {
ctx->pc = 0x29375Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29375c;
}
}
label_2937b0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x2937e0u;
}
void sub_002937E0_0x2937e0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x2937e0u, 0)) switch (ctx->pc) {
case 0x293948u: goto label_293948;
case 0x293a94u: goto label_293a94;
case 0x293ae4u: goto label_293ae4;
case 0x293b8cu: goto label_293b8c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
{ float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{ float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
{ float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
{ float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
ctx->f[24] = FPU_MOV_S(ctx->f[12]);
ctx->f[23] = FPU_MOV_S(ctx->f[13]);
ctx->f[22] = FPU_MOV_S(ctx->f[14]);
ctx->f[21] = FPU_SUB_S(ctx->f[23], ctx->f[24]);
ctx->f[0] = FPU_NEG_S(ctx->f[22]);
{ if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293840 = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x293840) {
goto label_29387c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293850 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293850) {
goto label_29387c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29386c = (!(ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
if (branch_taken_0x29386c) {
goto label_2939a4;
}
}
{
const bool branch_taken_0x293874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x293874) {
goto label_2939a4;
}
}
label_29387c:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293888 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293888) {
goto label_2938c4;
}
}
ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[24]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293898 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293898) {
goto label_2938c4;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{
const bool branch_taken_0x2938bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x2938bc) {
goto label_2939a4;
}
}
label_2938c4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[22]);
ctx->f[2] = FPU_MUL_S(ctx->f[24], ctx->f[5]);
ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[23]));
ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[24]));
ctx->f[4] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[6], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2938f4 = ((ctx->fcr31 & 0x800000));
ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
if (branch_taken_0x2938f4) {
goto label_293b2c;
}
}
ctx->f[20] = FPU_MUL_S(ctx->f[8], ctx->f[7]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
ctx->f[2] = FPU_NEG_S(ctx->f[4]);
{ if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[25] = FPU_DIV_S(ctx->f[2], ctx->f[20]); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[0]));
ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[3]));
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293930 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293930) {
goto label_293b6c;
}
}
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[6], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29393c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29393c) {
goto label_293b84;
}
}
{ float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_293948:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293964 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293964) {
goto label_293974;
}
}
{
const bool branch_taken_0x29396c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x29396c) {
goto label_2939a4;
}
}
label_293974:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29398c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29398c) {
goto label_29399c;
}
}
{
const bool branch_taken_0x293994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x293994) {
goto label_2939a0;
}
}
label_29399c:
ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_2939a0:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_2939a4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x2939a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x2939a8) {
goto label_293a28;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2939e8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2939e8) {
goto label_2939f8;
}
}
{
const bool branch_taken_0x2939f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x2939f0) {
goto label_293a28;
}
}
label_2939f8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293a10 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293a10) {
goto label_293a20;
}
}
{
const bool branch_taken_0x293a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x293a18) {
goto label_293a24;
}
}
label_293a20:
ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_293a24:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_293a28:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[20]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21])));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[1]));
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{
const bool branch_taken_0x293a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
if (branch_taken_0x293a60) {
goto label_293c1c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
ctx->f[1] = FPU_ABS_S(ctx->f[0]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293a8c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293a8c) {
goto label_293bd4;
}
}
label_293a94:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
ctx->f[3] = FPU_ABS_S(ctx->f[0]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293ac0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293ac0) {
goto label_293c1c;
}
}
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
SET_GPR_U32(ctx, 31, 0x293AE4u);
PS2_PANGGIL(0x1C3E40u, sub_001C3E40_0x1c3e40, 0x293AE4u);
label_293ae4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[20]));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21])));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[1]));
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
{
const bool branch_taken_0x293b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
if (branch_taken_0x293b24) {
goto label_293c20;
}
}
label_293b2c:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[6], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293b30 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293b30) {
goto label_293b54;
}
}
ctx->f[0] = FPU_NEG_S(ctx->f[3]);
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
{
const bool branch_taken_0x293b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x293b4c) {
ctx->pc = 0x293948u;
if (PS2_CEK(32)) {
return;
}
goto label_293948;
}
}
label_293b54:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
{
const bool branch_taken_0x293b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x293b64) {
ctx->pc = 0x293948u;
if (PS2_CEK(32)) {
return;
}
goto label_293948;
}
}
label_293b6c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
{
const bool branch_taken_0x293b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x293b7c) {
ctx->pc = 0x293948u;
if (PS2_CEK(32)) {
return;
}
goto label_293948;
}
}
label_293b84:
SET_GPR_U32(ctx, 31, 0x293B8Cu);
PS2_PANGGIL(0x1C3E40u, sub_001C3E40_0x1c3e40, 0x293B8Cu);
label_293b8c:
{ if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
ctx->f[1] = FPU_ADD_S(ctx->f[25], ctx->f[2]);
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293ba8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293ba8) {
goto label_293bc8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293bb8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x293bb8) {
goto label_293bc8;
}
}
{
const bool branch_taken_0x293bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x293bc0) {
ctx->pc = 0x293948u;
if (PS2_CEK(32)) {
return;
}
goto label_293948;
}
}
label_293bc8:
ctx->f[0] = FPU_SUB_S(ctx->f[25], ctx->f[2]);
{
const bool branch_taken_0x293bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x293bcc) {
ctx->pc = 0x293948u;
if (PS2_CEK(32)) {
return;
}
goto label_293948;
}
}
label_293bd4:
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[20]));
ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[21]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[1]));
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{
const bool branch_taken_0x293c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
if (branch_taken_0x293c14) {
ctx->pc = 0x293A94u;
if (PS2_CEK(32)) {
return;
}
goto label_293a94;
}
}
label_293c1c:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_293c20:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x293C50u;
}
void sub_00293C50_0x293c50(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x293c50u, 0)) switch (ctx->pc) {
case 0x293cdcu: goto label_293cdc;
case 0x293cf8u: goto label_293cf8;
case 0x293f40u: goto label_293f40;
case 0x293f50u: goto label_293f50;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6512));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
{ uint32_t bits = FAST_READ32(0x5C19B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = FAST_READ32(0x5C1988u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = FAST_READ32(0x5C19B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7360));
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
SET_GPR_U32(ctx, 31, 0x293CDCu);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
PS2_PANGGIL(0x294E90u, sub_00294E90_0x294e90, 0x293CDCu);
label_293cdc:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7360));
SET_GPR_U32(ctx, 31, 0x293CF8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
PS2_PANGGIL(0x294F70u, sub_00294F70_0x294f70, 0x293CF8u);
label_293cf8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1B68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C5Cu, _value); } while (0); }
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7440));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7360));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CA0u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CA4u, _value); } while (0); }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CA8u, _value); } while (0); }
{ uint32_t bits = FAST_READ32(0x5C1CC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1CC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CACu, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D04u, _value); } while (0); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1CCCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D00u, _value); } while (0); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D0Cu, _value); } while (0); }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D08u, _value); } while (0); }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE0u, _value); } while (0); }
{ uint32_t bits = FAST_READ32(0x5C1D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE4u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CECu, _value); } while (0); }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE8u, _value); } while (0); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C64u, _value); } while (0); }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C60u, _value); } while (0); }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C68u, _value); } while (0); }
{ uint32_t bits = FAST_READ32(0x5C1C34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C6Cu, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C74u, _value); } while (0); }
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C70u, _value); } while (0); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C7Cu, _value); } while (0); }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C78u, _value); } while (0); }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C80u, _value); } while (0); }
{ uint32_t bits = FAST_READ32(0x5C1C4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C84u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C8Cu, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C88u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C94u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C90u, _value); } while (0); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C98u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C9Cu, _value); } while (0); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_U32(ctx, 31, 0x293F40u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
PS2_PANGGIL(0x2945D0u, sub_002945D0_0x2945d0, 0x293F40u);
label_293f40:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x293F50u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
PS2_PANGGIL(0x2945D0u, sub_002945D0_0x2945d0, 0x293F50u);
label_293f50:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x293f70u;
}
void sub_00293F70_0x293f70(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x293f70u, 0)) switch (ctx->pc) {
case 0x294084u: goto label_294084;
case 0x2943ecu: goto label_2943ec;
case 0x2943fcu: goto label_2943fc;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)92 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 6512));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 6960));
{ uint32_t bits = FAST_READ32(0x5C19C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
ctx->f[4] = FPU_MOV_S(ctx->f[20]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293fd8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293fd8) {
ctx->f[3] = FPU_MOV_S(ctx->f[20]);
goto label_293fe0;
}
}
label_293fe0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x293ff0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x293ff0) {
goto label_294014;
}
}
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 48)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 18), 48), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
label_294014:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16908 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 84), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294048 = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
if (branch_taken_0x294048) {
goto label_294054;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_294054:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7428));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 324));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
SET_GPR_U32(ctx, 31, 0x294084u);
PS2_PANGGIL(0x294870u, sub_00294870_0x294870, 0x294084u);
label_294084:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C1D0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D0Cu, _value); } while (0);
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7248));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D00u));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 5));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294150 = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
if (branch_taken_0x294150) {
goto label_29415c;
}
}
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
label_29415c:
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 4));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7248));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C1CACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CACu, _value); } while (0);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7328));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1CA0u));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294290 = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
if (branch_taken_0x294290) {
goto label_29429c;
}
}
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_29429c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[5]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[6], ctx->f[4]); }
ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[6], ctx->f[2]); }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x294328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
if (branch_taken_0x294328) {
goto label_2943fc;
}
}
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294354 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x294354) {
ctx->f[2] = FPU_NEG_S(ctx->f[2]);
goto label_294364;
}
}
{
const bool branch_taken_0x29435c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x29435c) {
goto label_29437c;
}
}
label_294364:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294368 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294368) {
ctx->f[2] = FPU_MOV_S(ctx->f[0]);
goto label_294378;
}
}
{
const bool branch_taken_0x294370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x294370) {
goto label_294378;
}
}
label_294378:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29437c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29438c = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
if (branch_taken_0x29438c) {
goto label_29439c;
}
}
{
const bool branch_taken_0x294394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
if (branch_taken_0x294394) {
goto label_2943b8;
}
}
label_29439c:
ctx->f[4] = FPU_NEG_S(ctx->f[4]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2943a4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2943a4) {
ctx->f[4] = FPU_MOV_S(ctx->f[0]);
goto label_2943b4;
}
}
{
const bool branch_taken_0x2943ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2943ac) {
goto label_2943b4;
}
}
label_2943b4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2943b8:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_U32(ctx, 31, 0x2943ECu);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
PS2_PANGGIL(0x2945D0u, sub_002945D0_0x2945d0, 0x2943ECu);
label_2943ec:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
SET_GPR_U32(ctx, 31, 0x2943FCu);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 132));
PS2_PANGGIL(0x2945D0u, sub_002945D0_0x2945d0, 0x2943FCu);
label_2943fc:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x294430u;
}
void sub_00294430_0x294430(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x294430u, 0)) switch (ctx->pc) {
case 0x2944acu: goto label_2944ac;
case 0x2944fcu: goto label_2944fc;
case 0x294534u: goto label_294534;
case 0x294544u: goto label_294544;
case 0x294554u: goto label_294554;
case 0x294564u: goto label_294564;
case 0x294574u: goto label_294574;
case 0x294584u: goto label_294584;
case 0x294594u: goto label_294594;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6512));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1970u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1970u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1974u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1974u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1978u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1978u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1980u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1980u, _value); } while (0);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1984u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1984u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1988u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1988u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19A0u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19A4u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19A8u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1990u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1990u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1994u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1994u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1998u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1998u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19B0u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C19B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C19B4u, _value); } while (0);
{
const bool branch_taken_0x29448c = ((ctx->fcr31 & 0x800000));
WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
if (branch_taken_0x29448c) {
goto label_29449c;
}
}
{
const bool branch_taken_0x294494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
if (branch_taken_0x294494) {
goto label_2944b0;
}
}
label_29449c:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2944a0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2944a0) {
goto label_29459c;
}
}
ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_2944ac:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
label_2944b0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2944e4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2944e4) {
goto label_2944fc;
}
}
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2944f0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2944f0) {
goto label_2945a8;
}
}
ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_2944fc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
SET_GPR_U32(ctx, 31, 0x294534u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
PS2_PANGGIL(0x1BEF00u, sub_001BEF00_0x1bef00, 0x294534u);
label_294534:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x294544u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0x1BEF00u, sub_001BEF00_0x1bef00, 0x294544u);
label_294544:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x294554u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0x1BEF00u, sub_001BEF00_0x1bef00, 0x294554u);
label_294554:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x294564u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0x1BEF00u, sub_001BEF00_0x1bef00, 0x294564u);
label_294564:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x294574u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
PS2_PANGGIL(0x1BEF00u, sub_001BEF00_0x1bef00, 0x294574u);
label_294574:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x294584u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
PS2_PANGGIL(0x1BEF00u, sub_001BEF00_0x1bef00, 0x294584u);
label_294584:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x294594u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
PS2_PANGGIL(0x1BEF00u, sub_001BEF00_0x1bef00, 0x294594u);
label_294594:
{
const bool branch_taken_0x294594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
if (branch_taken_0x294594) {
goto label_2945b8;
}
}
label_29459c:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{
const bool branch_taken_0x2945a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
if (branch_taken_0x2945a0) {
ctx->pc = 0x2944ACu;
if (PS2_CEK(32)) {
return;
}
goto label_2944ac;
}
}
label_2945a8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{
const bool branch_taken_0x2945ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
if (branch_taken_0x2945ac) {
ctx->pc = 0x2944FCu;
if (PS2_CEK(32)) {
return;
}
goto label_2944fc;
}
}
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2945b8:
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x2945d0u;
}
void sub_002945D0_0x2945d0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x2945d0u, 0)) switch (ctx->pc) {
case 0x2946c0u: goto label_2946c0;
case 0x29471cu: goto label_29471c;
default: break;
}
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17008 << 16));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16960 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294608 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x294608) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
goto label_294618;
}
}
{
const bool branch_taken_0x294610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16672 << 16));
if (branch_taken_0x294610) {
goto label_294648;
}
}
label_294618:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39321);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294634 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294634) {
ctx->f[3] = FPU_MOV_S(ctx->f[1]);
goto label_294644;
}
}
{
const bool branch_taken_0x29463c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x29463c) {
goto label_294644;
}
}
label_294644:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16672 << 16));
label_294648:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294668 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294668) {
goto label_294674;
}
}
ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_294674:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
{
const bool branch_taken_0x29467c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x29467c) {
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
goto label_2946d0;
}
}
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
{
const bool branch_taken_0x294688 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x294688) {
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
goto label_29469c;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{
const bool branch_taken_0x294694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x294694) {
goto label_2946b4;
}
}
label_29469c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2946b4:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2946b8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2946b8) {
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
goto label_294818;
}
}
label_2946c0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x2946c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
if (branch_taken_0x2946c8) {
goto label_294714;
}
}
label_2946d0:
{
const bool branch_taken_0x2946d0 = (GPR_S64(ctx, 7) < 0);
if (branch_taken_0x2946d0) {
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
goto label_2946e4;
}
}
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{
const bool branch_taken_0x2946dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x2946dc) {
goto label_2946fc;
}
}
label_2946e4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2946fc:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294700 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x294700) {
goto label_294710;
}
}
WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 7));
WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 0));
label_294710:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
label_294714:
{
const bool branch_taken_0x294714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x294714) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
goto label_294830;
}
}
label_29471c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 3));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294744 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294744) {
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
goto label_29474c;
}
}
label_29474c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294758 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x294758) {
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
goto label_294760;
}
}
label_294760:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29476c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x29476c) {
ctx->f[3] = FPU_MOV_S(ctx->f[1]);
goto label_294774;
}
}
label_294774:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294780 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x294780) {
ctx->f[1] = FPU_MOV_S(ctx->f[2]);
goto label_294788;
}
}
label_294788:
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[5]));
ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
{
const bool branch_taken_0x2947d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x2947d0) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
goto label_294804;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_294804:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{
const bool branch_taken_0x294810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
if (branch_taken_0x294810) {
goto label_294860;
}
}
label_294818:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 3));
{
const bool branch_taken_0x294828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 0));
if (branch_taken_0x294828) {
ctx->pc = 0x2946C0u;
if (PS2_CEK(32)) {
return;
}
goto label_2946c0;
}
}
label_294830:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
{
const bool branch_taken_0x294858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
if (branch_taken_0x294858) {
ctx->pc = 0x29471Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29471c;
}
}
label_294860:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x294870u;
}
void sub_00294870_0x294870(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x294870u, 0)) switch (ctx->pc) {
case 0x294994u: goto label_294994;
case 0x294af4u: goto label_294af4;
case 0x294bccu: goto label_294bcc;
case 0x294bdcu: goto label_294bdc;
case 0x294bfcu: goto label_294bfc;
case 0x294cf8u: goto label_294cf8;
default: break;
}
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17008 << 16));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2948a8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2948a8) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
goto label_2948b8;
}
}
{
const bool branch_taken_0x2948b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16704 << 16));
if (branch_taken_0x2948b0) {
goto label_2948e4;
}
}
label_2948b8:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2948d0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2948d0) {
ctx->f[0] = FPU_MOV_S(ctx->f[1]);
goto label_2948e0;
}
}
{
const bool branch_taken_0x2948d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2948d8) {
goto label_2948e0;
}
}
label_2948e0:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16704 << 16));
label_2948e4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294904 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294904) {
goto label_294910;
}
}
ctx->f[3] = FPU_MOV_S(ctx->f[1]);
label_294910:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
{
const bool branch_taken_0x294934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x294934) {
goto label_2949a4;
}
}
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
{
const bool branch_taken_0x294940 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x294940) {
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
goto label_294954;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{
const bool branch_taken_0x29494c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x29494c) {
goto label_29496c;
}
}
label_294954:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_29496c:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16656 << 16));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29498c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29498c) {
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
goto label_294b14;
}
}
label_294994:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 56), bits); }
label_2949a4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[7]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[6]));
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2949d8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2949d8) {
goto label_294b74;
}
}
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
{
const bool branch_taken_0x2949e4 = (GPR_S64(ctx, 3) < 0);
if (branch_taken_0x2949e4) {
SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
goto label_2949f8;
}
}
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{
const bool branch_taken_0x2949f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x2949f0) {
goto label_294a10;
}
}
label_2949f8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
label_294a10:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x294a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
if (branch_taken_0x294a2c) {
goto label_294b50;
}
}
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x294a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x294a38) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
goto label_294a80;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[6]));
ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[1]));
ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
{
const bool branch_taken_0x294a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
if (branch_taken_0x294a78) {
goto label_294aa0;
}
}
label_294a80:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[5]));
ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[1]));
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
label_294aa0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294aac = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294aac) {
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
goto label_294ac8;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294abc = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294abc) {
goto label_294ac8;
}
}
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
label_294ac8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294aec = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294aec) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
goto label_294b20;
}
}
label_294af4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x294b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
if (branch_taken_0x294b0c) {
goto label_294b74;
}
}
label_294b14:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
{
const bool branch_taken_0x294b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
if (branch_taken_0x294b18) {
ctx->pc = 0x294994u;
if (PS2_CEK(32)) {
return;
}
goto label_294994;
}
}
label_294b20:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{
const bool branch_taken_0x294b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
if (branch_taken_0x294b48) {
ctx->pc = 0x294AF4u;
if (PS2_CEK(32)) {
return;
}
goto label_294af4;
}
}
label_294b50:
{ float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
{ float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
label_294b74:
SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
{
const bool branch_taken_0x294b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x294b7c) {
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
goto label_294bcc;
}
}
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
{
const bool branch_taken_0x294b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x294b88) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
goto label_294c48;
}
}
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x294b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x294b94) {
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
goto label_294bcc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
{ if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[7], ctx->f[6]); }
ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[1]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_294bcc:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x294bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x294bd4) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
goto label_294c8c;
}
}
label_294bdc:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294be8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x294be8) {
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
goto label_294dc4;
}
}
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 0));
label_294bfc:
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16076 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
{
const bool branch_taken_0x294c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 56), bits); }
if (branch_taken_0x294c40) {
goto label_294dd0;
}
}
label_294c48:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
ctx->f[7] = FPU_ABS_S(ctx->f[1]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294c7c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x294c7c) {
ctx->pc = 0x294BCCu;
if (PS2_CEK(32)) {
return;
}
goto label_294bcc;
}
}
{
const bool branch_taken_0x294c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x294c84) {
ctx->pc = 0x294BCCu;
if (PS2_CEK(32)) {
return;
}
goto label_294bcc;
}
}
label_294c8c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16268 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[5] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
ctx->f[4] = FPU_SUB_S(ctx->f[6], ctx->f[7]);
ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294ccc = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294ccc) {
goto label_294cd8;
}
}
ctx->f[5] = FPU_MOV_S(ctx->f[13]);
label_294cd8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294ce0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294ce0) {
goto label_294d90;
}
}
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x294cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x294cf0) {
ctx->f[4] = FPU_ADD_S(ctx->f[6], ctx->f[7]);
goto label_294d6c;
}
}
label_294cf8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16320 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294d18 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x294d18) {
ctx->pc = 0x294BDCu;
if (PS2_CEK(32)) {
return;
}
goto label_294bdc;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
{
const bool branch_taken_0x294d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x294d64) {
ctx->pc = 0x294BDCu;
if (PS2_CEK(32)) {
return;
}
goto label_294bdc;
}
}
label_294d6c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
ctx->f[1] = FPU_ABS_S(ctx->f[1]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294d88 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x294d88) {
ctx->pc = 0x294CF8u;
if (PS2_CEK(32)) {
return;
}
goto label_294cf8;
}
}
label_294d90:
WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65512);
WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
{
const bool branch_taken_0x294dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x294dbc) {
ctx->pc = 0x294BDCu;
if (PS2_CEK(32)) {
return;
}
goto label_294bdc;
}
}
label_294dc4:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
{
const bool branch_taken_0x294dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 3));
if (branch_taken_0x294dc8) {
ctx->pc = 0x294BFCu;
if (PS2_CEK(32)) {
return;
}
goto label_294bfc;
}
}
label_294dd0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x294de0u;
}
void sub_00294DE0_0x294de0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x294e90u;
}
void sub_00294E90_0x294e90(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x294f70u;
}
void sub_00294F70_0x294f70(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294fc8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294fc8) {
goto label_295024;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294fd8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294fd8) {
goto label_295024;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x294fe8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x294fe8) {
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
goto label_295008;
}
}
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
{
const bool branch_taken_0x295000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
if (branch_taken_0x295000) {
goto label_295024;
}
}
label_295008:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14119 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50604);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_295024:
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 5));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14459 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43138);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2950e8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2950e8) {
goto label_2950fc;
}
}
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
ctx->f[2] = FPU_MOV_S(ctx->f[1]);
WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
label_2950fc:
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
{ __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[6]));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x295140u;
}
void sub_00295140_0x295140(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 0)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
{ uint32_t bits = FAST_READ32(0x38E5A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 7));
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29518c = (!(ctx->fcr31 & 0x800000));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
if (branch_taken_0x29518c) {
goto label_2951ec;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29519c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29519c) {
goto label_2951ec;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2951ac = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2951ac) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46887 << 16));
goto label_2951d0;
}
}
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
{
const bool branch_taken_0x2951c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
if (branch_taken_0x2951c8) {
goto label_2951ec;
}
}
label_2951d0:
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50604);
WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_2951ec:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14459 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43138);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x295268 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x295268) {
goto label_295280;
}
}
SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 0)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 5));
label_295280:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
{ __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
{ __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[6]));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x2952d0u;
}
void sub_002952D0_0x2952d0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x2952d0u, 0)) switch (ctx->pc) {
case 0x2952e0u: goto label_2952e0;
case 0x2952e8u: goto label_2952e8;
case 0x2952f0u: goto label_2952f0;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
SET_GPR_U32(ctx, 31, 0x2952E0u);
PS2_PANGGIL(0x291C50u, sub_00291C50_0x291c50, 0x2952E0u);
label_2952e0:
SET_GPR_U32(ctx, 31, 0x2952E8u);
PS2_PANGGIL(0x2913E0u, sub_002913E0_0x2913e0, 0x2952E8u);
label_2952e8:
SET_GPR_U32(ctx, 31, 0x2952F0u);
PS2_PANGGIL(0x28F9E0u, sub_0028F9E0_0x28f9e0, 0x2952F0u);
label_2952f0:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x295300u;
}
void sub_00295300_0x295300(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x295300u, 0)) switch (ctx->pc) {
case 0x2953d4u: goto label_2953d4;
case 0x29542cu: goto label_29542c;
case 0x29556cu: goto label_29556c;
case 0x29559cu: goto label_29559c;
case 0x2956a8u: goto label_2956a8;
case 0x295778u: goto label_295778;
case 0x2957c4u: goto label_2957c4;
case 0x2957e8u: goto label_2957e8;
case 0x295804u: goto label_295804;
case 0x2958d0u: goto label_2958d0;
case 0x2958fcu: goto label_2958fc;
case 0x295924u: goto label_295924;
case 0x295a08u: goto label_295a08;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13DCu));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
{
const bool branch_taken_0x29532c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x29532c) {
goto label_295734;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C13A0u));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
{
const bool branch_taken_0x295340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x295340) {
goto label_295734;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C1732u));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
{
const bool branch_taken_0x295358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
if (branch_taken_0x295358) {
goto label_295394;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14537 << 16));
SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C1430u));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
{
const bool branch_taken_0x29538c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
if (branch_taken_0x29538c) {
goto label_2953b8;
}
}
label_295394:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14537 << 16));
SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x5C1430u));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2953b8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
SET_GPR_U32(ctx, 31, 0x2953D4u);
ctx->f[12] = FPU_MOV_S(ctx->f[20]);
PS2_PANGGIL(0x11CF68u, sub_0011CF68_0x11cf68, 0x2953D4u);
label_2953d4:
ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2953e8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2953e8) {
goto label_295400;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_295400:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U32(ctx, 31, 0x29542Cu);
ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
PS2_PANGGIL(0x1040A0u, sub_001040A0_0x1040a0, 0x29542Cu);
label_29542c:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
{ uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 9));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 16)));
ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 32)));
ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 48)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
{ __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
{ __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
{ __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[8]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 9));
{ float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D10u, _value); } while (0); }
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D14u, _value); } while (0); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D1Cu, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D18u, _value); } while (0); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 16)));
ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 32)));
ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 48)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
{ __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
{ __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
{ __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[8]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C13B5u));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 7424), bits); }
WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 7428), bits); }
WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7436), bits); }
{
const bool branch_taken_0x29555c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7432), bits); }
if (branch_taken_0x29555c) {
goto label_2955e0;
}
}
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_29556c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
{
const bool branch_taken_0x295574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x295574) {
goto label_295584;
}
}
{
const bool branch_taken_0x29557c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
if (branch_taken_0x29557c) {
goto label_295594;
}
}
label_295584:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5024));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
label_295594:
SET_GPR_U32(ctx, 31, 0x29559Cu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
PS2_PANGGIL(0x295DC0u, sub_00295DC0_0x295dc0, 0x29559Cu);
label_29559c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C13B5u));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
{
const bool branch_taken_0x2955d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x2955d8) {
ctx->pc = 0x29556Cu;
if (PS2_CEK(32)) {
return;
}
goto label_29556c;
}
}
label_2955e0:
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x2955e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x2955e4) {
goto label_295620;
}
}
{ uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_295620:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C13B0u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
{
const bool branch_taken_0x29562c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x29562c) {
goto label_295700;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
{
const bool branch_taken_0x295638 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x295638) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967273));
goto label_2956a0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0x295644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x295644) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_295658;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_295658:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959028));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49187 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967113));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
{
const bool branch_taken_0x295698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
if (branch_taken_0x295698) {
goto label_2956d0;
}
}
label_2956a0:
SET_GPR_U32(ctx, 31, 0x2956A8u);
PS2_PANGGIL(0x28EAC0u, sub_0028EAC0_0x28eac0, 0x2956A8u);
label_2956a8:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49187 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 57)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967113));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2956d0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2956f4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2956f4) {
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
goto label_295700;
}
}
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_295700:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7440));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D00u));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_295734:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C13B6u));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65311);
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13DCu));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x295750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 3), 5046), (uint16_t)GPR_U32(ctx, 4));
if (branch_taken_0x295750) {
goto label_2957cc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13B4u));
{
const bool branch_taken_0x295760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x295760) {
goto label_2957cc;
}
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_U32(ctx, 31, 0x295778u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
PS2_PANGGIL(0x295EC0u, sub_00295EC0_0x295ec0, 0x295778u);
label_295778:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D00u, _value); } while (0); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D04u, _value); } while (0); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D08u, _value); } while (0); }
SET_GPR_U32(ctx, 31, 0x2957C4u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7436), bits); }
PS2_PANGGIL(0x294F70u, sub_00294F70_0x294f70, 0x2957C4u);
label_2957c4:
{
const bool branch_taken_0x2957c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2957c4) {
goto label_2958f0;
}
}
label_2957cc:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13B4u));
{
const bool branch_taken_0x2957d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x2957d4) {
goto label_2958b4;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_U32(ctx, 31, 0x2957E8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x295EC0u, sub_00295EC0_0x295ec0, 0x2957E8u);
label_2957e8:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
SET_GPR_U32(ctx, 31, 0x295804u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
PS2_PANGGIL(0x294F70u, sub_00294F70_0x294f70, 0x295804u);
label_295804:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7248));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7200));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x295858 = (!(ctx->fcr31 & 0x800000));
WRITE32(ADD32(GPR_U32(ctx, 2), 7260), GPR_U32(ctx, 4));
if (branch_taken_0x295858) {
goto label_295868;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C5Cu, _value); } while (0); }
label_295868:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C1C5Cu));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7200));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7248));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
{
const bool branch_taken_0x2958ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
if (branch_taken_0x2958ac) {
goto label_2958d0;
}
}
label_2958b4:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
SET_GPR_U32(ctx, 31, 0x2958D0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
PS2_PANGGIL(0x294F70u, sub_00294F70_0x294f70, 0x2958D0u);
label_2958d0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1CF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CF0u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1CF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CF4u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1CF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CF8u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1CFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CFCu, _value); } while (0);
label_2958f0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_U32(ctx, 31, 0x2958FCu);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
PS2_PANGGIL(0x2905D0u, sub_002905D0_0x2905d0, 0x2958FCu);
label_2958fc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x5C13B4u));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
{
const bool branch_taken_0x29590c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x29590c) {
goto label_295958;
}
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5024));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_295924:
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
{
const bool branch_taken_0x29592c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x29592c) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
goto label_29593c;
}
}
{
const bool branch_taken_0x295934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x295934) {
goto label_295940;
}
}
label_29593c:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
label_295940:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
{
const bool branch_taken_0x295950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 4));
if (branch_taken_0x295950) {
ctx->pc = 0x295924u;
if (PS2_CEK(32)) {
return;
}
goto label_295924;
}
}
label_295958:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13B8u));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13E0u));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) | GPR_U64(ctx, 4));
{
const bool branch_taken_0x29596c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
if (branch_taken_0x29596c) {
goto label_2959b0;
}
}
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
{
const bool branch_taken_0x295978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0x295978) {
goto label_295994;
}
}
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C13B6u));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C13B6u, _value); } while (0);
label_295994:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C13B6u));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C13E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13E0u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C13B6u, _value); } while (0);
label_2959b0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C13DCu));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x2959bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x2959bc) {
goto label_295a08;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2959d8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2959d8) {
goto label_2959e8;
}
}
{
const bool branch_taken_0x2959e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x2959e0) {
goto label_2959fc;
}
}
label_2959e8:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2959ec = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2959ec) {
ctx->f[12] = FPU_NEG_S(ctx->f[12]);
goto label_2959fc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2959fc:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_U32(ctx, 31, 0x295A08u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7424));
PS2_PANGGIL(0x29A4F0u, sub_0029A4F0_0x29a4f0, 0x295A08u);
label_295a08:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x295a30u;
}
void sub_00295A30_0x295a30(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x295a30u, 0)) switch (ctx->pc) {
case 0x295ac0u: goto label_295ac0;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
{
const bool branch_taken_0x295a3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
if (branch_taken_0x295a3c) {
goto label_295a94;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)27) ? 1 : 0);
{
const bool branch_taken_0x295a48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x295a48) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967273));
goto label_295ab8;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
{
const bool branch_taken_0x295a54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
if (branch_taken_0x295a54) {
goto label_295a7c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
{
const bool branch_taken_0x295a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
if (branch_taken_0x295a60) {
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
goto label_295a70;
}
}
{
const bool branch_taken_0x295a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x295a68) {
goto label_295a88;
}
}
label_295a70:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{
const bool branch_taken_0x295a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x295a74) {
goto label_295ac8;
}
}
label_295a7c:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x295a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
if (branch_taken_0x295a80) {
goto label_295acc;
}
}
label_295a88:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x295a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x295a8c) {
goto label_295ac8;
}
}
label_295a94:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{
const bool branch_taken_0x295ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x295ab0) {
goto label_295ac8;
}
}
label_295ab8:
SET_GPR_U32(ctx, 31, 0x295AC0u);
PS2_PANGGIL(0x28EAC0u, sub_0028EAC0_0x28eac0, 0x295AC0u);
label_295ac0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_295ac8:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_295acc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x295ae0u;
}
void sub_00295AE0_0x295ae0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x295ae0u, 0)) switch (ctx->pc) {
case 0x295b88u: goto label_295b88;
case 0x295c0cu: goto label_295c0c;
case 0x295c4cu: goto label_295c4c;
case 0x295cbcu: goto label_295cbc;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
{
const bool branch_taken_0x295af4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x295af4) {
goto label_295c54;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)27) ? 1 : 0);
{
const bool branch_taken_0x295b00 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x295b00) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967273));
goto label_295cb4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
{
const bool branch_taken_0x295b0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x295b0c) {
WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
goto label_295c38;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
{
const bool branch_taken_0x295b18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x295b18) {
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
goto label_295b28;
}
}
{
const bool branch_taken_0x295b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
if (branch_taken_0x295b20) {
goto label_295c44;
}
}
label_295b28:
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
{
const bool branch_taken_0x295b2c = (GPR_S64(ctx, 2) < 0);
if (branch_taken_0x295b2c) {
SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
goto label_295b40;
}
}
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x295b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x295b38) {
goto label_295b58;
}
}
label_295b40:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_295b58:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
SET_GPR_U32(ctx, 31, 0x295B88u);
PS2_PANGGIL(0x11CE68u, sub_0011CE68_0x11ce68, 0x295B88u);
label_295b88:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
{
const bool branch_taken_0x295bb0 = (GPR_S64(ctx, 2) < 0);
if (branch_taken_0x295bb0) {
SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
goto label_295bc4;
}
}
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x295bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x295bbc) {
goto label_295bdc;
}
}
label_295bc4:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_295bdc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
SET_GPR_U32(ctx, 31, 0x295C0Cu);
PS2_PANGGIL(0x11D198u, sub_0011D198_0x11d198, 0x295C0Cu);
label_295c0c:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
{
const bool branch_taken_0x295c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
if (branch_taken_0x295c30) {
goto label_295c4c;
}
}
label_295c38:
WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
{
const bool branch_taken_0x295c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
if (branch_taken_0x295c3c) {
goto label_295c4c;
}
}
label_295c44:
WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_295c4c:
{
const bool branch_taken_0x295c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
if (branch_taken_0x295c4c) {
goto label_295d08;
}
}
label_295c54:
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17280 << 16));
{ uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
{
const bool branch_taken_0x295cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
if (branch_taken_0x295cac) {
ctx->pc = 0x295C4Cu;
if (PS2_CEK(32)) {
return;
}
goto label_295c4c;
}
}
label_295cb4:
SET_GPR_U32(ctx, 31, 0x295CBCu);
PS2_PANGGIL(0x28EAC0u, sub_0028EAC0_0x28eac0, 0x295CBCu);
label_295cbc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{ uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
{ uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
{
const bool branch_taken_0x295d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
if (branch_taken_0x295d00) {
ctx->pc = 0x295C4Cu;
if (PS2_CEK(32)) {
return;
}
goto label_295c4c;
}
}
label_295d08:
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x295d20u;
}
void sub_00295D20_0x295d20(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x295d20u, 0)) switch (ctx->pc) {
case 0x295da4u: goto label_295da4;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
{
const bool branch_taken_0x295d2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
if (branch_taken_0x295d2c) {
goto label_295d7c;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)27) ? 1 : 0);
{
const bool branch_taken_0x295d38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x295d38) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967273));
goto label_295d9c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
{
const bool branch_taken_0x295d44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
if (branch_taken_0x295d44) {
goto label_295d68;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
{
const bool branch_taken_0x295d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
if (branch_taken_0x295d50) {
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
goto label_295d60;
}
}
{
const bool branch_taken_0x295d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x295d58) {
goto label_295d74;
}
}
label_295d60:
{
const bool branch_taken_0x295d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
if (branch_taken_0x295d60) {
goto label_295da8;
}
}
label_295d68:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{
const bool branch_taken_0x295d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5168)));
if (branch_taken_0x295d6c) {
goto label_295da8;
}
}
label_295d74:
{
const bool branch_taken_0x295d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
if (branch_taken_0x295d74) {
goto label_295dac;
}
}
label_295d7c:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0x295d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
if (branch_taken_0x295d94) {
goto label_295da8;
}
}
label_295d9c:
SET_GPR_U32(ctx, 31, 0x295DA4u);
PS2_PANGGIL(0x28EAC0u, sub_0028EAC0_0x28eac0, 0x295DA4u);
label_295da4:
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
label_295da8:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_295dac:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x295dc0u;
}
void sub_00295DC0_0x295dc0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x295dc0u, 0)) switch (ctx->pc) {
case 0x295e50u: goto label_295e50;
case 0x295e94u: goto label_295e94;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
{
const bool branch_taken_0x295dd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x295dd4) {
goto label_295e58;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)27) ? 1 : 0);
{
const bool branch_taken_0x295de0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x295de0) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967273));
goto label_295e8c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
{
const bool branch_taken_0x295dec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x295dec) {
goto label_295e2c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
{
const bool branch_taken_0x295df8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0x295df8) {
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
goto label_295e08;
}
}
{
const bool branch_taken_0x295e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x295e00) {
goto label_295e50;
}
}
label_295e08:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{
const bool branch_taken_0x295e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
if (branch_taken_0x295e24) {
goto label_295e50;
}
}
label_295e2c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1420u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1424u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
{ uint32_t bits = FAST_READ32(0x5C1428u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_295e50:
{
const bool branch_taken_0x295e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
if (branch_taken_0x295e50) {
goto label_295eb0;
}
}
label_295e58:
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{
const bool branch_taken_0x295e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
if (branch_taken_0x295e84) {
ctx->pc = 0x295E50u;
if (PS2_CEK(32)) {
return;
}
goto label_295e50;
}
}
label_295e8c:
SET_GPR_U32(ctx, 31, 0x295E94u);
PS2_PANGGIL(0x28EAC0u, sub_0028EAC0_0x28eac0, 0x295E94u);
label_295e94:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{
const bool branch_taken_0x295ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
if (branch_taken_0x295ea8) {
ctx->pc = 0x295E50u;
if (PS2_CEK(32)) {
return;
}
goto label_295e50;
}
}
label_295eb0:
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x295ec0u;
}
void sub_00295EC0_0x295ec0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x295ec0u, 0)) switch (ctx->pc) {
case 0x295f28u: goto label_295f28;
case 0x296050u: goto label_296050;
case 0x296274u: goto label_296274;
case 0x2968acu: goto label_2968ac;
case 0x2968c0u: goto label_2968c0;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C13B6u));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5040));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
{
const bool branch_taken_0x295f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 5172), GPR_U32(ctx, 4));
if (branch_taken_0x295f18) {
goto label_295f3c;
}
}
SET_GPR_U32(ctx, 31, 0x295F28u);
PS2_PANGGIL(0x297360u, sub_00297360_0x297360, 0x295F28u);
label_295f28:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5C13B6u));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C13B6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C13B6u, _value); } while (0);
label_295f3c:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x295f50 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x295f50) {
goto label_295f60;
}
}
{
const bool branch_taken_0x295f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[4] = FPU_MOV_S(ctx->f[3]);
if (branch_taken_0x295f58) {
goto label_295f74;
}
}
label_295f60:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x295f64 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x295f64) {
ctx->f[4] = FPU_NEG_S(ctx->f[3]);
goto label_295f74;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_295f74:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
{ if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x295fa0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x295fa0) {
goto label_295fb0;
}
}
{
const bool branch_taken_0x295fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
if (branch_taken_0x295fa8) {
goto label_295fc8;
}
}
label_295fb0:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x295fb4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x295fb4) {
ctx->f[3] = FPU_NEG_S(ctx->f[3]);
goto label_295fc4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_295fc4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
label_295fc8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x5C13B4u));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
{
const bool branch_taken_0x296000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
if (branch_taken_0x296000) {
goto label_29615c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
{ uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5024));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
ctx->f[5] = FPU_MOV_S(ctx->f[14]);
label_296050:
SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
{
const bool branch_taken_0x296058 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
if (branch_taken_0x296058) {
SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
goto label_296068;
}
}
{
const bool branch_taken_0x296060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x296060) {
goto label_29606c;
}
}
label_296068:
SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 16)));
label_29606c:
SET_GPR_U64(ctx, 20, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
ctx->f[10] = FPU_ADD_S(ctx->f[11], ctx->f[4]);
{ float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
ctx->f[6] = FPU_ADD_S(ctx->f[9], ctx->f[1]);
ctx->f[4] = FPU_SUB_S(ctx->f[11], ctx->f[4]);
ctx->f[1] = FPU_SUB_S(ctx->f[9], ctx->f[1]);
{ float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
{ float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
{
const bool branch_taken_0x2960cc = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
if (branch_taken_0x2960cc) {
goto label_29612c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2960dc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2960dc) {
ctx->f[1] = FPU_MOV_S(ctx->f[10]);
goto label_2960e4;
}
}
label_2960e4:
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2960f4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2960f4) {
ctx->f[1] = FPU_MOV_S(ctx->f[4]);
goto label_2960fc;
}
}
label_2960fc:
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296108 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296108) {
ctx->f[1] = FPU_MOV_S(ctx->f[20]);
goto label_296110;
}
}
label_296110:
ctx->f[20] = FPU_MOV_S(ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29611c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x29611c) {
ctx->f[1] = FPU_MOV_S(ctx->f[21]);
goto label_296124;
}
}
label_296124:
{
const bool branch_taken_0x296124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[21] = FPU_MOV_S(ctx->f[1]);
if (branch_taken_0x296124) {
goto label_29614c;
}
}
label_29612c:
ctx->f[21] = FPU_MOV_S(ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
{ float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
ctx->f[20] = FPU_MOV_S(ctx->f[4]);
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_29614c:
SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
{
const bool branch_taken_0x296154 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[0]);
if (branch_taken_0x296154) {
ctx->pc = 0x296050u;
if (PS2_CEK(32)) {
return;
}
goto label_296050;
}
}
label_29615c:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[20]);
ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[21]);
ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 25, (int32_t)FAST_READ32(0x5C13B8u));
ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
ctx->f[10] = FPU_ADD_S(ctx->f[20], ctx->f[4]);
ctx->f[3] = FPU_SUB_S(ctx->f[8], ctx->f[4]);
ctx->f[9] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
ctx->f[6] = FPU_NEG_S(ctx->f[8]);
ctx->f[4] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
ctx->f[1] = FPU_SUB_S(ctx->f[7], ctx->f[1]);
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
ctx->f[5] = FPU_NEG_S(ctx->f[7]);
ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
{
const bool branch_taken_0x296210 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
if (branch_taken_0x296210) {
goto label_296784;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16396 << 16));
SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
{ uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
ctx->f[17] = FPU_MOV_S(ctx->f[4]);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
ctx->f[16] = FPU_MOV_S(ctx->f[4]);
ctx->f[1] = FPU_MOV_S(ctx->f[4]);
ctx->f[0] = FPU_MOV_S(ctx->f[4]);
{
const bool branch_taken_0x29626c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[15] = FPU_MOV_S(ctx->f[4]);
if (branch_taken_0x29626c) {
goto label_296480;
}
}
label_296274:
SET_GPR_U64(ctx, 20, GPR_U64(ctx, 25) & GPR_U64(ctx, 21));
{
const bool branch_taken_0x296278 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
if (branch_taken_0x296278) {
goto label_296474;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 24), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 24), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 24), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
ctx->f[19] = FPU_ADD_S(ctx->f[20], ctx->f[10]);
{ float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
ctx->f[10] = FPU_SUB_S(ctx->f[20], ctx->f[10]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
{ float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[19])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{ float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
ctx->f[11] = FPU_ADD_S(ctx->f[18], ctx->f[14]);
ctx->f[10] = FPU_SUB_S(ctx->f[18], ctx->f[14]);
{ float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
{
const bool branch_taken_0x2962c8 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
if (branch_taken_0x2962c8) {
goto label_2962d8;
}
}
{
const bool branch_taken_0x2962d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
if (branch_taken_0x2962d0) {
goto label_2962e0;
}
}
label_2962d8:
ctx->f[9] = FPU_MOV_S(ctx->f[19]);
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_2962e0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2962ec = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2962ec) {
ctx->f[9] = FPU_MOV_S(ctx->f[10]);
goto label_2962f4;
}
}
label_2962f4:
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296304 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296304) {
ctx->f[10] = FPU_MOV_S(ctx->f[9]);
goto label_29630c;
}
}
label_29630c:
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29631c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x29631c) {
ctx->f[10] = FPU_MOV_S(ctx->f[9]);
goto label_296324;
}
}
label_296324:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
ctx->f[9] = FPU_ABS_S(ctx->f[9]);
{ if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = FPU_DIV_S(ctx->f[9], ctx->f[12]); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
ctx->f[9] = FPU_ABS_S(ctx->f[9]);
{ if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[9], ctx->f[13]); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[10], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29634c = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
if (branch_taken_0x29634c) {
goto label_29635c;
}
}
{
const bool branch_taken_0x296354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[18] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
if (branch_taken_0x296354) {
goto label_296364;
}
}
label_29635c:
ctx->f[9] = FPU_MOV_S(ctx->f[10]);
ctx->f[18] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
label_296364:
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[18], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296368 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
if (branch_taken_0x296368) {
goto label_296378;
}
}
{
const bool branch_taken_0x296370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[18] = FPU_MOV_S(ctx->f[2]);
if (branch_taken_0x296370) {
goto label_29638c;
}
}
label_296378:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[18], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29637c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29637c) {
goto label_29638c;
}
}
{
const bool branch_taken_0x296384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[18] = FPU_MOV_S(ctx->f[1]);
if (branch_taken_0x296384) {
goto label_29638c;
}
}
label_29638c:
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296390 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
if (branch_taken_0x296390) {
goto label_296438;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2963a4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2963a4) {
goto label_2963bc;
}
}
ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[10]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[10]));
ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[18], ctx->f[9]));
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
label_2963bc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2963c8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2963c8) {
goto label_2963e4;
}
}
ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[10]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[17], ctx->f[10]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[9]));
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
label_2963e4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2963f0 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2963f0) {
goto label_29640c;
}
}
ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[10]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[16], ctx->f[10]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[9]));
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
label_29640c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296418 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296418) {
goto label_296468;
}
}
ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[10]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[15], ctx->f[10]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[9]));
{
const bool branch_taken_0x296430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
if (branch_taken_0x296430) {
goto label_296468;
}
}
label_296438:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[18]);
ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[18]);
ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[18]);
ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[18]);
{ float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
{ float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
label_296468:
ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
SET_GPR_U64(ctx, 20, ~(GPR_U64(ctx, 21) | GPR_U64(ctx, 0)));
SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 20));
label_296474:
SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 12));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_296480:
SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 25)) ? 1 : 0);
SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x296488 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
if (branch_taken_0x296488) {
goto label_29649c;
}
}
SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)29) ? 1 : 0);
{
const bool branch_taken_0x296494 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
if (branch_taken_0x296494) {
SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 12) & 0x1F));
ctx->pc = 0x296274u;
if (PS2_CEK(32)) {
return;
}
goto label_296274;
}
}
label_29649c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
ctx->f[9] = FPU_SUB_S(ctx->f[1], ctx->f[14]);
ctx->f[11] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[10]);
ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
ctx->f[2] = FPU_SUB_S(ctx->f[8], ctx->f[4]);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[4]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[11]);
ctx->f[3] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
ctx->f[3] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
ctx->f[2] = FPU_SUB_S(ctx->f[7], ctx->f[11]);
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
ctx->f[2] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
ctx->f[9] = FPU_ADD_S(ctx->f[14], ctx->f[11]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
{ uint32_t bits = FAST_READ32(0x5C13C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
ctx->f[5] = FPU_SUB_S(ctx->f[9], ctx->f[5]);
ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{ float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
{
const bool branch_taken_0x296568 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
if (branch_taken_0x296568) {
goto label_296578;
}
}
{
const bool branch_taken_0x296570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
if (branch_taken_0x296570) {
goto label_296580;
}
}
label_296578:
ctx->f[4] = FPU_MOV_S(ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_296580:
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29658c = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
if (branch_taken_0x29658c) {
goto label_2965a0;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
{
const bool branch_taken_0x296598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
if (branch_taken_0x296598) {
goto label_2965a8;
}
}
label_2965a0:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_2965a8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2965b8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2965b8) {
ctx->f[1] = FPU_MOV_S(ctx->f[2]);
goto label_2965c0;
}
}
label_2965c0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2965d4 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2965d4) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
goto label_2965e8;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
{
const bool branch_taken_0x2965e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
if (branch_taken_0x2965e0) {
goto label_2965ec;
}
}
label_2965e8:
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_2965ec:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[1] = FPU_NEG_S(ctx->f[1]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2965fc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2965fc) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
goto label_29660c;
}
}
{
const bool branch_taken_0x296604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
if (branch_taken_0x296604) {
goto label_296628;
}
}
label_29660c:
ctx->f[1] = FPU_NEG_S(ctx->f[1]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296614 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296614) {
ctx->f[1] = FPU_MOV_S(ctx->f[2]);
goto label_296624;
}
}
{
const bool branch_taken_0x29661c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x29661c) {
goto label_296624;
}
}
label_296624:
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
label_296628:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[5] = FPU_NEG_S(ctx->f[1]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296638 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296638) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
goto label_296648;
}
}
{
const bool branch_taken_0x296640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
if (branch_taken_0x296640) {
goto label_296664;
}
}
label_296648:
ctx->f[5] = FPU_NEG_S(ctx->f[1]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296650 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296650) {
ctx->f[5] = FPU_MOV_S(ctx->f[2]);
goto label_296660;
}
}
{
const bool branch_taken_0x296658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x296658) {
goto label_296660;
}
}
label_296660:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
label_296664:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
{
const bool branch_taken_0x296690 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
if (branch_taken_0x296690) {
goto label_2967b0;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[4] = FPU_SUB_S(ctx->f[10], ctx->f[4]);
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
ctx->f[3] = FPU_SUB_S(ctx->f[8], ctx->f[3]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[10]);
ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[8]);
ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[10]);
ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[8]);
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
{ float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
{ float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
{
const bool branch_taken_0x296718 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
if (branch_taken_0x296718) {
goto label_296728;
}
}
{
const bool branch_taken_0x296720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
if (branch_taken_0x296720) {
goto label_296730;
}
}
label_296728:
ctx->f[9] = FPU_MOV_S(ctx->f[2]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_296730:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296738 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x296738) {
goto label_296748;
}
}
{
const bool branch_taken_0x296740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
if (branch_taken_0x296740) {
goto label_296750;
}
}
label_296748:
ctx->f[0] = FPU_MOV_S(ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_296750:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29675c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x29675c) {
ctx->f[1] = FPU_MOV_S(ctx->f[0]);
goto label_296764;
}
}
label_296764:
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296774 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296774) {
ctx->f[1] = FPU_MOV_S(ctx->f[0]);
goto label_29677c;
}
}
label_29677c:
{
const bool branch_taken_0x29677c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
if (branch_taken_0x29677c) {
goto label_2967b0;
}
}
label_296784:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
{ float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
{
const bool branch_taken_0x296798 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
if (branch_taken_0x296798) {
goto label_2967b0;
}
}
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_2967b0:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 192), bits); }
{
const bool branch_taken_0x2967dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 196), bits); }
if (branch_taken_0x2967dc) {
goto label_2968ac;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2967f4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2967f4) {
goto label_296800;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_296800:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296810 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296810) {
goto label_29681c;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_29681c:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29682c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29682c) {
goto label_296838;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_296838:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296848 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296848) {
goto label_296854;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_296854:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
{ if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
SET_GPR_U32(ctx, 31, 0x2968ACu);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
PS2_PANGGIL(0x296970u, sub_00296970_0x296970, 0x2968ACu);
label_2968ac:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
SET_GPR_U32(ctx, 31, 0x2968C0u);
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x294E90u, sub_00294E90_0x294e90, 0x2968C0u);
label_2968c0:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7248));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
{ __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x296970u;
}
void sub_00296970_0x296970(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x296970u, 0)) switch (ctx->pc) {
case 0x2969e4u: goto label_2969e4;
case 0x296a44u: goto label_296a44;
case 0x296a50u: goto label_296a50;
case 0x296cf8u: goto label_296cf8;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
{ float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
{ uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
ctx->f[21] = FPU_MOV_S(ctx->f[12]);
WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2969d0 = ((ctx->fcr31 & 0x800000));
ctx->f[20] = FPU_MOV_S(ctx->f[13]);
if (branch_taken_0x2969d0) {
goto label_296ccc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_U32(ctx, 31, 0x2969E4u);
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5042)));
PS2_PANGGIL(0x295D20u, sub_00295D20_0x295d20, 0x2969E4u);
label_2969e4:
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{
const bool branch_taken_0x2969f4 = (GPR_S64(ctx, 4) < 0);
if (branch_taken_0x2969f4) {
SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
goto label_296a08;
}
}
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0x296a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0x296a00) {
goto label_296a20;
}
}
label_296a08:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_296a20:
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
SET_GPR_U32(ctx, 31, 0x296A44u);
ctx->f[12] = FPU_MOV_S(ctx->f[22]);
PS2_PANGGIL(0x11CE68u, sub_0011CE68_0x11ce68, 0x296A44u);
label_296a44:
ctx->f[12] = FPU_MOV_S(ctx->f[22]);
SET_GPR_U32(ctx, 31, 0x296A50u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
PS2_PANGGIL(0x11D198u, sub_0011D198_0x11d198, 0x296A50u);
label_296a50:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7248));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C13B4u));
WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x296b2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
if (branch_taken_0x296b2c) {
goto label_296b44;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13B8u));
{
const bool branch_taken_0x296b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0x296b3c) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
goto label_296b50;
}
}
label_296b44:
WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
{
const bool branch_taken_0x296b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
if (branch_taken_0x296b48) {
goto label_296ccc;
}
}
label_296b50:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296b54 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296b54) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48844 << 16));
goto label_296bb4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296b70 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296b70) {
goto label_296b80;
}
}
{
const bool branch_taken_0x296b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
if (branch_taken_0x296b78) {
goto label_296c04;
}
}
label_296b80:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
{ uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{
const bool branch_taken_0x296bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
if (branch_taken_0x296bac) {
goto label_296c04;
}
}
label_296bb4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296bc4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296bc4) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16076 << 16));
goto label_296bd4;
}
}
{
const bool branch_taken_0x296bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
if (branch_taken_0x296bcc) {
goto label_296c04;
}
}
label_296bd4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
{ uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_296c04:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296c14 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296c14) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48844 << 16));
goto label_296c78;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296c30 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296c30) {
goto label_296c40;
}
}
{
const bool branch_taken_0x296c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x296c38) {
goto label_296ccc;
}
}
label_296c40:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
{ uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{
const bool branch_taken_0x296c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
if (branch_taken_0x296c70) {
goto label_296ccc;
}
}
label_296c78:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296c88 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296c88) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
goto label_296c98;
}
}
{
const bool branch_taken_0x296c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x296c90) {
goto label_296ccc;
}
}
label_296c98:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_296ccc:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C13CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296ce0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296ce0) {
goto label_296f34;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C13B0u));
SET_GPR_U32(ctx, 31, 0x296CF8u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
PS2_PANGGIL(0x295AE0u, sub_00295AE0_0x295ae0, 0x296CF8u);
label_296cf8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7248));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 6));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16840 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[21], ctx->f[3]); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[3]); }
ctx->f[0] = FPU_NEG_S(ctx->f[4]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{ if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
{
const bool branch_taken_0x296df8 = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
if (branch_taken_0x296df8) {
goto label_296e08;
}
}
{
const bool branch_taken_0x296e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
if (branch_taken_0x296e00) {
goto label_296e2c;
}
}
label_296e08:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296e18 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296e18) {
ctx->f[5] = FPU_MOV_S(ctx->f[2]);
goto label_296e28;
}
}
{
const bool branch_taken_0x296e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x296e20) {
goto label_296e28;
}
}
label_296e28:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_296e2c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296e3c = ((ctx->fcr31 & 0x800000));
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
if (branch_taken_0x296e3c) {
goto label_296e4c;
}
}
{
const bool branch_taken_0x296e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x296e44) {
goto label_296e6c;
}
}
label_296e4c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296e5c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296e5c) {
ctx->f[3] = FPU_MOV_S(ctx->f[0]);
goto label_296e6c;
}
}
{
const bool branch_taken_0x296e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x296e64) {
goto label_296e6c;
}
}
label_296e6c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = FAST_READ32(0x5C13CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
ctx->f[3] = FPU_ABS_S(ctx->f[2]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[1] = FPU_ABS_S(ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296e98 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296e98) {
goto label_296ea8;
}
}
{
const bool branch_taken_0x296ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[1] = FPU_ABS_S(ctx->f[2]);
if (branch_taken_0x296ea0) {
goto label_296eac;
}
}
label_296ea8:
ctx->f[1] = FPU_ABS_S(ctx->f[0]);
label_296eac:
ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296eb4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296eb4) {
ctx->f[1] = FPU_NEG_S(ctx->f[1]);
goto label_296ec4;
}
}
{
const bool branch_taken_0x296ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
if (branch_taken_0x296ebc) {
goto label_296edc;
}
}
label_296ec4:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296ec8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296ec8) {
ctx->f[1] = FPU_MOV_S(ctx->f[0]);
goto label_296ed8;
}
}
{
const bool branch_taken_0x296ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x296ed0) {
goto label_296ed8;
}
}
label_296ed8:
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_296edc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[3] = FPU_ABS_S(ctx->f[1]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[2] = FPU_ABS_S(ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296ef0 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296ef0) {
goto label_296f00;
}
}
{
const bool branch_taken_0x296ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[2] = FPU_ABS_S(ctx->f[1]);
if (branch_taken_0x296ef8) {
goto label_296f04;
}
}
label_296f00:
ctx->f[2] = FPU_ABS_S(ctx->f[0]);
label_296f04:
ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296f0c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296f0c) {
ctx->f[2] = FPU_NEG_S(ctx->f[2]);
goto label_296f1c;
}
}
{
const bool branch_taken_0x296f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
if (branch_taken_0x296f14) {
goto label_296f34;
}
}
label_296f1c:
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296f20 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x296f20) {
ctx->f[2] = FPU_MOV_S(ctx->f[0]);
goto label_296f30;
}
}
{
const bool branch_taken_0x296f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x296f28) {
goto label_296f30;
}
}
label_296f30:
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_296f34:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C13D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x296f48 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x296f48) {
goto label_297048;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7248));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
{ __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 8));
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[5]));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
{ uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
{ __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
{ __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
ctx->f[0] = FPU_NEG_S(ctx->f[3]);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_297048:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29705c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29705c) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15605 << 16));
goto label_297080;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13D8u, _value); } while (0); }
{
const bool branch_taken_0x297078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5076), bits); }
if (branch_taken_0x297078) {
goto label_2970d4;
}
}
label_297080:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C13D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
ctx->f[5] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C13D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[4]));
ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3]));
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13D4u, _value); } while (0); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13D8u, _value); } while (0); }
label_2970d4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C13D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2970e8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2970e8) {
goto label_297204;
}
}
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2970f4 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2970f4) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
goto label_29714c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29710c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29710c) {
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
goto label_297124;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{
const bool branch_taken_0x29711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
if (branch_taken_0x29711c) {
goto label_297198;
}
}
label_297124:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
ctx->f[0] = FPU_NEG_S(ctx->f[3]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
{
const bool branch_taken_0x297144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
if (branch_taken_0x297144) {
goto label_297198;
}
}
label_29714c:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x297158 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x297158) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
goto label_29716c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{
const bool branch_taken_0x297164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
if (branch_taken_0x297164) {
goto label_297198;
}
}
label_29716c:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
ctx->f[0] = FPU_NEG_S(ctx->f[4]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
label_297198:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48768 << 16));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[3]));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2971d8 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x2971d8) {
goto label_2971e4;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_2971e4:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16000 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x2971f8 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x2971f8) {
goto label_297204;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
label_297204:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{ uint32_t bits = FAST_READ32(0x5C13D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x297218 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x297218) {
goto label_297334;
}
}
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x297224 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x297224) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
goto label_29727c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x29723c = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x29723c) {
ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
goto label_297254;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[0] = FPU_NEG_S(ctx->f[0]);
{
const bool branch_taken_0x29724c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
if (branch_taken_0x29724c) {
goto label_2972c8;
}
}
label_297254:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
ctx->f[0] = FPU_NEG_S(ctx->f[3]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
{
const bool branch_taken_0x297274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
if (branch_taken_0x297274) {
goto label_2972c8;
}
}
label_29727c:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x297288 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x297288) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
goto label_29729c;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{
const bool branch_taken_0x297294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
if (branch_taken_0x297294) {
goto label_2972c8;
}
}
label_29729c:
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
ctx->f[0] = FPU_NEG_S(ctx->f[4]);
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
label_2972c8:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48768 << 16));
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[3]));
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x297308 = ((ctx->fcr31 & 0x800000));
if (branch_taken_0x297308) {
goto label_297314;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_297314:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16000 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0x297328 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0x297328) {
goto label_297334;
}
}
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
label_297334:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x297360u;
}
}
