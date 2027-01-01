#include "rekompilasi.h"
namespace m_ending {
void sub_008D4CB0_0x8d4cb0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_main {
void sub_00230FD0_0x230fd0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_002312A0_0x2312a0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00309870_0x309870(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00316F50_0x316f50(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00319090_0x319090(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0031C1B0_0x31c1b0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0031C3A0_0x31c3a0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0031C440_0x31c440(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0031C590_0x31c590(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0031C5A0_0x31c5a0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0031C5F0_0x31c5f0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0031C6A0_0x31c6a0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0031C710_0x31c710(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00333750_0x333750(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00333F70_0x333f70(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0033BA00_0x33ba00(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0033BF30_0x33bf30(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00340710_0x340710(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00344020_0x344020(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00344A50_0x344a50(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_003477B0_0x3477b0(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_0034C070_0x34c070(uint8_t* PS2_RESTRICT, R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_main {
void sub_00353730_0x353730(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x353730u, 0)) switch (ctx->pc) {
case 0x35376cu: goto label_35376c;
case 0x353778u: goto label_353778;
case 0x353798u: goto label_353798;
case 0x3537a0u: goto label_3537a0;
case 0x3537a8u: goto label_3537a8;
case 0x3537b8u: goto label_3537b8;
case 0x3537c8u: goto label_3537c8;
case 0x3537e8u: goto label_3537e8;
case 0x3537f8u: goto label_3537f8;
case 0x353804u: goto label_353804;
case 0x353840u: goto label_353840;
case 0x353864u: goto label_353864;
case 0x353870u: goto label_353870;
case 0x35388cu: goto label_35388c;
case 0x353894u: goto label_353894;
case 0x3538a4u: goto label_3538a4;
case 0x3538c8u: goto label_3538c8;
case 0x3538d4u: goto label_3538d4;
case 0x3538dcu: goto label_3538dc;
case 0x3538e4u: goto label_3538e4;
default: break;
}
label_353730:
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)58 << 16));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x353764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x353764) {
goto label_353790;
}
}
label_35376c:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
{
const bool branch_taken_0x353770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x353770) {
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
goto label_3537c0;
}
}
label_353778:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x353784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
if (branch_taken_0x353784) {
ctx->pc = 0x35376Cu;
if (PS2_CEK(32)) {
return;
}
goto label_35376c;
}
}
label_353790:
SET_GPR_U32(ctx, 31, 0x353798u);
PS2_PANGGIL(0x2312A0u, sub_002312A0_0x2312a0, 0x353798u);
label_353798:
{
const bool branch_taken_0x353798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x353798) {
goto label_353880;
}
}
label_3537a0:
SET_GPR_U32(ctx, 31, 0x3537A8u);
PS2_PANGGIL(0x230FD0u, sub_00230FD0_0x230fd0, 0x3537A8u);
label_3537a8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x3537b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x3537b0) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
goto label_35389c;
}
}
label_3537b8:
{
const bool branch_taken_0x3537b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x3537b8) {
goto label_3538ec;
}
}
label_3537c0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x3537C8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x3537C8u);
}
label_3537c8:
{
const bool branch_taken_0x3537c8 = (GPR_S64(ctx, 2) <= 0);
if (branch_taken_0x3537c8) {
ctx->pc = 0x353778u;
if (PS2_CEK(32)) {
return;
}
goto label_353778;
}
}
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
SET_GPR_U32(ctx, 31, 0x3537E8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31536));
PS2_PANGGIL(0x31C710u, sub_0031C710_0x31c710, 0x3537E8u);
label_3537e8:
SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x3537F8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x31C6A0u, sub_0031C6A0_0x31c6a0, 0x3537F8u);
label_3537f8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x353804u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x31C5F0u, sub_0031C5F0_0x31c5f0, 0x353804u);
label_353804:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 5));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
{
const bool branch_taken_0x353818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x353818) {
goto label_353878;
}
}
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)73);
{
const bool branch_taken_0x353824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
if (branch_taken_0x353824) {
goto label_353838;
}
}
{
const bool branch_taken_0x35382c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x35382c) {
ctx->pc = 0x353778u;
if (PS2_CEK(32)) {
return;
}
goto label_353778;
}
}
label_353838:
SET_GPR_U32(ctx, 31, 0x353840u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
PS2_PANGGIL(0x31C1B0u, sub_0031C1B0_0x31c1b0, 0x353840u);
label_353840:
{
const bool branch_taken_0x353840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x353840) {
ctx->pc = 0x353778u;
if (PS2_CEK(32)) {
return;
}
goto label_353778;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14048));
SET_GPR_U32(ctx, 31, 0x353864u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31536));
PS2_PANGGIL(0x31C710u, sub_0031C710_0x31c710, 0x353864u);
label_353864:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x353870u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
PS2_PANGGIL(0x31C3A0u, sub_0031C3A0_0x31c3a0, 0x353870u);
label_353870:
{
const bool branch_taken_0x353870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x353870) {
ctx->pc = 0x353778u;
if (PS2_CEK(32)) {
return;
}
goto label_353778;
}
}
label_353878:
{
const bool branch_taken_0x353878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 5));
if (branch_taken_0x353878) {
ctx->pc = 0x353778u;
if (PS2_CEK(32)) {
return;
}
goto label_353778;
}
}
label_353880:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x35388Cu);
WRITE8(ADD32(GPR_U32(ctx, 28), 4294943108), (uint8_t)GPR_U32(ctx, 0));
PS2_PANGGIL(0x31C590u, sub_0031C590_0x31c590, 0x35388Cu);
label_35388c:
SET_GPR_U32(ctx, 31, 0x353894u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
PS2_PANGGIL(0x31C5A0u, sub_0031C5A0_0x31c5a0, 0x353894u);
label_353894:
{
const bool branch_taken_0x353894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x353894) {
ctx->pc = 0x3537A0u;
if (PS2_CEK(32)) {
return;
}
goto label_3537a0;
}
}
label_35389c:
SET_GPR_U32(ctx, 31, 0x3538A4u);
PS2_PANGGIL(0x31C1B0u, sub_0031C1B0_0x31c1b0, 0x3538A4u);
label_3538a4:
{
const bool branch_taken_0x3538a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x3538a4) {
ctx->pc = 0x3537B8u;
if (PS2_CEK(32)) {
return;
}
goto label_3537b8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14048));
SET_GPR_U32(ctx, 31, 0x3538C8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31536));
PS2_PANGGIL(0x31C710u, sub_0031C710_0x31c710, 0x3538C8u);
label_3538c8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x3538D4u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
PS2_PANGGIL(0x31C3A0u, sub_0031C3A0_0x31c3a0, 0x3538D4u);
label_3538d4:
SET_GPR_U32(ctx, 31, 0x3538DCu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x316F50u, sub_00316F50_0x316f50, 0x3538DCu);
label_3538dc:
SET_GPR_U32(ctx, 31, 0x3538E4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x31C590u, sub_0031C590_0x31c590, 0x3538E4u);
label_3538e4:
{
const bool branch_taken_0x3538e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x3538e4) {
ctx->pc = 0x3537B8u;
if (PS2_CEK(32)) {
return;
}
goto label_3537b8;
}
}
label_3538ec:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x353910u;
}
void sub_00353910_0x353910(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x353910u, 0)) switch (ctx->pc) {
case 0x353940u: goto label_353940;
case 0x35395cu: goto label_35395c;
case 0x353984u: goto label_353984;
case 0x353994u: goto label_353994;
case 0x3539b0u: goto label_3539b0;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
SET_GPR_U32(ctx, 31, 0x353940u);
WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
PS2_PANGGIL(0x8D4CB0u, m_ending::sub_008D4CB0_0x8d4cb0, 0x353940u);
label_353940:
WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 816));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x353954 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x353954) {
goto label_353978;
}
}
label_35395c:
WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x353970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x353970) {
ctx->pc = 0x35395Cu;
if (PS2_CEK(32)) {
return;
}
goto label_35395c;
}
}
label_353978:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x353984u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x309870u, sub_00309870_0x309870, 0x353984u);
label_353984:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
SET_GPR_U32(ctx, 31, 0x353994u);
SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
PS2_PANGGIL(0x319090u, sub_00319090_0x319090, 0x353994u);
label_353994:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14128));
SET_GPR_U32(ctx, 31, 0x3539B0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31536));
PS2_PANGGIL(0x31C440u, sub_0031C440_0x31c440, 0x3539B0u);
label_3539b0:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x3539d0u;
}
void sub_003539D0_0x3539d0(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x3539d0u, 0)) switch (ctx->pc) {
case 0x353a00u: goto label_353a00;
case 0x353a10u: goto label_353a10;
case 0x353a14u: goto label_353a14;
case 0x353a28u: goto label_353a28;
case 0x353a30u: goto label_353a30;
case 0x353a38u: goto label_353a38;
case 0x353a40u: goto label_353a40;
case 0x353a50u: goto label_353a50;
case 0x353a90u: goto label_353a90;
case 0x353a94u: goto label_353a94;
case 0x353ab8u: goto label_353ab8;
case 0x353ac0u: goto label_353ac0;
case 0x353ad0u: goto label_353ad0;
case 0x353b0cu: goto label_353b0c;
case 0x353b50u: goto label_353b50;
case 0x353c48u: goto label_353c48;
case 0x353ce4u: goto label_353ce4;
case 0x353cecu: goto label_353cec;
case 0x353d24u: goto label_353d24;
case 0x353d5cu: goto label_353d5c;
case 0x353d98u: goto label_353d98;
case 0x353db4u: goto label_353db4;
case 0x353e2cu: goto label_353e2c;
case 0x353e90u: goto label_353e90;
case 0x353ef4u: goto label_353ef4;
case 0x353f38u: goto label_353f38;
case 0x353fd0u: goto label_353fd0;
case 0x353ff8u: goto label_353ff8;
case 0x354010u: goto label_354010;
case 0x354014u: goto label_354014;
case 0x354018u: goto label_354018;
case 0x354020u: goto label_354020;
case 0x354098u: goto label_354098;
case 0x3540a0u: goto label_3540a0;
case 0x3540a4u: goto label_3540a4;
case 0x3540a8u: goto label_3540a8;
case 0x3540b0u: goto label_3540b0;
case 0x3540b4u: goto label_3540b4;
case 0x3540b8u: goto label_3540b8;
case 0x3540c0u: goto label_3540c0;
case 0x3540c8u: goto label_3540c8;
case 0x3540d0u: goto label_3540d0;
case 0x3540d4u: goto label_3540d4;
case 0x3540e0u: goto label_3540e0;
case 0x3540e4u: goto label_3540e4;
case 0x3540f0u: goto label_3540f0;
case 0x3540f4u: goto label_3540f4;
case 0x354100u: goto label_354100;
case 0x354104u: goto label_354104;
case 0x354110u: goto label_354110;
case 0x354114u: goto label_354114;
case 0x354120u: goto label_354120;
case 0x354124u: goto label_354124;
case 0x354130u: goto label_354130;
case 0x354134u: goto label_354134;
case 0x354140u: goto label_354140;
case 0x354144u: goto label_354144;
case 0x354150u: goto label_354150;
case 0x354154u: goto label_354154;
case 0x35415cu: goto label_35415c;
case 0x35416cu: goto label_35416c;
case 0x35417cu: goto label_35417c;
case 0x3541e8u: goto label_3541e8;
case 0x354268u: goto label_354268;
default: break;
}
label_3539d0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
label_353a00:
ctx->pc = 0x353a00u;
throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353A00 raw=0x49497350");
SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 27) + (int64_t)(int32_t)26988);
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 24946); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
label_353a10:
ctx->pc = 0x353a10u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x353A10 raw=0x00020001");
label_353a14:
ctx->pc = 0x353a14u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x353A14 raw=0x00030001");
SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 8) & 0x1F));
label_353a28:
ctx->pc = 0x353a28u;
label_353a30:
if (ctx->pc == 0x353A30u) {
goto label_353a34;
}
{
const bool branch_taken_0x353a2c = (GPR_S64(ctx, 8) < 0);
if (branch_taken_0x353a2c) {
ctx->pc = 0x353A30u;
goto label_353a30;
}
}
label_353a34:
label_353a38:
ctx->pc = 0x353a38u;
label_353a40:
if (ctx->pc == 0x353A40u) {
goto label_353a44;
}
{
const bool branch_taken_0x353a3c = (GPR_S64(ctx, 0) < 0);
if (branch_taken_0x353a3c) {
ctx->pc = 0x353A40u;
goto label_353a40;
}
}
label_353a44:
label_353a50:
ctx->pc = 0x353a50u;
throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353A50 raw=0x49497350");
SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26988);
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
{
const bool branch_taken_0x353a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x353a60) {
PS2_LOMPAT(0x333a64u, sub_00333750_0x333750);
}
}
{
const bool branch_taken_0x353a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x353a68) {
PS2_LOMPAT(0x33ba6cu, sub_0033BA00_0x33ba00);
}
}
{
const bool branch_taken_0x353a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x353a70) {
PS2_LOMPAT(0x340a74u, sub_00340710_0x340710);
}
}
{
const bool branch_taken_0x353a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x353a78) {
PS2_LOMPAT(0x344a7cu, sub_00344A50_0x344a50);
}
}
{
const bool branch_taken_0x353a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x353a80) {
PS2_LOMPAT(0x347a84u, sub_003477B0_0x3477b0);
}
}
label_353a90:
ctx->pc = 0x353a90u;
throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353A90 raw=0x49497350");
label_353a94:
ctx->pc = 0x353a94u;
throw std::runtime_error("Unhandled opcode: 0x1D at 0x353A94 raw=0x7662696C");
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)39956);
{ uint32_t addr = ADD32(GPR_U32(ctx, 10), 4294947359); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 15); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)34622 << 16));
SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 8) & 0x1F));
label_353ab8:
ctx->pc = 0x353ab8u;
label_353ac0:
if (ctx->pc == 0x353AC0u) {
goto label_353ac4;
}
{
const bool branch_taken_0x353abc = (GPR_S64(ctx, 8) < 0);
if (branch_taken_0x353abc) {
ctx->pc = 0x353AC0u;
goto label_353ac0;
}
}
label_353ac4:
label_353ad0:
ctx->pc = 0x353ad0u;
throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353AD0 raw=0x49497350");
{ uint32_t addr = ADD32(GPR_U32(ctx, 11), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
{
const bool branch_taken_0x353ae0 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 16));
if (branch_taken_0x353ae0) {
ctx->pc = 0x357B04u;
return;
}
}
{
const bool branch_taken_0x353ae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
if (branch_taken_0x353ae8) {
ctx->pc = 0x359344u;
return;
}
}
{
const bool branch_taken_0x353af0 = (GPR_S64(ctx, 16) <= 0);
if (branch_taken_0x353af0) {
ctx->pc = 0x35A760u;
return;
}
}
{
const bool branch_taken_0x353af8 = (GPR_S64(ctx, 8) > 0);
if (branch_taken_0x353af8) {
ctx->pc = 0x35AF68u;
return;
}
}
{
const bool branch_taken_0x353b00 = (GPR_S64(ctx, 24) <= 0);
if (branch_taken_0x353b00) {
ctx->pc = 0x35AF78u;
return;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8738));
label_353b0c:
ctx->pc = 0x353b0cu;
{ uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 17), (int32_t)8997, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 1) < (int64_t)(int32_t)9763) ? 1 : 0);
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)10280);
SET_GPR_U64(ctx, 24, GPR_U64(ctx, 1) ^ (uint64_t)(uint16_t)11822);
{
const bool branch_taken_0x353b1c = (GPR_U64(ctx, 26) == GPR_U64(ctx, 5));
if (branch_taken_0x353b1c) {
ctx->pc = 0x365008u;
return;
}
}
{
const bool branch_taken_0x353b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
if (branch_taken_0x353b24) {
ctx->pc = 0x357B68u;
return;
}
}
{
const bool branch_taken_0x353b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 16));
if (branch_taken_0x353b2c) {
ctx->pc = 0x357B70u;
return;
}
}
SET_GPR_S32(ctx, 1, (int32_t)SRL32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0x353b38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 5));
if (branch_taken_0x353b38) {
ctx->pc = 0x357D4Cu;
return;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 31));
do { __m128i _value = (GPR_VEC(ctx, 0)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x294Au, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x294Au, _value); } while (0);
SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)12684);
SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)32767);
label_353b50:
ctx->pc = 0x353b50u;
throw std::runtime_error("Unhandled COP2 format: 0xA at 0x353B50 raw=0x49497350");
{ uint32_t addr = ADD32(GPR_U32(ctx, 27), 26988); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 29285); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)12339);
SET_GPR_S32(ctx, 27, (int32_t)SLL32(GPR_U32(ctx, 24), 0));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
SET_GPR_U64(ctx, 13, GPR_U64(ctx, 26) << 9);
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
SET_GPR_U64(ctx, 13, ctx->hi);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21248));
label_353c48:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x353c4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
if (branch_taken_0x353c4c) {
goto label_353c5c;
}
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
ctx->pc = jumpTarget;
return;
}
label_353c5c:
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
{
const bool branch_taken_0x353c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
if (branch_taken_0x353c60) {
ctx->pc = 0x353C48u;
if (PS2_CEK(32)) {
return;
}
goto label_353c48;
}
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
{
const bool branch_taken_0x353c7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)49) ? 1 : 0);
if (branch_taken_0x353c7c) {
goto label_353cd0;
}
}
{
const bool branch_taken_0x353c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
if (branch_taken_0x353c84) {
goto label_353cac;
}
}
{
const bool branch_taken_0x353c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
if (branch_taken_0x353c8c) {
goto label_353cc8;
}
}
{
const bool branch_taken_0x353c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
if (branch_taken_0x353c94) {
goto label_353cc0;
}
}
{
const bool branch_taken_0x353c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
if (branch_taken_0x353c9c) {
goto label_353cd0;
}
}
{
const bool branch_taken_0x353ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x353ca4) {
goto label_353cf8;
}
}
label_353cac:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
{
const bool branch_taken_0x353cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
if (branch_taken_0x353cb0) {
goto label_353cc8;
}
}
{
const bool branch_taken_0x353cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
if (branch_taken_0x353cb8) {
goto label_353cc8;
}
}
label_353cc0:
{
const bool branch_taken_0x353cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x353cc0) {
goto label_353cd0;
}
}
label_353cc8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
ctx->pc = jumpTarget;
return;
}
label_353cd0:
ctx->cop0_pagemask = GPR_U32(ctx, 4) & 0x01FFE000;
ctx->cop0_entryhi = GPR_U32(ctx, 5) & 0xC00000FF;
ctx->cop0_entrylo0 = GPR_U32(ctx, 6) & 0x3FFFFFFF;
ctx->cop0_entrylo1 = GPR_U32(ctx, 7) & 0x3FFFFFFF;
label_353ce4:
ctx->pc = 0x353ce4u;
runtime->handleTLBWR(rdram, ctx);
label_353cec:
ctx->pc = 0x353cecu;
runtime->handleTLBP(rdram, ctx);
SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_index);
label_353cf8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
{
const bool branch_taken_0x353d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
if (branch_taken_0x353d04) {
goto label_353d34;
}
}
ctx->cop0_index = GPR_U32(ctx, 4) & 0x3F;
ctx->cop0_pagemask = GPR_U32(ctx, 5) & 0x01FFE000;
ctx->cop0_entryhi = GPR_U32(ctx, 6) & 0xC00000FF;
ctx->cop0_entrylo0 = GPR_U32(ctx, 7) & 0x3FFFFFFF;
ctx->cop0_entrylo1 = GPR_U32(ctx, 8) & 0x3FFFFFFF;
label_353d24:
ctx->pc = 0x353d24u;
runtime->handleTLBWI(rdram, ctx);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
label_353d34:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
{
const bool branch_taken_0x353d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x353d44) {
goto label_353d54;
}
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
ctx->pc = jumpTarget;
return;
}
label_353d54:
ctx->cop0_index = GPR_U32(ctx, 4) & 0x3F;
label_353d5c:
ctx->pc = 0x353d5cu;
runtime->handleTLBR(rdram, ctx);
SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_pagemask);
WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_entryhi);
WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_entrylo0);
WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_entrylo1);
WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->cop0_entryhi = GPR_U32(ctx, 4) & 0xC00000FF;
label_353d98:
ctx->pc = 0x353d98u;
runtime->handleTLBP(rdram, ctx);
SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_index);
{
const bool branch_taken_0x353da4 = (GPR_S64(ctx, 4) >= 0);
if (branch_taken_0x353da4) {
goto label_353db4;
}
}
{
const bool branch_taken_0x353dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
if (branch_taken_0x353dac) {
goto label_353dd4;
}
}
label_353db4:
ctx->pc = 0x353db4u;
runtime->handleTLBR(rdram, ctx);
SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_pagemask);
WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_entrylo0);
WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_entrylo1);
WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_353dd4:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4095);
{
const bool branch_taken_0x353df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
if (branch_taken_0x353df0) {
goto label_353e10;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
{
const bool branch_taken_0x353e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
if (branch_taken_0x353e08) {
goto label_353e18;
}
}
label_353e10:
{
const bool branch_taken_0x353e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
if (branch_taken_0x353e10) {
goto label_353f00;
}
}
label_353e18:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
SET_GPR_U32(ctx, 31, 0x353E2Cu);
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
PS2_PANGGIL(0x75158u, PS2_TABEL(0x75158u), 0x353E2Cu);
label_353e2c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
{
const bool branch_taken_0x353e30 = (GPR_S64(ctx, 5) >= 0);
if (branch_taken_0x353e30) {
goto label_353e58;
}
}
{
const bool branch_taken_0x353e38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x353e38) {
goto label_353f00;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ctx->cop0_wired);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
ctx->cop0_wired = GPR_U32(ctx, 2) & 0x3F; ctx->cop0_random = 47;
{
const bool branch_taken_0x353e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x353e50) {
goto label_353ea0;
}
}
label_353e58:
{
const bool branch_taken_0x353e58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
if (branch_taken_0x353e58) {
goto label_353ea0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57345 << 16));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_wired);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
ctx->cop0_wired = GPR_U32(ctx, 2) & 0x3F; ctx->cop0_random = 47;
ctx->cop0_index = GPR_U32(ctx, 5) & 0x3F;
ctx->cop0_pagemask = GPR_U32(ctx, 0) & 0x01FFE000;
ctx->cop0_entryhi = GPR_U32(ctx, 6) & 0xC00000FF;
ctx->cop0_entrylo0 = GPR_U32(ctx, 0) & 0x3FFFFFFF;
ctx->cop0_entrylo1 = GPR_U32(ctx, 0) & 0x3FFFFFFF;
label_353e90:
ctx->pc = 0x353e90u;
runtime->handleTLBWI(rdram, ctx);
{
const bool branch_taken_0x353e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x353e98) {
goto label_353f00;
}
}
label_353ea0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4096));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)31);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16384);
WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
ctx->cop0_index = GPR_U32(ctx, 5) & 0x3F;
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->cop0_pagemask = GPR_U32(ctx, 3) & 0x01FFE000;
ctx->cop0_entryhi = GPR_U32(ctx, 6) & 0xC00000FF;
ctx->cop0_entrylo0 = GPR_U32(ctx, 2) & 0x3FFFFFFF;
ctx->cop0_entrylo1 = GPR_U32(ctx, 4) & 0x3FFFFFFF;
label_353ef4:
ctx->pc = 0x353ef4u;
runtime->handleTLBWI(rdram, ctx);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_353f00:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
label_353f38:
ctx->pc = 0x353f38u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x353F38 raw=0x00000055");
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5038u));
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x50C8u));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5108u));
{ int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5158u));
{ uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x51A8u));
SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5330u));
{ int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{ int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 29, (int32_t)result); }
{ uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5000u));
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_353fd0:
ctx->pc = 0x353fd0u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x353FD0 raw=0x00000055");
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
{ int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
{ uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_353ff8:
{ uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x7u));
SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294934528), GPR_U64(ctx, 31));
label_354010:
ctx->pc = 0x354010u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354010 raw=0x00001E1F");
label_354014:
ctx->pc = 0x354014u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354014 raw=0x00001F1F");
label_354018:
ctx->pc = 0x354018u;
label_354020:
if (ctx->pc == 0x354020u) {
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
goto label_354024;
}
{
const bool branch_taken_0x35401c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
if (branch_taken_0x35401c) {
ctx->pc = 0x354020u;
goto label_354020;
}
}
label_354024:
ctx->lo = GPR_U64(ctx, 2);
{
const bool branch_taken_0x35402c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
if (branch_taken_0x35402c) {
ctx->pc = 0x35C030u;
return;
}
}
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
{
const bool branch_taken_0x35403c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
if (branch_taken_0x35403c) {
ctx->pc = 0x364040u;
return;
}
}
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
{
const bool branch_taken_0x35404c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
if (branch_taken_0x35404c) {
ctx->pc = 0x36C050u;
return;
}
}
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
{
const bool branch_taken_0x35405c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
if (branch_taken_0x35405c) {
PS2_LOMPAT(0x334060u, sub_00333F70_0x333f70);
}
}
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
{
const bool branch_taken_0x35406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
if (branch_taken_0x35406c) {
PS2_LOMPAT(0x33c070u, sub_0033BF30_0x33bf30);
}
}
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
{
const bool branch_taken_0x35407c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
ctx->lo = GPR_U64(ctx, 2);
if (branch_taken_0x35407c) {
PS2_LOMPAT(0x344080u, sub_00344020_0x344020);
}
}
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
{
const bool branch_taken_0x35408c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
if (branch_taken_0x35408c) {
PS2_LOMPAT(0x34c090u, sub_0034C070_0x34c070);
}
}
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_354098:
ctx->pc = 0x354098u;
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 1), 0));
label_3540a0:
if (ctx->pc == 0x3540A0u) {
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 2) & 0x3F));
goto label_3540a4;
}
{
const bool branch_taken_0x35409c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 2) & 0x3F));
if (branch_taken_0x35409c) {
ctx->pc = 0x3540A0u;
goto label_3540a0;
}
}
label_3540a4:
ctx->pc = 0x3540a4u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x3540A4 raw=0x00440415");
label_3540a8:
ctx->pc = 0x3540a8u;
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 1), 0));
label_3540b0:
if (ctx->pc == 0x3540B0u) {
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 8) >> (GPR_U32(ctx, 2) & 0x3F));
goto label_3540b4;
}
{
const bool branch_taken_0x3540ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 8) >> (GPR_U32(ctx, 2) & 0x3F));
if (branch_taken_0x3540ac) {
ctx->pc = 0x3540B0u;
goto label_3540b0;
}
}
label_3540b4:
ctx->pc = 0x3540b4u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x3540B4 raw=0x00480415");
label_3540b8:
ctx->pc = 0x3540b8u;
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_3540c0:
if (ctx->pc == 0x3540C0u) {
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 3) & 0x3F));
goto label_3540c4;
}
{
const bool branch_taken_0x3540bc = (GPR_S64(ctx, 16) > 0);
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 3) & 0x3F));
if (branch_taken_0x3540bc) {
ctx->pc = 0x3540C0u;
goto label_3540c0;
}
}
label_3540c4:
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 28) >> (GPR_U32(ctx, 3) & 0x3F));
label_3540c8:
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_3540d0:
ctx->pc = 0x3540d0u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540D0 raw=0x0000201F");
label_3540d4:
ctx->pc = 0x3540d4u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540D4 raw=0x0000301F");
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_3540e0:
ctx->pc = 0x3540e0u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540E0 raw=0x0000401F");
label_3540e4:
ctx->pc = 0x3540e4u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540E4 raw=0x0000501F");
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_3540f0:
ctx->pc = 0x3540f0u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540F0 raw=0x0000601F");
label_3540f4:
ctx->pc = 0x3540f4u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x3540F4 raw=0x0000701F");
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_354100:
ctx->pc = 0x354100u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354100 raw=0x0000801F");
label_354104:
ctx->pc = 0x354104u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354104 raw=0x0000C01F");
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_354110:
ctx->pc = 0x354110u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354110 raw=0x0001001F");
label_354114:
ctx->pc = 0x354114u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354114 raw=0x0001401F");
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_354120:
ctx->pc = 0x354120u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354120 raw=0x0001801F");
label_354124:
ctx->pc = 0x354124u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354124 raw=0x0001C01F");
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_354130:
ctx->pc = 0x354130u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354130 raw=0x0002001F");
label_354134:
ctx->pc = 0x354134u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354134 raw=0x0003001F");
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_354140:
ctx->pc = 0x354140u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354140 raw=0x0004001F");
label_354144:
ctx->pc = 0x354144u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354144 raw=0x0005001F");
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_354150:
ctx->pc = 0x354150u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354150 raw=0x0006001F");
label_354154:
ctx->pc = 0x354154u;
throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x354154 raw=0x0007001F");
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_35415c:
ctx->pc = 0x35415cu;
{ uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)0, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
SET_GPR_S64(ctx, 4, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 6, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_35416c:
ctx->pc = 0x35416cu;
{ uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)0, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 16, (int32_t)tmp); }
SET_GPR_S64(ctx, 8, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 10, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_35417c:
ctx->pc = 0x35417cu;
{ uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)0, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 24, (int32_t)tmp); }
SET_GPR_S64(ctx, 12, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 14, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_S64(ctx, 16, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 24, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 8, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_S64(ctx, 16, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 24, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 3) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 5) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 6) >> (GPR_U32(ctx, 0) & 0x3F));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 7) >> (GPR_U32(ctx, 0) & 0x3F));
label_3541e8:
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)0);
SET_GPR_S64(ctx, 8, GPR_S64(ctx, 0) >> (32 + 0));
SET_GPR_S64(ctx, 10, GPR_S64(ctx, 0) >> (32 + 0));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
SET_GPR_U64(ctx, 24, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)0);
SET_GPR_S64(ctx, 12, GPR_S64(ctx, 0) >> (32 + 0));
SET_GPR_S64(ctx, 14, GPR_S64(ctx, 0) >> (32 + 0));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)0);
SET_GPR_S64(ctx, 16, GPR_S64(ctx, 0) >> (32 + 0));
SET_GPR_S64(ctx, 24, GPR_S64(ctx, 0) >> (32 + 0));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)0);
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> (32 + 0));
SET_GPR_S64(ctx, 8, GPR_S64(ctx, 1) >> (32 + 0));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)0);
SET_GPR_S64(ctx, 16, GPR_S64(ctx, 1) >> (32 + 0));
SET_GPR_S64(ctx, 24, GPR_S64(ctx, 1) >> (32 + 0));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)0);
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 2) >> (32 + 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 3) >> (32 + 0));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)0);
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (32 + 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 5) >> (32 + 0));
SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)0);
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 6) >> (32 + 0));
SET_GPR_S64(ctx, 0, GPR_S64(ctx, 7) >> (32 + 0));
label_354268:
ctx->pc = 0x354268u;
runtime->handleBreak(rdram, ctx);
SET_GPR_U64(ctx, 0, ctx->lo);
{
const uint32_t jumpTarget = GPR_U32(ctx, 0);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) << 31);
{
const uint32_t jumpTarget = GPR_U32(ctx, 1);
SET_GPR_U32(ctx, 8, ctx->sa);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
ctx->pc = 0x354290u;
}
void sub_00354290_0x354290(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
label_354290:
SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 2));
SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 16), 21));
{ int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const uint32_t jumpTarget = GPR_U32(ctx, 0);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
ctx->pc = 0x3542a8u;
}
void sub_003542A8_0x3542a8(uint8_t* PS2_RESTRICT rdram, R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x3542a8u, 0)) switch (ctx->pc) {
case 0x3542c8u: goto label_3542c8;
case 0x3542e8u: goto label_3542e8;
case 0x3544b8u: goto label_3544b8;
case 0x354598u: goto label_354598;
case 0x354640u: goto label_354640;
case 0x354690u: goto label_354690;
case 0x3546ccu: goto label_3546cc;
case 0x3546e4u: goto label_3546e4;
case 0x3546f4u: goto label_3546f4;
case 0x354704u: goto label_354704;
case 0x354714u: goto label_354714;
case 0x354724u: goto label_354724;
case 0x354734u: goto label_354734;
case 0x3547b0u: goto label_3547b0;
case 0x3547c4u: goto label_3547c4;
case 0x3547c8u: goto label_3547c8;
case 0x3547f8u: goto label_3547f8;
case 0x354808u: goto label_354808;
case 0x354814u: goto label_354814;
case 0x354834u: goto label_354834;
case 0x354844u: goto label_354844;
case 0x354854u: goto label_354854;
case 0x354868u: goto label_354868;
case 0x354880u: goto label_354880;
case 0x3548e0u: goto label_3548e0;
case 0x3548f0u: goto label_3548f0;
case 0x354a38u: goto label_354a38;
case 0x354a80u: goto label_354a80;
case 0x354b10u: goto label_354b10;
case 0x354b28u: goto label_354b28;
case 0x354b48u: goto label_354b48;
case 0x354c2cu: goto label_354c2c;
case 0x354c50u: goto label_354c50;
case 0x354c88u: goto label_354c88;
case 0x354cdcu: goto label_354cdc;
case 0x354d48u: goto label_354d48;
case 0x354dc0u: goto label_354dc0;
case 0x354e50u: goto label_354e50;
case 0x354e7cu: goto label_354e7c;
case 0x354ec0u: goto label_354ec0;
case 0x354f30u: goto label_354f30;
case 0x354f64u: goto label_354f64;
case 0x354f80u: goto label_354f80;
case 0x354fe0u: goto label_354fe0;
case 0x35506cu: goto label_35506c;
case 0x355090u: goto label_355090;
case 0x355128u: goto label_355128;
default: break;
}
label_3542a8:
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
SET_GPR_U32(ctx, 31, 0x3542C8u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18176));
PS2_PANGGIL(0x741E8u, PS2_TABEL(0x741E8u), 0x3542C8u);
label_3542c8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1023 << 16));
SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3072 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 18304));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)50178);
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_3542e8:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x3542ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
if (branch_taken_0x3542ec) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
goto label_35430c;
}
}
{
const bool branch_taken_0x3542f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
if (branch_taken_0x3542f4) {
goto label_35431c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
{
const bool branch_taken_0x354304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
if (branch_taken_0x354304) {
goto label_35431c;
}
}
label_35430c:
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
{
const bool branch_taken_0x354310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
if (branch_taken_0x354310) {
ctx->pc = 0x3542E8u;
if (PS2_CEK(32)) {
return;
}
goto label_3542e8;
}
}
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35431c:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959135));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8191);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 18344));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8160);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 18344)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959135));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8191);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 18344));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8160);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 5), 18344), GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)48128 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 960)));
{
const bool branch_taken_0x354498 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
if (branch_taken_0x354498) {
goto label_3544e0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48128 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 18176));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3544b8:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)38) ? 1 : 0);
WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
{
const bool branch_taken_0x3544d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x3544d0) {
ctx->pc = 0x3544B8u;
if (PS2_CEK(32)) {
return;
}
goto label_3544b8;
}
}
{
const bool branch_taken_0x3544d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 18176)));
if (branch_taken_0x3544d8) {
goto label_3544e4;
}
}
label_3544e0:
SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 18176)));
label_3544e4:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 26);
SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
{
const bool branch_taken_0x3544f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x3544f0) {
goto label_354548;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964223));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4095);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
WRITE64(ADD32(GPR_U32(ctx, 8), 18176), GPR_U64(ctx, 2));
label_354548:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
{
const bool branch_taken_0x354558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x354558) {
goto label_35457c;
}
}
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
{
const bool branch_taken_0x354564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
if (branch_taken_0x354564) {
goto label_354574;
}
}
{
const bool branch_taken_0x35456c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
if (branch_taken_0x35456c) {
goto label_35457c;
}
}
label_354574:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35457c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
{
const bool branch_taken_0x354584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x354584) {
goto label_3545c4;
}
}
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
label_354598:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 18352));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
{
const bool branch_taken_0x3545b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
if (branch_taken_0x3545b4) {
ctx->pc = 0x354598u;
if (PS2_CEK(32)) {
return;
}
goto label_354598;
}
}
{
const bool branch_taken_0x3545bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 18176)));
if (branch_taken_0x3545bc) {
goto label_3545cc;
}
}
label_3545c4:
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32775 << 16));
SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 18176)));
label_3545cc:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 26);
SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
{
const bool branch_taken_0x3545d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x3545d8) {
goto label_3545e8;
}
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
label_3545e8:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> (32 + 12));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
ctx->pc = jumpTarget;
return;
}
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
{
const bool branch_taken_0x354604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x354604) {
goto label_35462c;
}
}
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
{
const bool branch_taken_0x354610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
if (branch_taken_0x354610) {
goto label_354620;
}
}
{
const bool branch_taken_0x354618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
if (branch_taken_0x354618) {
goto label_354628;
}
}
label_354620:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354628:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_35462c:
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
{
const bool branch_taken_0x354630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x354630) {
goto label_354664;
}
}
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
label_354640:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 18352));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
{
const bool branch_taken_0x35465c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
if (branch_taken_0x35465c) {
ctx->pc = 0x354640u;
if (PS2_CEK(32)) {
return;
}
goto label_354640;
}
}
label_354664:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3)); // MMIO: 0x1000f000
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)61440);
label_354690:
SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 0))); // MMIO: 0x1000f000
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
{
const bool branch_taken_0x3546a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x3546a4) {
ctx->pc = 0x354690u;
if (PS2_CEK(32)) {
return;
}
goto label_354690;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4)); // MMIO: 0x1000f000
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18272)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x3546CCu);
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x3546CCu);
}
label_3546cc:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18276)));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const uint32_t jumpTarget = GPR_U32(ctx, 3);
SET_GPR_U32(ctx, 31, 0x3546E4u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x3546E4u);
}
label_3546e4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18252)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 3);
SET_GPR_U32(ctx, 31, 0x3546F4u);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57341);
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x3546F4u);
}
label_3546f4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18256)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 3);
SET_GPR_U32(ctx, 31, 0x354704u);
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x354704u);
}
label_354704:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18268)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 3);
SET_GPR_U32(ctx, 31, 0x354714u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x354714u);
}
label_354714:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18260)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 3);
SET_GPR_U32(ctx, 31, 0x354724u);
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x354724u);
}
label_354724:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18264)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 3);
SET_GPR_U32(ctx, 31, 0x354734u);
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x354734u);
}
label_354734:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)32775 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)32775 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32775 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18216)));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18224)));
WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x3547B0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x3547B0u);
}
label_3547b0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18228)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x3547C4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x3547C4u);
}
label_3547c4:
label_3547c8:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 18248)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
{
const bool branch_taken_0x3547d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x3547d4) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
goto label_354818;
}
}
{
const bool branch_taken_0x3547dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
if (branch_taken_0x3547dc) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
goto label_354818;
}
}
{
const bool branch_taken_0x3547e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 18244)));
if (branch_taken_0x3547e4) {
goto label_354800;
}
}
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 18240)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x3547F8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x3547F8u);
}
label_3547f8:
{
const bool branch_taken_0x3547f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
if (branch_taken_0x3547f8) {
goto label_354818;
}
}
label_354800:
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x354808u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x354808u);
}
label_354808:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 18240)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x354814u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x354814u);
}
label_354814:
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_354818:
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
{
const bool branch_taken_0x35481c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
if (branch_taken_0x35481c) {
ctx->pc = 0x3547C8u;
if (PS2_CEK(32)) {
return;
}
goto label_3547c8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18236)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x354834u);
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x354834u);
}
label_354834:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18232)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x354844u);
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x354844u);
}
label_354844:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18220)));
SET_GPR_U32(ctx, 31, 0x354854u);
WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
PS2_PANGGIL(0x743C8u, PS2_TABEL(0x743C8u), 0x354854u);
label_354854:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
{
const bool branch_taken_0x354858 = (GPR_S64(ctx, 20) <= 0);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18296)));
if (branch_taken_0x354858) {
goto label_354890;
}
}
SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_354868:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18288)));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0x354880u);
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x354880u);
}
label_354880:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
{
const bool branch_taken_0x354888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
if (branch_taken_0x354888) {
ctx->pc = 0x354868u;
if (PS2_CEK(32)) {
return;
}
goto label_354868;
}
}
label_354890:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
{ int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 18248)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18296)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18284)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 20));
WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 21));
WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 21));
WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
{
const uint32_t jumpTarget = GPR_U32(ctx, 6);
SET_GPR_U32(ctx, 31, 0x3548E0u);
WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x3548E0u);
}
label_3548e0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18280)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 3);
SET_GPR_U32(ctx, 31, 0x3548F0u);
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0x3548F0u);
}
label_3548f0:
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x25ECu));
SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x25F4u));
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4970u));
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4288u));
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x21B0u));
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x4E68u));
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x3F00u));
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x3E00u));
SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x7400u));
SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB8D0u));
SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB900u));
SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB7A8u));
SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFB840u));
SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFAD68u));
SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFAA60u));
SET_GPR_S32(ctx, 0, (int8_t)runtime->Load8(rdram, ctx, 0xFFFFA060u));
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x2A80u));
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x2AC0u));
SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x5560u));
SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x2600u));
SET_GPR_S32(ctx, 1, (int8_t)FAST_READ8(0x2608u));
if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4138u));
if (GPR_U64(ctx, 0) != 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4088u));
label_354a38:
ctx->pc = 0x354a38u;
{ int64_t a = (int64_t)GPR_S64(ctx, 0); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4350u));
SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x42A8u));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294951938), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4498u));
{ int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 30, ctx->hi);
{ uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x4000u));
WRITE64(ADD32(GPR_U32(ctx, 31), 4294951938), GPR_U64(ctx, 31));
{ int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 26384));
label_354a80:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x354a84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
if (branch_taken_0x354a84) {
goto label_354a94;
}
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
ctx->pc = jumpTarget;
return;
}
label_354a94:
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
{
const bool branch_taken_0x354a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
if (branch_taken_0x354a98) {
ctx->pc = 0x354A80u;
if (PS2_CEK(32)) {
return;
}
goto label_354a80;
}
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
{
const bool branch_taken_0x354aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
if (branch_taken_0x354aac) {
goto label_354abc;
}
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
ctx->pc = jumpTarget;
return;
}
label_354abc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32775 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 26368)));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
{
const bool branch_taken_0x354afc = (GPR_S64(ctx, 2) <= 0);
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
if (branch_taken_0x354afc) {
goto label_354ba0;
}
}
SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_354b10:
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 26432));
{ int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
SET_GPR_U32(ctx, 31, 0x354B28u);
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
PS2_PANGGIL(0x76038u, PS2_TABEL(0x76038u), 0x354B28u);
label_354b28:
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x354b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 26368)));
if (branch_taken_0x354b2c) {
goto label_354b90;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
{
const bool branch_taken_0x354b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
{ int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
if (branch_taken_0x354b3c) {
goto label_354ba0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_354b48:
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 3), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 7));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
{
const bool branch_taken_0x354b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x354b80) {
ctx->pc = 0x354B48u;
if (PS2_CEK(32)) {
return;
}
goto label_354b48;
}
}
{
const bool branch_taken_0x354b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x354b88) {
goto label_354ba4;
}
}
label_354b90:
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x354b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
if (branch_taken_0x354b98) {
ctx->pc = 0x354B10u;
if (PS2_CEK(32)) {
return;
}
goto label_354b10;
}
}
label_354ba0:
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354ba4:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32775 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 26368)));
SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
{
const bool branch_taken_0x354c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
if (branch_taken_0x354c1c) {
goto label_354c40;
}
}
{
const bool branch_taken_0x354c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
if (branch_taken_0x354c24) {
goto label_354ce0;
}
}
label_354c2c:
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
{
const bool branch_taken_0x354c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 5), 26376), GPR_U64(ctx, 2));
if (branch_taken_0x354c38) {
goto label_354c70;
}
}
label_354c40:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32775 << 16));
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 26376)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 3) & 0x3F));
label_354c50:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0x354c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x354c54) {
ctx->pc = 0x354C2Cu;
if (PS2_CEK(32)) {
return;
}
goto label_354c2c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
{
const bool branch_taken_0x354c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 3) & 0x3F));
if (branch_taken_0x354c64) {
ctx->pc = 0x354C50u;
if (PS2_CEK(32)) {
return;
}
goto label_354c50;
}
}
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_354c70:
{
const bool branch_taken_0x354c70 = (GPR_S64(ctx, 18) < 0);
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x354c70) {
goto label_354ce0;
}
}
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x354C88u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x76058u, PS2_TABEL(0x76058u), 0x354C88u);
label_354c88:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32775 << 16));
{ int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 26432));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 26368)));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 20));
WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 19));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 17));
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 26432)));
WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 22));
WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 23));
SET_GPR_U32(ctx, 31, 0x354CDCu);
WRITE32(ADD32(GPR_U32(ctx, 21), 26368), GPR_U32(ctx, 5));
PS2_PANGGIL(0x76460u, PS2_TABEL(0x76460u), 0x354CDCu);
label_354cdc:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_354ce0:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32775 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
{
const bool branch_taken_0x354d30 = (GPR_S64(ctx, 2) <= 0);
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
if (branch_taken_0x354d30) {
goto label_354e94;
}
}
{
const bool branch_taken_0x354d38 = (GPR_S64(ctx, 2) <= 0);
SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x354d38) {
goto label_354e94;
}
}
SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_354d48:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 26432));
{ int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
{
const bool branch_taken_0x354d58 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 3));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
if (branch_taken_0x354d58) {
goto label_354e84;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45056 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6176);
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x354d74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
if (branch_taken_0x354d74) {
goto label_354d98;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x1000f000
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
{
const bool branch_taken_0x354d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
if (branch_taken_0x354d8c) {
goto label_354e9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_354d98:
SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
{ int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 26432));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
{
const bool branch_taken_0x354db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
if (branch_taken_0x354db4) {
goto label_354e1c;
}
}
SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32775 << 16));
label_354dc0:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
{ int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
{ int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 26432));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
{ uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
{ uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x354e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
if (branch_taken_0x354e0c) {
ctx->pc = 0x354DC0u;
if (PS2_CEK(32)) {
return;
}
goto label_354dc0;
}
}
{
const bool branch_taken_0x354e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x354e14) {
goto label_354e24;
}
}
label_354e1c:
SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_354e24:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 26368)));
SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 26376)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 13) & 0x3F));
SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 12), 26368), GPR_U32(ctx, 4));
{
const bool branch_taken_0x354e40 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 10), 26376), GPR_U64(ctx, 3));
if (branch_taken_0x354e40) {
goto label_354e50;
}
}
SET_GPR_U32(ctx, 31, 0x354E50u);
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 26432)));
PS2_PANGGIL(0x76460u, PS2_TABEL(0x76460u), 0x354E50u);
label_354e50:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
{
const bool branch_taken_0x354e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
if (branch_taken_0x354e54) {
goto label_354e68;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6160);
WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_354e68:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
SET_GPR_U32(ctx, 31, 0x354E7Cu);
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
PS2_PANGGIL(0x76038u, PS2_TABEL(0x76038u), 0x354E7Cu);
label_354e7c:
{
const bool branch_taken_0x354e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
if (branch_taken_0x354e7c) {
goto label_354e94;
}
}
label_354e84:
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x354e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
if (branch_taken_0x354e8c) {
ctx->pc = 0x354D48u;
if (PS2_CEK(32)) {
return;
}
goto label_354d48;
}
}
label_354e94:
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_354e9c:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
SET_GPR_U32(ctx, 31, 0x354EC0u);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
PS2_PANGGIL(0x76160u, PS2_TABEL(0x76160u), 0x354EC0u);
label_354ec0:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6176);
WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1411));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6160);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32775 << 16));
label_354f30:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
{
const bool branch_taken_0x354f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
if (branch_taken_0x354f38) {
goto label_354f64;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 26432));
{ int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
{
const bool branch_taken_0x354f54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
if (branch_taken_0x354f54) {
ctx->pc = 0x354F30u;
if (PS2_CEK(32)) {
return;
}
goto label_354f30;
}
}
SET_GPR_U32(ctx, 31, 0x354F64u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x76460u, PS2_TABEL(0x76460u), 0x354F64u);
label_354f64:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 26432));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32775 << 16));
{
const bool branch_taken_0x354f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0x354f78) {
goto label_354f8c;
}
}
label_354f80:
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
{
const bool branch_taken_0x354f84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
if (branch_taken_0x354f84) {
goto label_355080;
}
}
label_354f8c:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 26368)));
SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 26432));
{ uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
{ uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
{
const bool branch_taken_0x354fc4 = (GPR_S64(ctx, 2) <= 0);
WRITE32(ADD32(GPR_U32(ctx, 22), 26368), GPR_U32(ctx, 2));
if (branch_taken_0x354fc4) {
goto label_355030;
}
}
SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_354fe0:
{ int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
{ int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
{ uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
{ uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
{ uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
{
const bool branch_taken_0x355020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
if (branch_taken_0x355020) {
ctx->pc = 0x354FE0u;
if (PS2_CEK(32)) {
return;
}
goto label_354fe0;
}
}
{
const bool branch_taken_0x355028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x355028) {
goto label_35503c;
}
}
label_355030:
SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_35503c:
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 26376)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (GPR_U32(ctx, 6) & 0x3F));
SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
SET_GPR_U32(ctx, 31, 0x35506Cu);
WRITE64(ADD32(GPR_U32(ctx, 21), 26376), GPR_U64(ctx, 3));
PS2_PANGGIL(0x76680u, PS2_TABEL(0x76680u), 0x35506Cu);
label_35506c:
SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
{
const bool branch_taken_0x355074 = (GPR_S64(ctx, 2) > 0);
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
if (branch_taken_0x355074) {
ctx->pc = 0x354F80u;
if (PS2_CEK(32)) {
return;
}
goto label_354f80;
}
}
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 26368)));
label_355080:
{
const bool branch_taken_0x355080 = (GPR_S64(ctx, 2) <= 0);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1155));
if (branch_taken_0x355080) {
goto label_355098;
}
}
SET_GPR_U32(ctx, 31, 0x355090u);
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26432)));
PS2_PANGGIL(0x76460u, PS2_TABEL(0x76460u), 0x355090u);
label_355090:
{
const bool branch_taken_0x355090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x355090) {
goto label_3550a4;
}
}
label_355098:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45056 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6160);
WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_3550a4:
ctx->cop0_status |= 0x10000; // Enable interrupts
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
ctx->pc = jumpTarget;
return;
}
SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
WRITE32(ADD32(GPR_U32(ctx, 26), 27712), GPR_U32(ctx, 31));
SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
WRITE32(ADD32(GPR_U32(ctx, 26), 27728), GPR_U32(ctx, 29));
ctx->cop0_epc = GPR_U32(ctx, 4);
SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 26, (int32_t)ctx->cop0_status);
SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) | (uint64_t)(uint16_t)18);
ctx->cop0_status = GPR_U32(ctx, 26) & 0xFF57FFFF;
label_355128:
ctx->pc = 0x355128u;
if (ctx->cop0_status & 0x4) {
ctx->pc = ctx->cop0_errorepc;
ctx->cop0_status &= ~0x4;
} else {
ctx->pc = ctx->cop0_epc;
ctx->cop0_status &= ~0x2;
}
runtime->clearLLBit(ctx);
return;
SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 26));
ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
SET_GPR_S32(ctx, 31, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 27712)));
SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)32775 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 27728)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x355158u;
}
}
