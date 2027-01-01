#include "rekompilasi.h"
namespace m_edit {
void sub_00B6A540_0xb6a540(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B9E200_0xb9e200(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B9E840_0xb9e840(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B9F840_0xb9f840(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA01B0_0xba01b0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA1700_0xba1700(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA2EB0_0xba2eb0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA30D0_0xba30d0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA3260_0xba3260(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA3630_0xba3630(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA37F0_0xba37f0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA3FC0_0xba3fc0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA4360_0xba4360(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BA9C20_0xba9c20(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BCF3A0_0xbcf3a0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BF6720_0xbf6720(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BF69D0_0xbf69d0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BF69E0_0xbf69e0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BF6A10_0xbf6a10(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_main {
void sub_001B1E50_0x1b1e50(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001B1EA0_0x1b1ea0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001BEF00_0x1bef00(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001C1208_0x1c1208(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0022DF30_0x22df30(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00263EB0_0x263eb0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002D3820_0x2d3820(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002E23B0_0x2e23b0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002E24F0_0x2e24f0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002E2510_0x2e2510(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002E2530_0x2e2530(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002E2550_0x2e2550(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_edit {
void sub_00BF5DF0_0xbf5df0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xbf5df0u, 0)) switch (ctx->pc) {
case 0xbf5e24u: goto label_bf5e24;
default: break;
}
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 748)));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 744)));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
{
const bool branch_taken_0xbf5dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0xbf5dfc) {
goto label_bf5e2c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
{
const bool branch_taken_0xbf5e10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0xbf5e10) {
goto label_bf5e34;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
WRITE32(ADD32(GPR_U32(ctx, 4), 748), GPR_U32(ctx, 3));
label_bf5e24:
{
const bool branch_taken_0xbf5e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf5e24) {
goto label_bf5e34;
}
}
label_bf5e2c:
{
const bool branch_taken_0xbf5e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 748), GPR_U32(ctx, 6));
if (branch_taken_0xbf5e2c) {
ctx->pc = 0xBF5E24u;
if (PS2_CEK(32)) {
return;
}
goto label_bf5e24;
}
}
label_bf5e34:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf5e40u;
}
void sub_00BF5E40_0xbf5e40(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956688));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf5e50u;
}
void sub_00BF5E50_0xbf5e50(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xbf5e50u, 0)) switch (ctx->pc) {
case 0xbf5e84u: goto label_bf5e84;
case 0xbf5e8cu: goto label_bf5e8c;
case 0xbf5e9cu: goto label_bf5e9c;
case 0xbf5eb0u: goto label_bf5eb0;
case 0xbf5ebcu: goto label_bf5ebc;
case 0xbf5eccu: goto label_bf5ecc;
case 0xbf5ee0u: goto label_bf5ee0;
case 0xbf5eecu: goto label_bf5eec;
case 0xbf5ef8u: goto label_bf5ef8;
case 0xbf5f10u: goto label_bf5f10;
case 0xbf5f20u: goto label_bf5f20;
case 0xbf5f3cu: goto label_bf5f3c;
case 0xbf5f44u: goto label_bf5f44;
case 0xbf5f6cu: goto label_bf5f6c;
case 0xbf5f7cu: goto label_bf5f7c;
case 0xbf5f84u: goto label_bf5f84;
case 0xbf5fdcu: goto label_bf5fdc;
case 0xbf5fecu: goto label_bf5fec;
case 0xbf601cu: goto label_bf601c;
case 0xbf60a8u: goto label_bf60a8;
case 0xbf60b4u: goto label_bf60b4;
case 0xbf60c0u: goto label_bf60c0;
case 0xbf60c8u: goto label_bf60c8;
case 0xbf60d4u: goto label_bf60d4;
case 0xbf60e0u: goto label_bf60e0;
case 0xbf60ecu: goto label_bf60ec;
case 0xbf60fcu: goto label_bf60fc;
case 0xbf610cu: goto label_bf610c;
case 0xbf611cu: goto label_bf611c;
case 0xbf6128u: goto label_bf6128;
case 0xbf6138u: goto label_bf6138;
case 0xbf6178u: goto label_bf6178;
case 0xbf61c0u: goto label_bf61c0;
case 0xbf61d0u: goto label_bf61d0;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF5E84u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
PS2_PANGGIL(0xBA1700u, sub_00BA1700_0xba1700, 0xBF5E84u);
label_bf5e84:
SET_GPR_U32(ctx, 31, 0xBF5E8Cu);
PS2_PANGGIL(0xBA4360u, sub_00BA4360_0xba4360, 0xBF5E8Cu);
label_bf5e8c:
{
const bool branch_taken_0xbf5e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf5e8c) {
goto label_bf5eec;
}
}
SET_GPR_U32(ctx, 31, 0xBF5E9Cu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF5E9Cu);
label_bf5e9c:
{
const bool branch_taken_0xbf5e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf5e9c) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
goto label_bf5ec4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
SET_GPR_U32(ctx, 31, 0xBF5EB0u);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
PS2_PANGGIL(0x263EB0u, m_main::sub_00263EB0_0x263eb0, 0xBF5EB0u);
label_bf5eb0:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
SET_GPR_U32(ctx, 31, 0xBF5EBCu);
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0xB9E200u, sub_00B9E200_0xb9e200, 0xBF5EBCu);
label_bf5ebc:
{
const bool branch_taken_0xbf5ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xbf5ebc) {
goto label_bf5ef0;
}
}
label_bf5ec4:
SET_GPR_U32(ctx, 31, 0xBF5ECCu);
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF5ECCu);
label_bf5ecc:
{
const bool branch_taken_0xbf5ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf5ecc) {
goto label_bf5eec;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
SET_GPR_U32(ctx, 31, 0xBF5EE0u);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
PS2_PANGGIL(0x263EB0u, m_main::sub_00263EB0_0x263eb0, 0xBF5EE0u);
label_bf5ee0:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
SET_GPR_U32(ctx, 31, 0xBF5EECu);
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
PS2_PANGGIL(0xB9E200u, sub_00B9E200_0xb9e200, 0xBF5EECu);
label_bf5eec:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_bf5ef0:
SET_GPR_U32(ctx, 31, 0xBF5EF8u);
PS2_PANGGIL(0xBA01B0u, sub_00BA01B0_0xba01b0, 0xBF5EF8u);
label_bf5ef8:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 24));
SET_GPR_U32(ctx, 31, 0xBF5F10u);
SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
PS2_PANGGIL(0xBF69E0u, sub_00BF69E0_0xbf69e0, 0xBF5F10u);
label_bf5f10:
SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_U32(ctx, 31, 0xBF5F20u);
SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF5F20u);
label_bf5f20:
{
const bool branch_taken_0xbf5f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf5f20) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
goto label_bf6130;
}
}
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 24));
SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 24));
label_bf5f3c:
{
const bool branch_taken_0xbf5f3c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
if (branch_taken_0xbf5f3c) {
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 24));
goto label_bf6148;
}
}
label_bf5f44:
{
const bool branch_taken_0xbf5f44 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
if (branch_taken_0xbf5f44) {
goto label_bf5f74;
}
}
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 24));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)202 << 16));
SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948192));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xBF5F6Cu);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
PS2_PANGGIL(0x1B1EA0u, m_main::sub_001B1EA0_0x1b1ea0, 0xBF5F6Cu);
label_bf5f6c:
{
const bool branch_taken_0xbf5f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf5f6c) {
goto label_bf5f7c;
}
}
label_bf5f74:
SET_GPR_U32(ctx, 31, 0xBF5F7Cu);
PS2_PANGGIL(0x1B1E50u, m_main::sub_001B1E50_0x1b1e50, 0xBF5F7Cu);
label_bf5f7c:
SET_GPR_U32(ctx, 31, 0xBF5F84u);
PS2_PANGGIL(0xBA4360u, sub_00BA4360_0xba4360, 0xBF5F84u);
label_bf5f84:
{
const bool branch_taken_0xbf5f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf5f84) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
goto label_bf61c8;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xCCD958u));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294956688));
{
const bool branch_taken_0xbf5f9c = (GPR_S64(ctx, 3) >= 0);
SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
if (branch_taken_0xbf5f9c) {
goto label_bf5fb0;
}
}
{
const bool branch_taken_0xbf5fa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
if (branch_taken_0xbf5fa4) {
goto label_bf5fb0;
}
}
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
label_bf5fb0:
{
const bool branch_taken_0xbf5fb0 = (GPR_S64(ctx, 3) >= 0);
SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
if (branch_taken_0xbf5fb0) {
goto label_bf5fc0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_bf5fc0:
{
const bool branch_taken_0xbf5fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xbf5fc0) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
goto label_bf5fd0;
}
}
{
const bool branch_taken_0xbf5fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
if (branch_taken_0xbf5fc8) {
goto label_bf5fd4;
}
}
label_bf5fd0:
WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 2));
label_bf5fd4:
SET_GPR_U32(ctx, 31, 0xBF5FDCu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBF6A10u, sub_00BF6A10_0xbf6a10, 0xBF5FDCu);
label_bf5fdc:
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF5FECu);
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
PS2_PANGGIL(0xB9F840u, sub_00B9F840_0xb9f840, 0xBF5FECu);
label_bf5fec:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)202 << 16));
WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958544));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
SET_GPR_U32(ctx, 31, 0xBF601Cu);
WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0x1C1208u, m_main::sub_001C1208_0x1c1208, 0xBF601Cu);
label_bf601c:
{
const bool branch_taken_0xbf601c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
if (branch_taken_0xbf601c) {
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
goto label_bf605c;
}
}
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)15);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
{
const bool branch_taken_0xbf6054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
if (branch_taken_0xbf6054) {
goto label_bf6088;
}
}
label_bf605c:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)192);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
label_bf6088:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 24));
SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
{
const bool branch_taken_0xbf6090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6090) {
goto label_bf60a8;
}
}
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 736)));
SET_GPR_U32(ctx, 31, 0xBF60A8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0xBA2EB0u, sub_00BA2EB0_0xba2eb0, 0xBF60A8u);
label_bf60a8:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF60B4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA3630u, sub_00BA3630_0xba3630, 0xBF60B4u);
label_bf60b4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF60C0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA37F0u, sub_00BA37F0_0xba37f0, 0xBF60C0u);
label_bf60c0:
SET_GPR_U32(ctx, 31, 0xBF60C8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA30D0u, sub_00BA30D0_0xba30d0, 0xBF60C8u);
label_bf60c8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF60D4u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
PS2_PANGGIL(0xBA3FC0u, sub_00BA3FC0_0xba3fc0, 0xBF60D4u);
label_bf60d4:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 712)));
SET_GPR_U32(ctx, 31, 0xBF60E0u);
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 736)));
PS2_PANGGIL(0x2E2550u, m_main::sub_002E2550_0x2e2550, 0xBF60E0u);
label_bf60e0:
WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0xBF60ECu);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF60ECu);
label_bf60ec:
{
const bool branch_taken_0xbf60ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf60ec) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
goto label_bf6104;
}
}
SET_GPR_U32(ctx, 31, 0xBF60FCu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0xBA3260u, sub_00BA3260_0xba3260, 0xBF60FCu);
label_bf60fc:
{
const bool branch_taken_0xbf60fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
if (branch_taken_0xbf60fc) {
goto label_bf6120;
}
}
label_bf6104:
SET_GPR_U32(ctx, 31, 0xBF610Cu);
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF610Cu);
label_bf610c:
{
const bool branch_taken_0xbf610c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf610c) {
goto label_bf611c;
}
}
SET_GPR_U32(ctx, 31, 0xBF611Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA3260u, sub_00BA3260_0xba3260, 0xBF611Cu);
label_bf611c:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
label_bf6120:
SET_GPR_U32(ctx, 31, 0xBF6128u);
PS2_PANGGIL(0xB9E200u, sub_00B9E200_0xb9e200, 0xBF6128u);
label_bf6128:
{
const bool branch_taken_0xbf6128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xbf6128) {
goto label_bf61d8;
}
}
label_bf6130:
SET_GPR_U32(ctx, 31, 0xBF6138u);
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF6138u);
label_bf6138:
{
const bool branch_taken_0xbf6138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6138) {
ctx->pc = 0xBF5F3Cu;
if (PS2_CEK(32)) {
return;
}
goto label_bf5f3c;
}
}
{
const bool branch_taken_0xbf6140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0xbf6140) {
ctx->pc = 0xBF5F3Cu;
if (PS2_CEK(32)) {
return;
}
goto label_bf5f3c;
}
}
label_bf6148:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 24));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 2, ctx->hi);
SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
SET_GPR_U32(ctx, 31, 0xBF6178u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBF69D0u, sub_00BF69D0_0xbf69d0, 0xBF6178u);
label_bf6178:
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 24));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
{
const bool branch_taken_0xbf6184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0xbf6184) {
goto label_bf61a8;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0xbf6190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
if (branch_taken_0xbf6190) {
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_bf61ac;
}
}
{
const bool branch_taken_0xbf6198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
if (branch_taken_0xbf6198) {
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
goto label_bf61ac;
}
}
{
const bool branch_taken_0xbf61a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf61a0) {
goto label_bf61ac;
}
}
label_bf61a8:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_bf61ac:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33792 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0xCCD958u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xCCD958u, _value); } while (0);
SET_GPR_U32(ctx, 31, 0xBF61C0u);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63490);
PS2_PANGGIL(0x263EB0u, m_main::sub_00263EB0_0x263eb0, 0xBF61C0u);
label_bf61c0:
{
const bool branch_taken_0xbf61c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf61c0) {
ctx->pc = 0xBF5F44u;
if (PS2_CEK(32)) {
return;
}
goto label_bf5f44;
}
}
label_bf61c8:
SET_GPR_U32(ctx, 31, 0xBF61D0u);
PS2_PANGGIL(0xB9E200u, sub_00B9E200_0xb9e200, 0xBF61D0u);
label_bf61d0:
{
const bool branch_taken_0xbf61d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf61d0) {
ctx->pc = 0xBF6128u;
if (PS2_CEK(32)) {
return;
}
goto label_bf6128;
}
}
label_bf61d8:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6200u;
}
void sub_00BF6200_0xbf6200(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xbf6200u, 0)) switch (ctx->pc) {
case 0xbf6230u: goto label_bf6230;
case 0xbf625cu: goto label_bf625c;
case 0xbf6288u: goto label_bf6288;
case 0xbf6290u: goto label_bf6290;
case 0xbf62e8u: goto label_bf62e8;
case 0xbf62f8u: goto label_bf62f8;
case 0xbf6328u: goto label_bf6328;
case 0xbf63a4u: goto label_bf63a4;
case 0xbf63b0u: goto label_bf63b0;
case 0xbf63bcu: goto label_bf63bc;
case 0xbf63c4u: goto label_bf63c4;
case 0xbf63d0u: goto label_bf63d0;
case 0xbf63dcu: goto label_bf63dc;
case 0xbf63f8u: goto label_bf63f8;
case 0xbf6408u: goto label_bf6408;
case 0xbf6418u: goto label_bf6418;
case 0xbf642cu: goto label_bf642c;
case 0xbf643cu: goto label_bf643c;
case 0xbf6448u: goto label_bf6448;
case 0xbf648cu: goto label_bf648c;
case 0xbf6498u: goto label_bf6498;
case 0xbf64a8u: goto label_bf64a8;
case 0xbf64d8u: goto label_bf64d8;
case 0xbf6554u: goto label_bf6554;
case 0xbf6560u: goto label_bf6560;
case 0xbf656cu: goto label_bf656c;
case 0xbf6574u: goto label_bf6574;
case 0xbf6580u: goto label_bf6580;
case 0xbf658cu: goto label_bf658c;
case 0xbf659cu: goto label_bf659c;
case 0xbf65a8u: goto label_bf65a8;
case 0xbf65b0u: goto label_bf65b0;
case 0xbf65c0u: goto label_bf65c0;
case 0xbf65d0u: goto label_bf65d0;
case 0xbf65e0u: goto label_bf65e0;
case 0xbf65f0u: goto label_bf65f0;
case 0xbf65fcu: goto label_bf65fc;
case 0xbf6614u: goto label_bf6614;
case 0xbf6628u: goto label_bf6628;
case 0xbf6634u: goto label_bf6634;
case 0xbf664cu: goto label_bf664c;
case 0xbf6658u: goto label_bf6658;
case 0xbf6660u: goto label_bf6660;
case 0xbf666cu: goto label_bf666c;
case 0xbf6678u: goto label_bf6678;
case 0xbf66b4u: goto label_bf66b4;
case 0xbf66c0u: goto label_bf66c0;
case 0xbf66d4u: goto label_bf66d4;
case 0xbf66f4u: goto label_bf66f4;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)205 << 16));
SET_GPR_U32(ctx, 31, 0xBF6230u);
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956688));
PS2_PANGGIL(0xBF69E0u, sub_00BF69E0_0xbf69e0, 0xBF6230u);
label_bf6230:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947156)));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0xbf623c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0xbf623c) {
goto label_bf63ec;
}
}
{
const bool branch_taken_0xbf6244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6244) {
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
goto label_bf6254;
}
}
{
const bool branch_taken_0xbf624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xbf624c) {
goto label_bf6600;
}
}
label_bf6254:
SET_GPR_U32(ctx, 31, 0xBF625Cu);
PS2_PANGGIL(0xB9E840u, sub_00B9E840_0xb9e840, 0xBF625Cu);
label_bf625c:
{
const bool branch_taken_0xbf625c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf625c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
goto label_bf66fc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
{
const bool branch_taken_0xbf6270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
if (branch_taken_0xbf6270) {
goto label_bf627c;
}
}
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_bf627c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6288u);
WRITE32(ADD32(GPR_U32(ctx, 28), 4294947152), GPR_U32(ctx, 19));
PS2_PANGGIL(0xBF69D0u, sub_00BF69D0_0xbf69d0, 0xBF6288u);
label_bf6288:
SET_GPR_U32(ctx, 31, 0xBF6290u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
PS2_PANGGIL(0xBA1700u, sub_00BA1700_0xba1700, 0xBF6290u);
label_bf6290:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)205 << 16));
WRITE32(ADD32(GPR_U32(ctx, 16), 712), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956688));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xCCD958u));
{
const bool branch_taken_0xbf62a8 = (GPR_S64(ctx, 3) >= 0);
SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
if (branch_taken_0xbf62a8) {
goto label_bf62bc;
}
}
{
const bool branch_taken_0xbf62b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
if (branch_taken_0xbf62b0) {
goto label_bf62bc;
}
}
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
label_bf62bc:
{
const bool branch_taken_0xbf62bc = (GPR_S64(ctx, 3) >= 0);
SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
if (branch_taken_0xbf62bc) {
goto label_bf62cc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_bf62cc:
{
const bool branch_taken_0xbf62cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xbf62cc) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
goto label_bf62dc;
}
}
{
const bool branch_taken_0xbf62d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
if (branch_taken_0xbf62d4) {
goto label_bf62e0;
}
}
label_bf62dc:
WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 2));
label_bf62e0:
SET_GPR_U32(ctx, 31, 0xBF62E8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBF6A10u, sub_00BF6A10_0xbf6a10, 0xBF62E8u);
label_bf62e8:
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF62F8u);
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
PS2_PANGGIL(0xB9F840u, sub_00B9F840_0xb9f840, 0xBF62F8u);
label_bf62f8:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)202 << 16));
WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958544));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
SET_GPR_U32(ctx, 31, 0xBF6328u);
WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0x1C1208u, m_main::sub_001C1208_0x1c1208, 0xBF6328u);
label_bf6328:
{
const bool branch_taken_0xbf6328 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
if (branch_taken_0xbf6328) {
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
goto label_bf6368;
}
}
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)15);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
{
const bool branch_taken_0xbf6360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
if (branch_taken_0xbf6360) {
goto label_bf6394;
}
}
label_bf6368:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)192);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
label_bf6394:
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 736)));
SET_GPR_U32(ctx, 31, 0xBF63A4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0xBA2EB0u, sub_00BA2EB0_0xba2eb0, 0xBF63A4u);
label_bf63a4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF63B0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA3630u, sub_00BA3630_0xba3630, 0xBF63B0u);
label_bf63b0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF63BCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA37F0u, sub_00BA37F0_0xba37f0, 0xBF63BCu);
label_bf63bc:
SET_GPR_U32(ctx, 31, 0xBF63C4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA30D0u, sub_00BA30D0_0xba30d0, 0xBF63C4u);
label_bf63c4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF63D0u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
PS2_PANGGIL(0xBA3FC0u, sub_00BA3FC0_0xba3fc0, 0xBF63D0u);
label_bf63d0:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 712)));
SET_GPR_U32(ctx, 31, 0xBF63DCu);
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 736)));
PS2_PANGGIL(0x2E2550u, m_main::sub_002E2550_0x2e2550, 0xBF63DCu);
label_bf63dc:
WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947156)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
WRITE32(ADD32(GPR_U32(ctx, 28), 4294947156), GPR_U32(ctx, 2));
label_bf63ec:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
SET_GPR_U32(ctx, 31, 0xBF63F8u);
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF63F8u);
label_bf63f8:
{
const bool branch_taken_0xbf63f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xbf63f8) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
goto label_bf6608;
}
}
SET_GPR_U32(ctx, 31, 0xBF6408u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF6408u);
label_bf6408:
{
const bool branch_taken_0xbf6408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xbf6408) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
goto label_bf66ac;
}
}
SET_GPR_U32(ctx, 31, 0xBF6418u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF6418u);
label_bf6418:
{
const bool branch_taken_0xbf6418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6418) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
goto label_bf66cc;
}
}
{
const bool branch_taken_0xbf6420 = (GPR_S64(ctx, 19) <= 0);
if (branch_taken_0xbf6420) {
goto label_bf642c;
}
}
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_bf642c:
{
const bool branch_taken_0xbf642c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
if (branch_taken_0xbf642c) {
goto label_bf65a8;
}
}
SET_GPR_U32(ctx, 31, 0xBF643Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBF69D0u, sub_00BF69D0_0xbf69d0, 0xBF643Cu);
label_bf643c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6448u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBF6720u, sub_00BF6720_0xbf6720, 0xBF6448u);
label_bf6448:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xCCD958u));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294956688));
{
const bool branch_taken_0xbf6458 = (GPR_S64(ctx, 3) >= 0);
SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
if (branch_taken_0xbf6458) {
goto label_bf646c;
}
}
{
const bool branch_taken_0xbf6460 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6460) {
goto label_bf646c;
}
}
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
label_bf646c:
{
const bool branch_taken_0xbf646c = (GPR_S64(ctx, 3) >= 0);
SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
if (branch_taken_0xbf646c) {
goto label_bf647c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_bf647c:
{
const bool branch_taken_0xbf647c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xbf647c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
goto label_bf648c;
}
}
{
const bool branch_taken_0xbf6484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 0));
if (branch_taken_0xbf6484) {
goto label_bf6490;
}
}
label_bf648c:
WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 2));
label_bf6490:
SET_GPR_U32(ctx, 31, 0xBF6498u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBF6A10u, sub_00BF6A10_0xbf6a10, 0xBF6498u);
label_bf6498:
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF64A8u);
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
PS2_PANGGIL(0xB9F840u, sub_00B9F840_0xb9f840, 0xBF64A8u);
label_bf64a8:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)202 << 16));
WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958544));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
SET_GPR_U32(ctx, 31, 0xBF64D8u);
WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0x1C1208u, m_main::sub_001C1208_0x1c1208, 0xBF64D8u);
label_bf64d8:
{
const bool branch_taken_0xbf64d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
if (branch_taken_0xbf64d8) {
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
goto label_bf6518;
}
}
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)15);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
{
const bool branch_taken_0xbf6510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
if (branch_taken_0xbf6510) {
goto label_bf6544;
}
}
label_bf6518:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)192);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
label_bf6544:
SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 736)));
SET_GPR_U32(ctx, 31, 0xBF6554u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0xBA2EB0u, sub_00BA2EB0_0xba2eb0, 0xBF6554u);
label_bf6554:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6560u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA3630u, sub_00BA3630_0xba3630, 0xBF6560u);
label_bf6560:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF656Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA37F0u, sub_00BA37F0_0xba37f0, 0xBF656Cu);
label_bf656c:
SET_GPR_U32(ctx, 31, 0xBF6574u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA30D0u, sub_00BA30D0_0xba30d0, 0xBF6574u);
label_bf6574:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6580u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
PS2_PANGGIL(0xBA3FC0u, sub_00BA3FC0_0xba3fc0, 0xBF6580u);
label_bf6580:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 712)));
SET_GPR_U32(ctx, 31, 0xBF658Cu);
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 736)));
PS2_PANGGIL(0x2E2550u, m_main::sub_002E2550_0x2e2550, 0xBF658Cu);
label_bf658c:
WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
SET_GPR_U32(ctx, 31, 0xBF659Cu);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0xB6A540u, sub_00B6A540_0xb6a540, 0xBF659Cu);
label_bf659c:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
SET_GPR_U32(ctx, 31, 0xBF65A8u);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
PS2_PANGGIL(0x263EB0u, m_main::sub_00263EB0_0x263eb0, 0xBF65A8u);
label_bf65a8:
SET_GPR_U32(ctx, 31, 0xBF65B0u);
PS2_PANGGIL(0xBA4360u, sub_00BA4360_0xba4360, 0xBF65B0u);
label_bf65b0:
{
const bool branch_taken_0xbf65b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf65b0) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
goto label_bf66ec;
}
}
SET_GPR_U32(ctx, 31, 0xBF65C0u);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF65C0u);
label_bf65c0:
{
const bool branch_taken_0xbf65c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf65c0) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
goto label_bf65d8;
}
}
SET_GPR_U32(ctx, 31, 0xBF65D0u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0xBA3260u, sub_00BA3260_0xba3260, 0xBF65D0u);
label_bf65d0:
{
const bool branch_taken_0xbf65d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
if (branch_taken_0xbf65d0) {
goto label_bf65f4;
}
}
label_bf65d8:
SET_GPR_U32(ctx, 31, 0xBF65E0u);
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF65E0u);
label_bf65e0:
{
const bool branch_taken_0xbf65e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf65e0) {
goto label_bf65f0;
}
}
SET_GPR_U32(ctx, 31, 0xBF65F0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBA3260u, sub_00BA3260_0xba3260, 0xBF65F0u);
label_bf65f0:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
label_bf65f4:
SET_GPR_U32(ctx, 31, 0xBF65FCu);
PS2_PANGGIL(0xB9E200u, sub_00B9E200_0xb9e200, 0xBF65FCu);
label_bf65fc:
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_bf6600:
{
const bool branch_taken_0xbf6600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
if (branch_taken_0xbf6600) {
goto label_bf6700;
}
}
label_bf6608:
WRITE32(ADD32(GPR_U32(ctx, 28), 4294947156), GPR_U32(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6614u);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
PS2_PANGGIL(0x263EB0u, m_main::sub_00263EB0_0x263eb0, 0xBF6614u);
label_bf6614:
{
const bool branch_taken_0xbf6614 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6614) {
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_bf6624;
}
}
{
const bool branch_taken_0xbf661c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
if (branch_taken_0xbf661c) {
goto label_bf66fc;
}
}
label_bf6624:
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
label_bf6628:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6634u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E2550u, m_main::sub_002E2550_0x2e2550, 0xBF6634u);
label_bf6634:
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
{
const bool branch_taken_0xbf663c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
if (branch_taken_0xbf663c) {
goto label_bf6660;
}
}
SET_GPR_U32(ctx, 31, 0xBF664Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x22DF30u, m_main::sub_0022DF30_0x22df30, 0xBF664Cu);
label_bf664c:
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U32(ctx, 31, 0xBF6658u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E23B0u, m_main::sub_002E23B0_0x2e23b0, 0xBF6658u);
label_bf6658:
{
const bool branch_taken_0xbf6658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6658) {
goto label_bf6670;
}
}
label_bf6660:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF666Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E23B0u, m_main::sub_002E23B0_0x2e23b0, 0xBF666Cu);
label_bf666c:
label_bf6670:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_bf6678:
SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
{
const bool branch_taken_0xbf668c = (GPR_S64(ctx, 4) > 0);
if (branch_taken_0xbf668c) {
ctx->pc = 0xBF6678u;
if (PS2_CEK(32)) {
return;
}
goto label_bf6678;
}
}
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
{
const bool branch_taken_0xbf669c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xbf669c) {
ctx->pc = 0xBF6628u;
if (PS2_CEK(32)) {
return;
}
goto label_bf6628;
}
}
{
const bool branch_taken_0xbf66a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0xbf66a4) {
goto label_bf66fc;
}
}
label_bf66ac:
SET_GPR_U32(ctx, 31, 0xBF66B4u);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
PS2_PANGGIL(0x263EB0u, m_main::sub_00263EB0_0x263eb0, 0xBF66B4u);
label_bf66b4:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947152)));
SET_GPR_U32(ctx, 31, 0xBF66C0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xBF6720u, sub_00BF6720_0xbf6720, 0xBF66C0u);
label_bf66c0:
WRITE32(ADD32(GPR_U32(ctx, 28), 4294947156), GPR_U32(ctx, 0));
{
const bool branch_taken_0xbf66c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
if (branch_taken_0xbf66c4) {
goto label_bf66fc;
}
}
label_bf66cc:
SET_GPR_U32(ctx, 31, 0xBF66D4u);
PS2_PANGGIL(0xBA9C20u, sub_00BA9C20_0xba9c20, 0xBF66D4u);
label_bf66d4:
{
const bool branch_taken_0xbf66d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf66d4) {
ctx->pc = 0xBF642Cu;
if (PS2_CEK(32)) {
return;
}
goto label_bf642c;
}
}
{
const bool branch_taken_0xbf66dc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
if (branch_taken_0xbf66dc) {
ctx->pc = 0xBF642Cu;
if (PS2_CEK(32)) {
return;
}
goto label_bf642c;
}
}
{
const bool branch_taken_0xbf66e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
if (branch_taken_0xbf66e4) {
ctx->pc = 0xBF642Cu;
if (PS2_CEK(32)) {
return;
}
goto label_bf642c;
}
}
label_bf66ec:
SET_GPR_U32(ctx, 31, 0xBF66F4u);
PS2_PANGGIL(0xB9E200u, sub_00B9E200_0xb9e200, 0xBF66F4u);
label_bf66f4:
{
const bool branch_taken_0xbf66f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf66f4) {
ctx->pc = 0xBF65FCu;
if (PS2_CEK(32)) {
return;
}
goto label_bf65fc;
}
}
label_bf66fc:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_bf6700:
SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xBF6720u;
}
void sub_00BF6720_0xbf6720(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xbf6720u, 0)) switch (ctx->pc) {
case 0xbf674cu: goto label_bf674c;
case 0xbf6758u: goto label_bf6758;
case 0xbf6770u: goto label_bf6770;
case 0xbf677cu: goto label_bf677c;
case 0xbf6794u: goto label_bf6794;
case 0xbf67d0u: goto label_bf67d0;
case 0xbf67e0u: goto label_bf67e0;
case 0xbf67ecu: goto label_bf67ec;
case 0xbf67f8u: goto label_bf67f8;
case 0xbf6810u: goto label_bf6810;
case 0xbf6820u: goto label_bf6820;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
{
const bool branch_taken_0xbf673c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
if (branch_taken_0xbf673c) {
goto label_bf67d8;
}
}
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_bf674c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6758u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E2550u, m_main::sub_002E2550_0x2e2550, 0xBF6758u);
label_bf6758:
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
{
const bool branch_taken_0xbf6760 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
if (branch_taken_0xbf6760) {
goto label_bf6788;
}
}
SET_GPR_U32(ctx, 31, 0xBF6770u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x22DF30u, m_main::sub_0022DF30_0x22df30, 0xBF6770u);
label_bf6770:
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U32(ctx, 31, 0xBF677Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E23B0u, m_main::sub_002E23B0_0x2e23b0, 0xBF677Cu);
label_bf677c:
{
const bool branch_taken_0xbf677c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf677c) {
goto label_bf6798;
}
}
label_bf6788:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6794u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E23B0u, m_main::sub_002E23B0_0x2e23b0, 0xBF6794u);
label_bf6794:
label_bf6798:
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 61)));
WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 4));
WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 0));
{
const bool branch_taken_0xbf67c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
if (branch_taken_0xbf67c4) {
ctx->pc = 0xBF674Cu;
if (PS2_CEK(32)) {
return;
}
goto label_bf674c;
}
}
label_bf67d0:
{
const bool branch_taken_0xbf67d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf67d0) {
goto label_bf6850;
}
}
label_bf67d8:
SET_GPR_U32(ctx, 31, 0xBF67E0u);
PS2_PANGGIL(0xB9E840u, sub_00B9E840_0xb9e840, 0xBF67E0u);
label_bf67e0:
{
const bool branch_taken_0xbf67e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xbf67e0) {
ctx->pc = 0xBF67D0u;
if (PS2_CEK(32)) {
return;
}
goto label_bf67d0;
}
}
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_bf67ec:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF67F8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E2550u, m_main::sub_002E2550_0x2e2550, 0xBF67F8u);
label_bf67f8:
WRITE8(ADD32(GPR_U32(ctx, 2), 58), (uint8_t)GPR_U32(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 0));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
{
const bool branch_taken_0xbf6804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6804) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_bf6838;
}
}
label_bf6810:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
{
const bool branch_taken_0xbf6814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6814) {
goto label_bf6840;
}
}
label_bf6820:
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
{
const bool branch_taken_0xbf6828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0xbf6828) {
ctx->pc = 0xBF67ECu;
if (PS2_CEK(32)) {
return;
}
goto label_bf67ec;
}
}
{
const bool branch_taken_0xbf6830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xbf6830) {
ctx->pc = 0xBF67D0u;
if (PS2_CEK(32)) {
return;
}
goto label_bf67d0;
}
}
label_bf6838:
{
const bool branch_taken_0xbf6838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 3));
if (branch_taken_0xbf6838) {
ctx->pc = 0xBF6810u;
if (PS2_CEK(32)) {
return;
}
goto label_bf6810;
}
}
label_bf6840:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0xbf6844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 3));
if (branch_taken_0xbf6844) {
ctx->pc = 0xBF6820u;
if (PS2_CEK(32)) {
return;
}
goto label_bf6820;
}
}
label_bf6850:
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
ctx->pc = 0xbf6870u;
}
void sub_00BF6870_0xbf6870(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xbf6870u, 0)) switch (ctx->pc) {
case 0xbf68a4u: goto label_bf68a4;
case 0xbf68c0u: goto label_bf68c0;
case 0xbf68d0u: goto label_bf68d0;
case 0xbf68dcu: goto label_bf68dc;
case 0xbf68f8u: goto label_bf68f8;
case 0xbf6904u: goto label_bf6904;
case 0xbf6920u: goto label_bf6920;
case 0xbf692cu: goto label_bf692c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 756));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956688));
SET_GPR_U32(ctx, 31, 0xBF68A4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x1BEF00u, m_main::sub_001BEF00_0x1bef00, 0xBF68A4u);
label_bf68a4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0xCCD970u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0xCCD970u, _value); } while (0);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_U32(ctx, 31, 0xBF68C0u);
WRITE32(ADD32(GPR_U32(ctx, 2), 4294957400), GPR_U32(ctx, 5));
PS2_PANGGIL(0x2E2550u, m_main::sub_002E2550_0x2e2550, 0xBF68C0u);
label_bf68c0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0xCCD690u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xCCD690u, _value); } while (0);
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_bf68d0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF68DCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E2530u, m_main::sub_002E2530_0x2e2530, 0xBF68DCu);
label_bf68dc:
WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0xbf68e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
if (branch_taken_0xbf68e8) {
ctx->pc = 0xBF68D0u;
if (PS2_CEK(32)) {
return;
}
goto label_bf68d0;
}
}
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_bf68f8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6904u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E2510u, m_main::sub_002E2510_0x2e2510, 0xBF6904u);
label_bf6904:
WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
{
const bool branch_taken_0xbf6910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
if (branch_taken_0xbf6910) {
ctx->pc = 0xBF68F8u;
if (PS2_CEK(32)) {
return;
}
goto label_bf68f8;
}
}
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_bf6920:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF692Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x2E24F0u, m_main::sub_002E24F0_0x2e24f0, 0xBF692Cu);
label_bf692c:
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
{
const bool branch_taken_0xbf6938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
if (branch_taken_0xbf6938) {
ctx->pc = 0xBF6920u;
if (PS2_CEK(32)) {
return;
}
goto label_bf6920;
}
}
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
{
const bool branch_taken_0xbf6948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
if (branch_taken_0xbf6948) {
goto label_bf6968;
}
}
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 50)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0xbf6958 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0xbf6958) {
WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
goto label_bf6968;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_bf6968:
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
ctx->pc = 0xbf6990u;
}
void sub_00BF6990_0xbf6990(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)202 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948224));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
PS2_LOMPAT(0x2D3820u, m_main::sub_002D3820_0x2d3820);
ctx->pc = 0xbf69b0u;
}
void sub_00BF69B0_0xbf69b0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957472)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf69c0u;
}
void sub_00BF69C0_0xbf69c0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 4294957472), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf69d0u;
}
void sub_00BF69D0_0xbf69d0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 4294957468), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf69e0u;
}
void sub_00BF69E0_0xbf69e0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957468)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf69f0u;
}
void sub_00BF69F0_0xbf69f0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957456));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xBF6A10u;
}
void sub_00BF6A10_0xbf6a10(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957456));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xBF6A30u;
}
void sub_00BF6A30_0xbf6a30(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957456));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
ctx->pc = 0xBCF3A0u;
sub_00BCF3A0_0xbcf3a0(rdram, ctx, runtime); return;
ctx->pc = 0xBF6A50u;
}
void sub_00BF6A50_0xbf6a50(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957456));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6a70u;
}
void sub_00BF6A70_0xbf6a70(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957456));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6a90u;
}
void sub_00BF6A90_0xbf6a90(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0xCCD994u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xCCD994u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 4294957464), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6ab0u;
}
void sub_00BF6AB0_0xbf6ab0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957464)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6ac0u;
}
void sub_00BF6AC0_0xbf6ac0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 4294957464), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6ad0u;
}
void sub_00BF6AD0_0xbf6ad0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957460)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6ae0u;
}
void sub_00BF6AE0_0xbf6ae0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0xCCD994u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 4294957460), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6b10u;
}
void sub_00BF6B10_0xbf6b10(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0xCCD994u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
{ int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 4294957460), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6b40u;
}
void sub_00BF6B40_0xbf6b40(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xbf6b40u, 0)) switch (ctx->pc) {
case 0xbf6b5cu: goto label_bf6b5c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)205 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957456));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xBF6B5Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
PS2_PANGGIL(0x1BEF00u, m_main::sub_001BEF00_0x1bef00, 0xBF6B5Cu);
label_bf6b5c:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)205 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0xCCD998u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xCCD998u, _value); } while (0);
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xbf6b80u;
}
}
