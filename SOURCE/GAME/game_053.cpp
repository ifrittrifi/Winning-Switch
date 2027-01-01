#include "rekompilasi.h"
namespace m_game {
void sub_00987730_0x987730(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00987AA0_0x987aa0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF59B4_0xaf59b4(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF5AE4_0xaf5ae4(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF5B48_0xaf5b48(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF5C74_0xaf5c74(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF5CD8_0xaf5cd8(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF5DB0_0xaf5db0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF6030_0xaf6030(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF6060_0xaf6060(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF61D0_0xaf61d0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF6260_0xaf6260(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF6590_0xaf6590(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF66E0_0xaf66e0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF66F0_0xaf66f0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF67F0_0xaf67f0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF6A90_0xaf6a90(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF6D70_0xaf6d70(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AF70F0_0xaf70f0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00AFDA00_0xafda00(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B00040_0xb00040(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B002F0_0xb002f0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B003B0_0xb003b0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B00450_0xb00450(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B005A0_0xb005a0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B021C0_0xb021c0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00B77710_0xb77710(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00BC0450_0xbc0450(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00C011E0_0xc011e0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_main {
void sub_001FFA50_0x1ffa50(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001FFAC0_0x1ffac0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00200070_0x200070(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00201580_0x201580(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_game {
void sub_00AF59AC_0xaf59ac(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const bool branch_taken_0xaf59ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf59ac) {
PS2_LOMPAT(0xaf59ccu, sub_00AF59B4_0xaf59b4);
}
}
ctx->pc = 0xAF59B4u;
}
void sub_00AF59B4_0xaf59b4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf59b4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf59bcu: goto label_af59bc;
case 0xaf59ccu: goto label_af59cc;
default: break;
}
{
const bool branch_taken_0xaf59b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0xaf59b4) {
goto label_af59cc;
}
}
label_af59bc:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571668u));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_af59cc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf59e0u;
}
void sub_00AF59E0_0xaf59e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 5736), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf59f0u;
}
void sub_00AF59F0_0xaf59f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf59f0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf59f4u: goto label_af59f4;
case 0xaf59f8u: goto label_af59f8;
case 0xaf59fcu: goto label_af59fc;
case 0xaf5a04u: goto label_af5a04;
case 0xaf5a0cu: goto label_af5a0c;
case 0xaf5a18u: goto label_af5a18;
case 0xaf5a1cu: goto label_af5a1c;
case 0xaf5a20u: goto label_af5a20;
case 0xaf5a28u: goto label_af5a28;
case 0xaf5a30u: goto label_af5a30;
case 0xaf5a3cu: goto label_af5a3c;
case 0xaf5a40u: goto label_af5a40;
case 0xaf5a4cu: goto label_af5a4c;
case 0xaf5a50u: goto label_af5a50;
case 0xaf5a64u: goto label_af5a64;
case 0xaf5a68u: goto label_af5a68;
case 0xaf5a6cu: goto label_af5a6c;
case 0xaf5a70u: goto label_af5a70;
case 0xaf5a7cu: goto label_af5a7c;
case 0xaf5a84u: goto label_af5a84;
case 0xaf5a88u: goto label_af5a88;
case 0xaf5a94u: goto label_af5a94;
case 0xaf5a98u: goto label_af5a98;
case 0xaf5aa0u: goto label_af5aa0;
case 0xaf5aa8u: goto label_af5aa8;
case 0xaf5aacu: goto label_af5aac;
case 0xaf5ab4u: goto label_af5ab4;
case 0xaf5ab8u: goto label_af5ab8;
case 0xaf5ac0u: goto label_af5ac0;
case 0xaf5ac8u: goto label_af5ac8;
case 0xaf5accu: goto label_af5acc;
case 0xaf5ad0u: goto label_af5ad0;
case 0xaf5ad4u: goto label_af5ad4;
case 0xaf5ad8u: goto label_af5ad8;
default: break;
}
label_af59f0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af59f4:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_af59f8:
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5641)));
label_af59fc:
{
const bool branch_taken_0xaf59fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0xaf59fc) {
goto label_af5a0c;
}
}
label_af5a04:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5644)));
label_af5a0c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0xaf5a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0xaf5a10) {
PS2_LOMPAT(0xaf5b50u, sub_00AF5B48_0xaf5b48);
}
}
label_af5a18:
ctx->pc = 0xaf5a18u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_af5a1c:
label_af5a20:
if (ctx->pc == 0xAF5A20u) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_af5a24;
}
{
const bool branch_taken_0xaf5a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0xaf5a1c) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_LOMPAT(0xaf5b60u, sub_00AF5B48_0xaf5b48);
}
}
label_af5a24:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_af5a28:
{
const bool branch_taken_0xaf5a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0xaf5a28) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
PS2_LOMPAT(0xaf5aecu, sub_00AF5AE4_0xaf5ae4);
}
}
label_af5a30:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0xaf5a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0xaf5a34) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5a88;
}
}
ctx->pc = 0xAF5A3Cu;
label_af5a3c:
label_af5a40:
if (ctx->pc == 0xAF5A40u) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5a44;
}
{
const bool branch_taken_0xaf5a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5a3c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
ctx->pc = 0xAF5A4Cu;
goto label_af5a4c;
}
}
label_af5a44:
{
const bool branch_taken_0xaf5a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5a44) {
PS2_LOMPAT(0xaf5b60u, sub_00AF5B48_0xaf5b48);
}
}
ctx->pc = 0xAF5A4Cu;
label_af5a4c:
label_af5a50:
if (ctx->pc == 0xAF5A50u) {
goto label_af5a54;
}
{
const bool branch_taken_0xaf5a4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5a4c) {
goto label_af5a5c;
}
}
label_af5a54:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5644)));
label_af5a5c:
{
const bool branch_taken_0xaf5a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5a5c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
ctx->pc = 0xAF5A6Cu;
goto label_af5a6c;
}
}
label_af5a64:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5a68:
ctx->pc = 0xaf5a68u;
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5648)));
label_af5a6c:
label_af5a70:
if (ctx->pc == 0xAF5A70u) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_af5a74;
}
{
const bool branch_taken_0xaf5a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5a6c) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_LOMPAT(0xaf5b60u, sub_00AF5B48_0xaf5b48);
}
}
label_af5a74:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5732)));
label_af5a7c:
ctx->pc = 0xaf5a7cu;
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_af5a84:
if (ctx->pc == 0xAF5A84u) {
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
goto label_af5a88;
}
{
const bool branch_taken_0xaf5a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
if (branch_taken_0xaf5a80) {
PS2_LOMPAT(0xaf5b60u, sub_00AF5B48_0xaf5b48);
}
}
label_af5a88:
{
const bool branch_taken_0xaf5a88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0xaf5a88) {
goto label_af5a98;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5a94:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5644)));
label_af5a98:
ctx->pc = 0xaf5a98u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_af5aa0:
if (ctx->pc == 0xAF5AA0u) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_af5aa4;
}
{
const bool branch_taken_0xaf5a9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5a9c) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_af5aac;
}
}
label_af5aa4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5aa8:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5652)));
label_af5aac:
ctx->pc = 0xaf5aacu;
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_af5ab4:
if (ctx->pc == 0xAF5AB4u) {
goto label_af5ab8;
}
{
const bool branch_taken_0xaf5ab0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5ab0) {
ctx->pc = 0xAF5AD4u;
goto label_af5ad4;
}
}
label_af5ab8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_af5ac0:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959568));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_af5ac8:
ctx->pc = 0xaf5ac8u;
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_af5acc:
label_af5ad0:
if (ctx->pc == 0xAF5AD0u) {
ctx->pc = 0xAF5AD4u;
goto label_af5ad4;
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
ctx->pc = 0xAF5AD4u;
label_af5ad4:
label_af5ad8:
if (ctx->pc == 0xAF5AD8u) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_fallthrough_0xaf5ad4;
}
{
const bool branch_taken_0xaf5ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5ad4) {
PS2_LOMPAT(0xaf5b60u, sub_00AF5B48_0xaf5b48);
}
}
label_fallthrough_0xaf5ad4:
ctx->pc = 0xAF5ADCu;
}
void sub_00AF5ADC_0xaf5adc(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const bool branch_taken_0xaf5adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5adc) {
PS2_LOMPAT(0xaf5b60u, sub_00AF5B48_0xaf5b48);
}
}
ctx->pc = 0xAF5AE4u;
}
void sub_00AF5AE4_0xaf5ae4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf5ae4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf5aecu: goto label_af5aec;
case 0xaf5af4u: goto label_af5af4;
case 0xaf5af8u: goto label_af5af8;
case 0xaf5b00u: goto label_af5b00;
case 0xaf5b08u: goto label_af5b08;
case 0xaf5b0cu: goto label_af5b0c;
case 0xaf5b10u: goto label_af5b10;
case 0xaf5b18u: goto label_af5b18;
case 0xaf5b1cu: goto label_af5b1c;
case 0xaf5b24u: goto label_af5b24;
case 0xaf5b28u: goto label_af5b28;
case 0xaf5b2cu: goto label_af5b2c;
case 0xaf5b30u: goto label_af5b30;
case 0xaf5b34u: goto label_af5b34;
default: break;
}
label_af5ae4:
{
const bool branch_taken_0xaf5ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0xaf5ae4) {
PS2_LOMPAT(0xaf5b60u, sub_00AF5B48_0xaf5b48);
}
}
label_af5aec:
{
const bool branch_taken_0xaf5aec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0xaf5aec) {
goto label_af5afc;
}
}
label_af5af4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5af8:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5644)));
label_af5afc:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_af5b00:
{
const bool branch_taken_0xaf5b00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5b00) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
goto label_af5b10;
}
}
label_af5b08:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5b0c:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5724)));
label_af5b10:
ctx->pc = 0xaf5b10u;
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)44) ? 1 : 0);
label_af5b18:
if (ctx->pc == 0xAF5B18u) {
goto label_af5b1c;
}
{
const bool branch_taken_0xaf5b14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5b14) {
goto label_af5b38;
}
}
label_af5b1c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_af5b24:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959392));
label_af5b28:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_af5b2c:
ctx->pc = 0xaf5b2cu;
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_af5b30:
label_af5b34:
if (ctx->pc == 0xAF5B34u) {
goto label_af5b38;
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
label_af5b38:
{
const bool branch_taken_0xaf5b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5b38) {
PS2_LOMPAT(0xaf5b60u, sub_00AF5B48_0xaf5b48);
}
}
ctx->pc = 0xAF5B40u;
}
void sub_00AF5B40_0xaf5b40(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const bool branch_taken_0xaf5b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5b40) {
PS2_LOMPAT(0xaf5b60u, sub_00AF5B48_0xaf5b48);
}
}
ctx->pc = 0xAF5B48u;
}
void sub_00AF5B48_0xaf5b48(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf5b48u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf5b50u: goto label_af5b50;
case 0xaf5b60u: goto label_af5b60;
default: break;
}
{
const bool branch_taken_0xaf5b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0xaf5b48) {
goto label_af5b60;
}
}
label_af5b50:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571664u));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_af5b60:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5b70u;
}
void sub_00AF5B70_0xaf5b70(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 5732), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5b80u;
}
void sub_00AF5B80_0xaf5b80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf5b80u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf5b84u: goto label_af5b84;
case 0xaf5b9cu: goto label_af5b9c;
case 0xaf5ba0u: goto label_af5ba0;
case 0xaf5ba4u: goto label_af5ba4;
case 0xaf5ba8u: goto label_af5ba8;
case 0xaf5bb4u: goto label_af5bb4;
case 0xaf5bb8u: goto label_af5bb8;
case 0xaf5bc0u: goto label_af5bc0;
case 0xaf5bc4u: goto label_af5bc4;
case 0xaf5bc8u: goto label_af5bc8;
case 0xaf5bdcu: goto label_af5bdc;
case 0xaf5be0u: goto label_af5be0;
case 0xaf5be4u: goto label_af5be4;
case 0xaf5be8u: goto label_af5be8;
case 0xaf5becu: goto label_af5bec;
case 0xaf5bf0u: goto label_af5bf0;
case 0xaf5bfcu: goto label_af5bfc;
case 0xaf5c08u: goto label_af5c08;
case 0xaf5c10u: goto label_af5c10;
case 0xaf5c28u: goto label_af5c28;
case 0xaf5c30u: goto label_af5c30;
case 0xaf5c34u: goto label_af5c34;
case 0xaf5c38u: goto label_af5c38;
case 0xaf5c3cu: goto label_af5c3c;
case 0xaf5c48u: goto label_af5c48;
case 0xaf5c50u: goto label_af5c50;
case 0xaf5c54u: goto label_af5c54;
case 0xaf5c58u: goto label_af5c58;
case 0xaf5c5cu: goto label_af5c5c;
case 0xaf5c60u: goto label_af5c60;
default: break;
}
label_af5b80:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5b84:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5641)));
{
const bool branch_taken_0xaf5b8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0xaf5b8c) {
goto label_af5b9c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5644)));
label_af5b9c:
ctx->pc = 0xaf5b9cu;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_af5ba0:
label_af5ba4:
if (ctx->pc == 0xAF5BA4u) {
goto label_af5ba8;
}
{
const bool branch_taken_0xaf5ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0xaf5ba0) {
PS2_LOMPAT(0xaf5ce0u, sub_00AF5CD8_0xaf5cd8);
}
}
label_af5ba8:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0xaf5bac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0xaf5bac) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_LOMPAT(0xaf5cf0u, sub_00AF5CD8_0xaf5cd8);
}
}
label_af5bb4:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_af5bb8:
{
const bool branch_taken_0xaf5bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0xaf5bb8) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
PS2_LOMPAT(0xaf5c7cu, sub_00AF5C74_0xaf5c74);
}
}
label_af5bc0:
ctx->pc = 0xaf5bc0u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_af5bc4:
label_af5bc8:
if (ctx->pc == 0xAF5BC8u) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5bcc;
}
{
const bool branch_taken_0xaf5bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0xaf5bc4) {
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5c18;
}
}
label_af5bcc:
{
const bool branch_taken_0xaf5bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5bcc) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
ctx->pc = 0xAF5BDCu;
goto label_af5bdc;
}
}
{
const bool branch_taken_0xaf5bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5bd4) {
PS2_LOMPAT(0xaf5cf0u, sub_00AF5CD8_0xaf5cd8);
}
}
ctx->pc = 0xAF5BDCu;
label_af5bdc:
label_af5be0:
if (ctx->pc == 0xAF5BE0u) {
goto label_af5be4;
}
{
const bool branch_taken_0xaf5bdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5bdc) {
ctx->pc = 0xAF5BECu;
goto label_af5bec;
}
}
label_af5be4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5be8:
ctx->pc = 0xaf5be8u;
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5644)));
label_af5bec:
label_af5bf0:
if (ctx->pc == 0xAF5BF0u) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5bf4;
}
{
const bool branch_taken_0xaf5bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5bec) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5bfc;
}
}
label_af5bf4:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5648)));
label_af5bfc:
{
const bool branch_taken_0xaf5bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5bfc) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_LOMPAT(0xaf5cf0u, sub_00AF5CD8_0xaf5cd8);
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5c08:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5728)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_af5c10:
{
const bool branch_taken_0xaf5c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
if (branch_taken_0xaf5c10) {
PS2_LOMPAT(0xaf5cf0u, sub_00AF5CD8_0xaf5cd8);
}
}
label_af5c18:
{
const bool branch_taken_0xaf5c18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0xaf5c18) {
goto label_af5c28;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5644)));
label_af5c28:
ctx->pc = 0xaf5c28u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_af5c30:
if (ctx->pc == 0xAF5C30u) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_af5c34;
}
{
const bool branch_taken_0xaf5c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5c2c) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_af5c3c;
}
}
label_af5c34:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5c38:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5652)));
label_af5c3c:
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
{
const bool branch_taken_0xaf5c40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5c40) {
goto label_af5c64;
}
}
label_af5c48:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_af5c50:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959776));
label_af5c54:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_af5c58:
ctx->pc = 0xaf5c58u;
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_af5c5c:
label_af5c60:
if (ctx->pc == 0xAF5C60u) {
goto label_af5c64;
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
label_af5c64:
{
const bool branch_taken_0xaf5c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5c64) {
PS2_LOMPAT(0xaf5cf0u, sub_00AF5CD8_0xaf5cd8);
}
}
ctx->pc = 0xAF5C6Cu;
}
void sub_00AF5C6C_0xaf5c6c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const bool branch_taken_0xaf5c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5c6c) {
PS2_LOMPAT(0xaf5cf0u, sub_00AF5CD8_0xaf5cd8);
}
}
ctx->pc = 0xAF5C74u;
}
void sub_00AF5C74_0xaf5c74(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf5c74u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf5c7cu: goto label_af5c7c;
case 0xaf5c80u: goto label_af5c80;
case 0xaf5c9cu: goto label_af5c9c;
case 0xaf5ca4u: goto label_af5ca4;
case 0xaf5cacu: goto label_af5cac;
case 0xaf5cbcu: goto label_af5cbc;
case 0xaf5cc0u: goto label_af5cc0;
case 0xaf5cc4u: goto label_af5cc4;
default: break;
}
label_af5c74:
{
const bool branch_taken_0xaf5c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0xaf5c74) {
PS2_LOMPAT(0xaf5cf0u, sub_00AF5CD8_0xaf5cd8);
}
}
ctx->pc = 0xAF5C7Cu;
label_af5c7c:
label_af5c80:
if (ctx->pc == 0xAF5C80u) {
goto label_af5c84;
}
{
const bool branch_taken_0xaf5c7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0xaf5c7c) {
goto label_af5c8c;
}
}
label_af5c84:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5644)));
label_af5c8c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0xaf5c90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5c90) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
goto label_af5ca0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_af5c9c:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5724)));
label_af5ca0:
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)44) ? 1 : 0);
label_af5ca4:
{
const bool branch_taken_0xaf5ca4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5ca4) {
goto label_af5cc8;
}
}
label_af5cac:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959600));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_af5cbc:
ctx->pc = 0xaf5cbcu;
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_af5cc0:
label_af5cc4:
if (ctx->pc == 0xAF5CC4u) {
goto label_af5cc8;
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
label_af5cc8:
{
const bool branch_taken_0xaf5cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5cc8) {
PS2_LOMPAT(0xaf5cf0u, sub_00AF5CD8_0xaf5cd8);
}
}
ctx->pc = 0xAF5CD0u;
}
void sub_00AF5CD0_0xaf5cd0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const bool branch_taken_0xaf5cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf5cd0) {
PS2_LOMPAT(0xaf5cf0u, sub_00AF5CD8_0xaf5cd8);
}
}
ctx->pc = 0xAF5CD8u;
}
void sub_00AF5CD8_0xaf5cd8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf5cd8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf5ce0u: goto label_af5ce0;
case 0xaf5cf0u: goto label_af5cf0;
default: break;
}
{
const bool branch_taken_0xaf5cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
if (branch_taken_0xaf5cd8) {
goto label_af5cf0;
}
}
label_af5ce0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571660u));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_af5cf0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5d00u;
}
void sub_00AF5D00_0xaf5d00(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 5728), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5d10u;
}
void sub_00AF5D10_0xaf5d10(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf5d10u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf5d38u: goto label_af5d38;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
{
const bool branch_taken_0xaf5d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0xaf5d1c) {
goto label_af5d2c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x57160Cu));
label_af5d2c:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0xaf5d30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0xaf5d30) {
goto label_af5d40;
}
}
label_af5d38:
{
const bool branch_taken_0xaf5d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5d38) {
goto label_af5d4c;
}
}
label_af5d40:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{
const bool branch_taken_0xaf5d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 5724), GPR_U32(ctx, 4));
if (branch_taken_0xaf5d44) {
ctx->pc = 0xAF5D38u;
if (PS2_CEK(32)) {
return;
}
goto label_af5d38;
}
}
label_af5d4c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5d60u;
}
void sub_00AF5D60_0xaf5d60(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf5d60u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf5d88u: goto label_af5d88;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
{
const bool branch_taken_0xaf5d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0xaf5d6c) {
goto label_af5d7c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x57160Cu));
label_af5d7c:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0xaf5d80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0xaf5d80) {
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
goto label_af5d90;
}
}
label_af5d88:
{
const bool branch_taken_0xaf5d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5d88) {
goto label_af5d9c;
}
}
label_af5d90:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{
const bool branch_taken_0xaf5d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 5656), GPR_U32(ctx, 4));
if (branch_taken_0xaf5d94) {
ctx->pc = 0xAF5D88u;
if (PS2_CEK(32)) {
return;
}
goto label_af5d88;
}
}
label_af5d9c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5db0u;
}
void sub_00AF5DB0_0xaf5db0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
{
const bool branch_taken_0xaf5dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
if (branch_taken_0xaf5dbc) {
goto label_af5dcc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57160Cu));
label_af5dcc:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0xaf5dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5dd0) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_af5de0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571614u));
label_af5de0:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5df0u;
}
void sub_00AF5DF0_0xaf5df0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf5df0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf5e18u: goto label_af5e18;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
{
const bool branch_taken_0xaf5dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
if (branch_taken_0xaf5dfc) {
goto label_af5e0c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x57160Cu));
label_af5e0c:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0xaf5e10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0xaf5e10) {
goto label_af5e20;
}
}
label_af5e18:
{
const bool branch_taken_0xaf5e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5e18) {
goto label_af5e2c;
}
}
label_af5e20:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{
const bool branch_taken_0xaf5e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 5652), GPR_U32(ctx, 4));
if (branch_taken_0xaf5e24) {
ctx->pc = 0xAF5E18u;
if (PS2_CEK(32)) {
return;
}
goto label_af5e18;
}
}
label_af5e2c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5e40u;
}
void sub_00AF5E40_0xaf5e40(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf5e4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5e4c) {
goto label_af5e5c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af5e5c:
{
const bool branch_taken_0xaf5e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5e5c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5e6c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af5e6c:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5e80u;
}
void sub_00AF5E80_0xaf5e80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf5e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5e8c) {
goto label_af5e9c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af5e9c:
{
const bool branch_taken_0xaf5e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5e9c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5eac;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af5eac:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5ec0u;
}
void sub_00AF5EC0_0xaf5ec0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf5ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5ecc) {
goto label_af5edc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af5edc:
{
const bool branch_taken_0xaf5edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5edc) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5eec;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af5eec:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5f00u;
}
void sub_00AF5F00_0xaf5f00(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf5f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5f0c) {
goto label_af5f1c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af5f1c:
{
const bool branch_taken_0xaf5f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5f1c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5f2c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af5f2c:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5f40u;
}
void sub_00AF5F40_0xaf5f40(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf5f4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5f4c) {
goto label_af5f5c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af5f5c:
{
const bool branch_taken_0xaf5f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5f5c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5f6c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af5f6c:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5f80u;
}
void sub_00AF5F80_0xaf5f80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf5f8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf5f8c) {
goto label_af5f9c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af5f9c:
{
const bool branch_taken_0xaf5f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf5f9c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af5fac;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af5fac:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf5fc0u;
}
void sub_00AF5FC0_0xaf5fc0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf5fc0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf5fe4u: goto label_af5fe4;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf5fcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
if (branch_taken_0xaf5fcc) {
goto label_af5fdc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57160Cu));
label_af5fdc:
{
const bool branch_taken_0xaf5fdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5fdc) {
goto label_af5fec;
}
}
label_af5fe4:
{
const bool branch_taken_0xaf5fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf5fe4) {
goto label_af5ff8;
}
}
label_af5fec:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{
const bool branch_taken_0xaf5ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 5648), GPR_U32(ctx, 4));
if (branch_taken_0xaf5ff0) {
ctx->pc = 0xAF5FE4u;
if (PS2_CEK(32)) {
return;
}
goto label_af5fe4;
}
}
label_af5ff8:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xAF6000u;
}
void sub_00AF6000_0xaf6000(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf600c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf600c) {
goto label_af601c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af601c:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6030u;
}
void sub_00AF6030_0xaf6030(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf603c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf603c) {
goto label_af604c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af604c:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6060u;
}
void sub_00AF6060_0xaf6060(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf606c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf606c) {
goto label_af607c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af607c:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6090u;
}
void sub_00AF6090_0xaf6090(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf609c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf609c) {
goto label_af60ac;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af60ac:
{
const bool branch_taken_0xaf60ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf60ac) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af60bc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af60bc:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf60d0u;
}
void sub_00AF60D0_0xaf60d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf60dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf60dc) {
goto label_af60ec;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af60ec:
{
const bool branch_taken_0xaf60ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf60ec) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af60fc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af60fc:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6110u;
}
void sub_00AF6110_0xaf6110(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf611c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf611c) {
goto label_af612c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af612c:
{
const bool branch_taken_0xaf612c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf612c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af613c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af613c:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6150u;
}
void sub_00AF6150_0xaf6150(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf615c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf615c) {
goto label_af616c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af616c:
{
const bool branch_taken_0xaf616c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf616c) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af617c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af617c:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6190u;
}
void sub_00AF6190_0xaf6190(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf619c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf619c) {
goto label_af61ac;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af61ac:
{
const bool branch_taken_0xaf61ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf61ac) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
goto label_af61bc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x571610u));
label_af61bc:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf61d0u;
}
void sub_00AF61D0_0xaf61d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf61dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf61dc) {
goto label_af61ec;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af61ec:
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6200u;
}
void sub_00AF6200_0xaf6200(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf620c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0xaf620c) {
goto label_af621c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57160Cu));
label_af621c:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6230u;
}
void sub_00AF6230_0xaf6230(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6230u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf6244u: goto label_af6244;
case 0xaf6258u: goto label_af6258;
default: break;
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571609u));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf623c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
if (branch_taken_0xaf623c) {
goto label_af624c;
}
}
label_af6244:
{
const bool branch_taken_0xaf6244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6244) {
goto label_af6258;
}
}
label_af624c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
{
const bool branch_taken_0xaf6250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 5644), GPR_U32(ctx, 4));
if (branch_taken_0xaf6250) {
ctx->pc = 0xAF6244u;
if (PS2_CEK(32)) {
return;
}
goto label_af6244;
}
}
label_af6258:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xAF6260u;
}
void sub_00AF6260_0xaf6260(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 4), 254), (uint16_t)GPR_U32(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 4), 257), (uint8_t)GPR_U32(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 4), 252), (uint16_t)GPR_U32(ctx, 0));
WRITE8(ADD32(GPR_U32(ctx, 4), 256), (uint8_t)GPR_U32(ctx, 0));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 6268), GPR_U32(ctx, 0));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6290u;
}
void sub_00AF6290_0xaf6290(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6290u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf62acu: goto label_af62ac;
case 0xaf62bcu: goto label_af62bc;
case 0xaf62d0u: goto label_af62d0;
case 0xaf62e4u: goto label_af62e4;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF62ACu);
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xAF6060u, sub_00AF6060_0xaf6060, 0xAF62ACu);
label_af62ac:
{
const bool branch_taken_0xaf62ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf62ac) {
goto label_af62d8;
}
}
SET_GPR_U32(ctx, 31, 0xAF62BCu);
PS2_PANGGIL(0xAF6030u, sub_00AF6030_0xaf6030, 0xAF62BCu);
label_af62bc:
{
const bool branch_taken_0xaf62bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf62bc) {
goto label_af62ec;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 644));
SET_GPR_U32(ctx, 31, 0xAF62D0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xAF66E0u, sub_00AF66E0_0xaf66e0, 0xAF62D0u);
label_af62d0:
{
const bool branch_taken_0xaf62d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
if (branch_taken_0xaf62d0) {
goto label_af62f0;
}
}
label_af62d8:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 292));
SET_GPR_U32(ctx, 31, 0xAF62E4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xAF6590u, sub_00AF6590_0xaf6590, 0xAF62E4u);
label_af62e4:
{
const bool branch_taken_0xaf62e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf62e4) {
ctx->pc = 0xAF62D0u;
if (PS2_CEK(32)) {
return;
}
goto label_af62d0;
}
}
label_af62ec:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_af62f0:
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xAF6300u;
}
void sub_00AF6300_0xaf6300(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6310u;
}
void sub_00AF6310_0xaf6310(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6320u;
}
void sub_00AF6320_0xaf6320(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6330u;
}
void sub_00AF6330_0xaf6330(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65520 << 16));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36863);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 180), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6268)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 6268), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6370u;
}
void sub_00AF6370_0xaf6370(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65520 << 16));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12287);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 180), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6268)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 6268), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf63b0u;
}
void sub_00AF63B0_0xaf63b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65520 << 16));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4095);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 180), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6268)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 6268), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf63f0u;
}
void sub_00AF63F0_0xaf63f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65520 << 16));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28671);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 180), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6268)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 6268), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6430u;
}
void sub_00AF6430_0xaf6430(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0xaf6440 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0xaf6440) {
goto label_af64f4;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 180), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6268)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 3), 6268), GPR_U32(ctx, 4));
SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 71)));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
{
const bool branch_taken_0xaf6484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0xaf6484) {
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
goto label_af6494;
}
}
{
const bool branch_taken_0xaf648c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf648c) {
goto label_af64ac;
}
}
label_af6494:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4978));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_af64ac:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0xaf64b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
if (branch_taken_0xaf64b0) {
goto label_af64f4;
}
}
WRITE8(ADD32(GPR_U32(ctx, 5), 257), (uint8_t)GPR_U32(ctx, 0));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
WRITE16(ADD32(GPR_U32(ctx, 5), 254), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 180), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6268)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 3), 6268), GPR_U32(ctx, 4));
label_af64f4:
SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 22)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0xaf64fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0xaf64fc) {
goto label_af654c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0xaf6508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6508) {
goto label_af654c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
{
const bool branch_taken_0xaf6514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6514) {
goto label_af654c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 180), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6268)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 3), 6268), GPR_U32(ctx, 4));
label_af654c:
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65520 << 16));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61435);
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 176), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
WRITE32(ADD32(GPR_U32(ctx, 5), 180), GPR_U32(ctx, 6));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6268)));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 6268), GPR_U32(ctx, 4));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6590u;
}
void sub_00AF6590_0xaf6590(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6590u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf6594u: goto label_af6594;
case 0xaf65a8u: goto label_af65a8;
case 0xaf65b0u: goto label_af65b0;
case 0xaf65b4u: goto label_af65b4;
case 0xaf65b8u: goto label_af65b8;
case 0xaf65bcu: goto label_af65bc;
case 0xaf65c4u: goto label_af65c4;
case 0xaf65c8u: goto label_af65c8;
case 0xaf65d0u: goto label_af65d0;
case 0xaf65d4u: goto label_af65d4;
case 0xaf65d8u: goto label_af65d8;
case 0xaf65dcu: goto label_af65dc;
case 0xaf65e0u: goto label_af65e0;
case 0xaf65f8u: goto label_af65f8;
case 0xaf6624u: goto label_af6624;
case 0xaf6628u: goto label_af6628;
case 0xaf6638u: goto label_af6638;
case 0xaf6640u: goto label_af6640;
case 0xaf664cu: goto label_af664c;
case 0xaf6654u: goto label_af6654;
case 0xaf6674u: goto label_af6674;
case 0xaf6688u: goto label_af6688;
case 0xaf668cu: goto label_af668c;
case 0xaf6690u: goto label_af6690;
case 0xaf66a4u: goto label_af66a4;
case 0xaf66a8u: goto label_af66a8;
case 0xaf66b0u: goto label_af66b0;
case 0xaf66bcu: goto label_af66bc;
case 0xaf66c0u: goto label_af66c0;
case 0xaf66c4u: goto label_af66c4;
case 0xaf66c8u: goto label_af66c8;
case 0xaf66ccu: goto label_af66cc;
case 0xaf66d0u: goto label_af66d0;
case 0xaf66d4u: goto label_af66d4;
case 0xaf66dcu: goto label_af66dc;
default: break;
}
label_af6590:
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_af6594:
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_af65a8:
{
const bool branch_taken_0xaf65a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf65a8) {
ctx->pc = 0xAF66C4u;
goto label_af66c4;
}
}
ctx->pc = 0xAF65B0u;
label_af65b0:
label_af65b4:
if (ctx->pc == 0xAF65B4u) {
goto label_af65b8;
}
SET_GPR_U32(ctx, 31, 0xAF65B8u);
PS2_PANGGIL(0xAF66F0u, sub_00AF66F0_0xaf66f0, 0xAF65B8u);
label_af65b8:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_af65bc:
{
const bool branch_taken_0xaf65bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf65bc) {
goto label_af6624;
}
}
label_af65c4:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_af65c8:
{
const bool branch_taken_0xaf65c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf65c8) {
goto label_af65e4;
}
}
label_af65d0:
ctx->pc = 0xaf65d0u;
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_af65d4:
label_af65d8:
if (ctx->pc == 0xAF65D8u) {
ctx->pc = 0xAF65DCu;
goto label_af65dc;
}
SET_GPR_U32(ctx, 31, 0xAF65DCu);
PS2_PANGGIL(0xAF6260u, sub_00AF6260_0xaf6260, 0xAF65DCu);
ctx->pc = 0xAF65DCu;
label_af65dc:
label_af65e0:
if (ctx->pc == 0xAF65E0u) {
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
goto label_af65e4;
}
{
const bool branch_taken_0xaf65dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
if (branch_taken_0xaf65dc) {
goto label_af66d0;
}
}
label_af65e4:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4080);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967037));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65526);
label_af65f8:
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 4));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 2));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 2));
label_af6624:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)198 << 16));
label_af6628:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)198 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294956976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294956980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)198 << 16));
label_af6638:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294956984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)198 << 16));
label_af6640:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294956988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_af664c:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)198 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294956992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_af6654:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)198 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294956996)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
{ float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
{ float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)198 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)198 << 16));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294957000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294957004)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_af6674:
{ float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
{ float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
{ float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
SET_GPR_U32(ctx, 31, 0xAF6688u);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
PS2_PANGGIL(0xAF5DB0u, sub_00AF5DB0_0xaf5db0, 0xAF6688u);
label_af6688:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_af668c:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_af6690:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
{
const bool branch_taken_0xaf6694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6694) {
goto label_af66cc;
}
}
SET_GPR_U32(ctx, 31, 0xAF66A4u);
PS2_PANGGIL(0xAF5DB0u, sub_00AF5DB0_0xaf5db0, 0xAF66A4u);
label_af66a4:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_af66a8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_af66b0:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
SET_GPR_U32(ctx, 31, 0xAF66BCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(jumpTarget, PS2_TABEL(jumpTarget), 0xAF66BCu);
}
ctx->pc = 0xAF66BCu;
label_af66bc:
label_af66c0:
if (ctx->pc == 0xAF66C0u) {
ctx->pc = 0xAF66C4u;
goto label_af66c4;
}
{
const bool branch_taken_0xaf66bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf66bc) {
goto label_af66cc;
}
}
ctx->pc = 0xAF66C4u;
label_af66c4:
label_af66c8:
if (ctx->pc == 0xAF66C8u) {
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
goto label_af66cc;
}
SET_GPR_U32(ctx, 31, 0xAF66CCu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xAF6260u, sub_00AF6260_0xaf6260, 0xAF66CCu);
label_af66cc:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_af66d0:
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_af66d4:
ctx->pc = 0xaf66d4u;
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_af66dc:
if (ctx->pc == 0xAF66DCu) {
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
goto label_fallthrough_0xaf66d8;
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
ctx->pc = jumpTarget;
return;
}
label_fallthrough_0xaf66d8:
ctx->pc = 0xAF66E0u;
}
void sub_00AF66E0_0xaf66e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf66f0u;
}
void sub_00AF66F0_0xaf66f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf66f0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf6704u: goto label_af6704;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U32(ctx, 31, 0xAF6704u);
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xAF6060u, sub_00AF6060_0xaf6060, 0xAF6704u);
label_af6704:
{
const bool branch_taken_0xaf6704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6704) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_af6710;
}
}
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_af6710:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xAF6720u;
}
void sub_00AF6720_0xaf6720(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6720u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf673cu: goto label_af673c;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF673Cu);
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xAF6060u, sub_00AF6060_0xaf6060, 0xAF673Cu);
label_af673c:
{
const bool branch_taken_0xaf673c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf673c) {
WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
goto label_af6744;
}
}
label_af6744:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6760u;
}
void sub_00AF6760_0xaf6760(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6760u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf6770u: goto label_af6770;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
SET_GPR_U32(ctx, 31, 0xAF6770u);
PS2_PANGGIL(0xAF61D0u, sub_00AF61D0_0xaf61d0, 0xAF6770u);
label_af6770:
{
const bool branch_taken_0xaf6770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6770) {
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
goto label_af6780;
}
}
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C2CDCu));
label_af6780:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6790u;
}
void sub_00AF6790_0xaf6790(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6790u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf67a4u: goto label_af67a4;
case 0xaf67acu: goto label_af67ac;
case 0xaf67b4u: goto label_af67b4;
case 0xaf67c0u: goto label_af67c0;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U32(ctx, 31, 0xAF67A4u);
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xAF61D0u, sub_00AF61D0_0xaf61d0, 0xAF67A4u);
label_af67a4:
{
const bool branch_taken_0xaf67a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf67a4) {
goto label_af67b4;
}
}
label_af67ac:
{
const bool branch_taken_0xaf67ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
if (branch_taken_0xaf67ac) {
goto label_af67c0;
}
}
label_af67b4:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
{
const bool branch_taken_0xaf67b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 11484), GPR_U32(ctx, 16));
if (branch_taken_0xaf67b8) {
ctx->pc = 0xAF67ACu;
if (PS2_CEK(32)) {
return;
}
goto label_af67ac;
}
}
label_af67c0:
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf67d0u;
}
void sub_00AF67D0_0xaf67d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
SET_GPR_U64(ctx, 3, ctx->hi);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xAF67F0u;
}
void sub_00AF67F0_0xaf67f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf67f0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf6818u: goto label_af6818;
default: break;
}
SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964080));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294961312));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_af6818:
{
const bool branch_taken_0xaf6818 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 8));
if (branch_taken_0xaf6818) {
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
goto label_af6828;
}
}
{ int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_af6828:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)23) ? 1 : 0);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 4));
WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 9));
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
{
const bool branch_taken_0xaf684c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 120));
if (branch_taken_0xaf684c) {
ctx->pc = 0xAF6818u;
if (PS2_CEK(32)) {
return;
}
goto label_af6818;
}
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6860u;
}
void sub_00AF6860_0xaf6860(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961312));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6870u;
}
void sub_00AF6870_0xaf6870(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0xC7F428u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7F428u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0xC7F42Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0xC7F42Cu, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
WRITE32(ADD32(GPR_U32(ctx, 3), 4294964272), GPR_U32(ctx, 6));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6890u;
}
void sub_00AF6890_0xaf6890(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6890u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf698cu: goto label_af698c;
case 0xaf6994u: goto label_af6994;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)188 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966768));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)180 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571CF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571CF8u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936880));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)180 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D10u, _value); } while (0);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12800));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571D14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D14u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956224));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)178 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571D18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D18u, _value); } while (0);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950560));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)178 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571D1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D1Cu, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15568));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)190 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571D20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D20u, _value); } while (0);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16784));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)177 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D24u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944240));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)187 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571D28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D28u, _value); } while (0);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32192));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)179 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571D2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D2Cu, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11088));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)183 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571D30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D30u, _value); } while (0);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 880));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)177 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571D34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D34u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14784));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)186 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571D38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D38u, _value); } while (0);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28464));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)181 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571D40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D40u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957488));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571D3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571D3Cu, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)187 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938992));
SET_GPR_U32(ctx, 31, 0xAF698Cu);
WRITE32(ADD32(GPR_U32(ctx, 2), 7492), GPR_U32(ctx, 3));
PS2_PANGGIL(0xAF67F0u, sub_00AF67F0_0xaf67f0, 0xAF698Cu);
label_af698c:
SET_GPR_U32(ctx, 31, 0xAF6994u);
PS2_PANGGIL(0xBC0450u, sub_00BC0450_0xbc0450, 0xAF6994u);
label_af6994:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xAF69A0u;
}
void sub_00AF69A0_0xaf69a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf69a0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf6a40u: goto label_af6a40;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0xaf69cc = ((ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
if (branch_taken_0xaf69cc) {
goto label_af69e4;
}
}
{ int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
{
const bool branch_taken_0xaf69dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
if (branch_taken_0xaf69dc) {
goto label_af6a00;
}
}
label_af69e4:
ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_af6a00:
{
const bool branch_taken_0xaf6a00 = (GPR_S64(ctx, 7) < 0);
SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
if (branch_taken_0xaf6a00) {
goto label_af6a14;
}
}
{ uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0xaf6a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0xaf6a0c) {
goto label_af6a30;
}
}
label_af6a14:
SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_af6a30:
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF6A40u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xAF6A90u, sub_00AF6A90_0xaf6a90, 0xAF6A40u);
label_af6a40:
{
const bool branch_taken_0xaf6a40 = (GPR_S64(ctx, 17) < 0);
if (branch_taken_0xaf6a40) {
SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
goto label_af6a54;
}
}
{ uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0xaf6a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0xaf6a4c) {
goto label_af6a6c;
}
}
label_af6a54:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_af6a6c:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6a90u;
}
void sub_00AF6A90_0xaf6a90(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6a90u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf6b34u: goto label_af6b34;
case 0xaf6b44u: goto label_af6b44;
case 0xaf6b58u: goto label_af6b58;
case 0xaf6bacu: goto label_af6bac;
case 0xaf6bc0u: goto label_af6bc0;
case 0xaf6be0u: goto label_af6be0;
case 0xaf6bf0u: goto label_af6bf0;
case 0xaf6bf8u: goto label_af6bf8;
case 0xaf6c04u: goto label_af6c04;
case 0xaf6c10u: goto label_af6c10;
case 0xaf6cdcu: goto label_af6cdc;
case 0xaf6ce8u: goto label_af6ce8;
case 0xaf6d04u: goto label_af6d04;
case 0xaf6d14u: goto label_af6d14;
case 0xaf6d20u: goto label_af6d20;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
{ float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
{ float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
{ float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
{ float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
SET_GPR_ZE32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 77)));
WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 76)));
WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 60)));
SET_GPR_U32(ctx, 31, 0xAF6B34u);
WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
PS2_PANGGIL(0xAF6D70u, sub_00AF6D70_0xaf6d70, 0xAF6B34u);
label_af6b34:
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_U32(ctx, 31, 0xAF6B44u);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
PS2_PANGGIL(0x1FFA50u, m_main::sub_001FFA50_0x1ffa50, 0xAF6B44u);
label_af6b44:
SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
{
const bool branch_taken_0xaf6b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6b4c) {
goto label_af6c20;
}
}
SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_af6b58:
{
const bool branch_taken_0xaf6b58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6b58) {
goto label_af6bb8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
{
const bool branch_taken_0xaf6b64 = (GPR_S64(ctx, 18) < 0);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
if (branch_taken_0xaf6b64) {
goto label_af6b78;
}
}
{ uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0xaf6b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
if (branch_taken_0xaf6b70) {
goto label_af6b94;
}
}
label_af6b78:
SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
{ uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_af6b94:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0xaf6b9c = ((ctx->fcr31 & 0x800000));
if (branch_taken_0xaf6b9c) {
goto label_af6c20;
}
}
SET_GPR_U32(ctx, 31, 0xAF6BACu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x1FFAC0u, m_main::sub_001FFAC0_0x1ffac0, 0xAF6BACu);
label_af6bac:
{
const bool branch_taken_0xaf6bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0xaf6bac) {
goto label_af6c20;
}
}
label_af6bb8:
{
const bool branch_taken_0xaf6bb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
if (branch_taken_0xaf6bb8) {
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
goto label_af6cdc;
}
}
label_af6bc0:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1434) ? 1 : 0);
{
const bool branch_taken_0xaf6bd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6bd0) {
goto label_af6be8;
}
}
SET_GPR_U32(ctx, 31, 0xAF6BE0u);
PS2_PANGGIL(0xAFDA00u, sub_00AFDA00_0xafda00, 0xAF6BE0u);
label_af6be0:
{
const bool branch_taken_0xaf6be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6be0) {
goto label_af6bf0;
}
}
label_af6be8:
SET_GPR_U32(ctx, 31, 0xAF6BF0u);
PS2_PANGGIL(0xAF70F0u, sub_00AF70F0_0xaf70f0, 0xAF6BF0u);
label_af6bf0:
SET_GPR_U32(ctx, 31, 0xAF6BF8u);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
PS2_PANGGIL(0x987AA0u, sub_00987AA0_0x987aa0, 0xAF6BF8u);
label_af6bf8:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_U32(ctx, 31, 0xAF6C04u);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
PS2_PANGGIL(0x201580u, m_main::sub_00201580_0x201580, 0xAF6C04u);
label_af6c04:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_U32(ctx, 31, 0xAF6C10u);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
PS2_PANGGIL(0x1FFA50u, m_main::sub_001FFA50_0x1ffa50, 0xAF6C10u);
label_af6c10:
SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
{
const bool branch_taken_0xaf6c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
if (branch_taken_0xaf6c18) {
ctx->pc = 0xAF6B58u;
if (PS2_CEK(32)) {
return;
}
goto label_af6b58;
}
}
label_af6c20:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
{ float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
{ float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
{ float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 232), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 22));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
{ float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 23));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 30));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
WRITE8(ADD32(GPR_U32(ctx, 4), 77), (uint8_t)GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
WRITE8(ADD32(GPR_U32(ctx, 4), 76), (uint8_t)GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
WRITE16(ADD32(GPR_U32(ctx, 4), 60), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
{
const bool branch_taken_0xaf6cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
if (branch_taken_0xaf6cd4) {
goto label_af6d20;
}
}
label_af6cdc:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
SET_GPR_U32(ctx, 31, 0xAF6CE8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x1FFAC0u, m_main::sub_001FFAC0_0x1ffac0, 0xAF6CE8u);
label_af6ce8:
{
const bool branch_taken_0xaf6ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6ce8) {
ctx->pc = 0xAF6BC0u;
if (PS2_CEK(32)) {
return;
}
goto label_af6bc0;
}
}
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
SET_GPR_U32(ctx, 31, 0xAF6D04u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
PS2_PANGGIL(0xB021C0u, sub_00B021C0_0xb021c0, 0xAF6D04u);
label_af6d04:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
SET_GPR_U32(ctx, 31, 0xAF6D14u);
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
PS2_PANGGIL(0x987730u, sub_00987730_0x987730, 0xAF6D14u);
label_af6d14:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
{
const bool branch_taken_0xaf6d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf6d18) {
ctx->pc = 0xAF6BC0u;
if (PS2_CEK(32)) {
return;
}
goto label_af6bc0;
}
}
label_af6d20:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6d70u;
}
void sub_00AF6D70_0xaf6d70(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6d70u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf6d9cu: goto label_af6d9c;
case 0xaf6de8u: goto label_af6de8;
case 0xaf6df0u: goto label_af6df0;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1434) ? 1 : 0);
{
const bool branch_taken_0xaf6d94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf6d94) {
goto label_af6de8;
}
}
label_af6d9c:
{
const bool branch_taken_0xaf6d9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6d9c) {
goto label_af6de0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0xaf6dbc = ((ctx->fcr31 & 0x800000));
if (branch_taken_0xaf6dbc) {
goto label_af6dc8;
}
}
ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_af6dc8:
{ uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_af6de0:
{
const bool branch_taken_0xaf6de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf6de0) {
goto label_af6f60;
}
}
label_af6de8:
SET_GPR_U32(ctx, 31, 0xAF6DF0u);
PS2_PANGGIL(0xB77710u, sub_00B77710_0xb77710, 0xAF6DF0u);
label_af6df0:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
{
const bool branch_taken_0xaf6df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6df4) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
{
const bool branch_taken_0xaf6e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf6e00) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 414));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 453));
{
const bool branch_taken_0xaf6e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e0c) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 398));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
{
const bool branch_taken_0xaf6e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e18) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
{
const bool branch_taken_0xaf6e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e24) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
{
const bool branch_taken_0xaf6e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e30) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
{
const bool branch_taken_0xaf6e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e3c) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 410));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
{
const bool branch_taken_0xaf6e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e48) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
{
const bool branch_taken_0xaf6e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e54) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 338));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 454));
{
const bool branch_taken_0xaf6e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e60) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 439));
{
const bool branch_taken_0xaf6e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e6c) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 401));
{
const bool branch_taken_0xaf6e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e78) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 393));
{
const bool branch_taken_0xaf6e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e84) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
{
const bool branch_taken_0xaf6e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e90) {
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
{
const bool branch_taken_0xaf6e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6e9c) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
{
const bool branch_taken_0xaf6ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6ea8) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 290));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
{
const bool branch_taken_0xaf6eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6eb4) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
{
const bool branch_taken_0xaf6ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6ec0) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
{
const bool branch_taken_0xaf6ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6ecc) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
{
const bool branch_taken_0xaf6ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6ed8) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
{
const bool branch_taken_0xaf6ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6ee4) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
{
const bool branch_taken_0xaf6ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6ef0) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
{
const bool branch_taken_0xaf6efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6efc) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
{
const bool branch_taken_0xaf6f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6f08) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
{
const bool branch_taken_0xaf6f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6f14) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
{
const bool branch_taken_0xaf6f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6f20) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
{
const bool branch_taken_0xaf6f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6f2c) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
{
const bool branch_taken_0xaf6f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6f38) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
{
const bool branch_taken_0xaf6f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6f44) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
{
const bool branch_taken_0xaf6f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf6f50) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
{
const bool branch_taken_0xaf6f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6f58) {
ctx->pc = 0xAF6D9Cu;
if (PS2_CEK(32)) {
return;
}
goto label_af6d9c;
}
}
label_af6f60:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf6f80u;
}
void sub_00AF6F80_0xaf6f80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf6f80u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf6fe4u: goto label_af6fe4;
case 0xaf7008u: goto label_af7008;
case 0xaf7010u: goto label_af7010;
case 0xaf7018u: goto label_af7018;
case 0xaf7044u: goto label_af7044;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
{
const bool branch_taken_0xaf6fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf6fac) {
goto label_af7010;
}
}
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0xaf6fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf6fbc) {
goto label_af7010;
}
}
{ uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0xaf6fd8 = (!(ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
if (branch_taken_0xaf6fd8) {
goto label_af7008;
}
}
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_af6fe4:
{ int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0xaf7000 = ((ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
if (branch_taken_0xaf7000) {
ctx->pc = 0xAF6FE4u;
if (PS2_CEK(32)) {
return;
}
goto label_af6fe4;
}
}
label_af7008:
{
const bool branch_taken_0xaf7008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0xaf7008) {
goto label_af7088;
}
}
label_af7010:
SET_GPR_U32(ctx, 31, 0xAF7018u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x200070u, m_main::sub_00200070_0x200070, 0xAF7018u);
label_af7018:
{ uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0xaf7028 = (!(ctx->fcr31 & 0x800000));
if (branch_taken_0xaf7028) {
ctx->pc = 0xAF7008u;
if (PS2_CEK(32)) {
return;
}
goto label_af7008;
}
}
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_af7044:
ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
{
const bool branch_taken_0xaf7054 = (GPR_S64(ctx, 4) >= 0);
SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
if (branch_taken_0xaf7054) {
goto label_af7064;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_af7064:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
{
const bool branch_taken_0xaf7078 = ((ctx->fcr31 & 0x800000));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
if (branch_taken_0xaf7078) {
ctx->pc = 0xAF7044u;
if (PS2_CEK(32)) {
return;
}
goto label_af7044;
}
}
{
const bool branch_taken_0xaf7080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf7080) {
ctx->pc = 0xAF7008u;
if (PS2_CEK(32)) {
return;
}
goto label_af7008;
}
}
label_af7088:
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
ctx->pc = 0xAF70A0u;
}
void sub_00AF70A0_0xaf70a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf70a0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf70c8u: goto label_af70c8;
case 0xaf70d0u: goto label_af70d0;
case 0xaf70d8u: goto label_af70d8;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1434) ? 1 : 0);
{
const bool branch_taken_0xaf70b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0xaf70b8) {
goto label_af70d0;
}
}
SET_GPR_U32(ctx, 31, 0xAF70C8u);
PS2_PANGGIL(0xAFDA00u, sub_00AFDA00_0xafda00, 0xAF70C8u);
label_af70c8:
{
const bool branch_taken_0xaf70c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
if (branch_taken_0xaf70c8) {
goto label_af70dc;
}
}
label_af70d0:
SET_GPR_U32(ctx, 31, 0xAF70D8u);
PS2_PANGGIL(0xAF70F0u, sub_00AF70F0_0xaf70f0, 0xAF70D8u);
label_af70d8:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_af70dc:
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xaf70f0u;
}
void sub_00AF70F0_0xaf70f0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xaf70f0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xaf7188u: goto label_af7188;
case 0xaf7194u: goto label_af7194;
case 0xaf90f4u: goto label_af90f4;
case 0xaf9100u: goto label_af9100;
case 0xaf9128u: goto label_af9128;
case 0xaf913cu: goto label_af913c;
case 0xaf9150u: goto label_af9150;
case 0xaf9174u: goto label_af9174;
case 0xaf919cu: goto label_af919c;
case 0xaf91c4u: goto label_af91c4;
case 0xaf91e8u: goto label_af91e8;
case 0xaf9210u: goto label_af9210;
case 0xaf9230u: goto label_af9230;
case 0xaf9258u: goto label_af9258;
case 0xaf9280u: goto label_af9280;
case 0xaf92a8u: goto label_af92a8;
case 0xaf92bcu: goto label_af92bc;
case 0xaf92d0u: goto label_af92d0;
case 0xaf92f8u: goto label_af92f8;
case 0xaf931cu: goto label_af931c;
case 0xaf9344u: goto label_af9344;
case 0xaf936cu: goto label_af936c;
case 0xaf9390u: goto label_af9390;
case 0xaf93b4u: goto label_af93b4;
case 0xaf93dcu: goto label_af93dc;
case 0xaf93fcu: goto label_af93fc;
case 0xaf9410u: goto label_af9410;
case 0xaf9424u: goto label_af9424;
case 0xaf944cu: goto label_af944c;
case 0xaf9474u: goto label_af9474;
case 0xaf9494u: goto label_af9494;
case 0xaf94b8u: goto label_af94b8;
case 0xaf94d8u: goto label_af94d8;
case 0xaf94f8u: goto label_af94f8;
case 0xaf951cu: goto label_af951c;
case 0xaf9558u: goto label_af9558;
case 0xaf9568u: goto label_af9568;
case 0xaf957cu: goto label_af957c;
case 0xaf95a0u: goto label_af95a0;
case 0xaf95b4u: goto label_af95b4;
case 0xaf95c4u: goto label_af95c4;
case 0xaf95d8u: goto label_af95d8;
case 0xaf95e8u: goto label_af95e8;
case 0xaf960cu: goto label_af960c;
case 0xaf9620u: goto label_af9620;
case 0xaf9634u: goto label_af9634;
case 0xaf9670u: goto label_af9670;
case 0xaf9694u: goto label_af9694;
case 0xaf96bcu: goto label_af96bc;
case 0xaf96e4u: goto label_af96e4;
case 0xaf970cu: goto label_af970c;
case 0xaf9730u: goto label_af9730;
case 0xaf9744u: goto label_af9744;
case 0xaf9754u: goto label_af9754;
case 0xaf9778u: goto label_af9778;
case 0xaf979cu: goto label_af979c;
case 0xaf97b0u: goto label_af97b0;
case 0xaf97c4u: goto label_af97c4;
case 0xaf9800u: goto label_af9800;
case 0xaf9810u: goto label_af9810;
case 0xaf9824u: goto label_af9824;
case 0xaf9838u: goto label_af9838;
case 0xaf984cu: goto label_af984c;
case 0xaf9870u: goto label_af9870;
case 0xaf9898u: goto label_af9898;
case 0xaf98acu: goto label_af98ac;
case 0xaf98bcu: goto label_af98bc;
case 0xaf98d0u: goto label_af98d0;
case 0xaf98e0u: goto label_af98e0;
case 0xaf9904u: goto label_af9904;
case 0xaf9918u: goto label_af9918;
case 0xaf9928u: goto label_af9928;
case 0xaf993cu: goto label_af993c;
case 0xaf9968u: goto label_af9968;
case 0xaf9978u: goto label_af9978;
case 0xaf998cu: goto label_af998c;
case 0xaf99a0u: goto label_af99a0;
case 0xaf99b4u: goto label_af99b4;
case 0xaf99c8u: goto label_af99c8;
case 0xaf99dcu: goto label_af99dc;
case 0xaf99f0u: goto label_af99f0;
case 0xaf9a04u: goto label_af9a04;
case 0xaf9a18u: goto label_af9a18;
case 0xaf9a2cu: goto label_af9a2c;
case 0xaf9a54u: goto label_af9a54;
case 0xaf9a64u: goto label_af9a64;
case 0xaf9a78u: goto label_af9a78;
case 0xaf9aa0u: goto label_af9aa0;
case 0xaf9ac4u: goto label_af9ac4;
case 0xaf9aecu: goto label_af9aec;
case 0xaf9b10u: goto label_af9b10;
case 0xaf9b30u: goto label_af9b30;
case 0xaf9b58u: goto label_af9b58;
case 0xaf9b7cu: goto label_af9b7c;
case 0xaf9ba4u: goto label_af9ba4;
case 0xaf9bc8u: goto label_af9bc8;
case 0xaf9becu: goto label_af9bec;
case 0xaf9c00u: goto label_af9c00;
case 0xaf9c14u: goto label_af9c14;
case 0xaf9c3cu: goto label_af9c3c;
case 0xaf9c4cu: goto label_af9c4c;
case 0xaf9c60u: goto label_af9c60;
case 0xaf9c74u: goto label_af9c74;
case 0xaf9c88u: goto label_af9c88;
case 0xaf9cb0u: goto label_af9cb0;
case 0xaf9cc0u: goto label_af9cc0;
case 0xaf9cd0u: goto label_af9cd0;
case 0xaf9cf8u: goto label_af9cf8;
case 0xaf9d1cu: goto label_af9d1c;
case 0xaf9d40u: goto label_af9d40;
case 0xaf9d54u: goto label_af9d54;
case 0xaf9d68u: goto label_af9d68;
case 0xaf9d88u: goto label_af9d88;
case 0xaf9db0u: goto label_af9db0;
case 0xaf9dc4u: goto label_af9dc4;
case 0xaf9dd0u: goto label_af9dd0;
case 0xaf9de0u: goto label_af9de0;
case 0xaf9decu: goto label_af9dec;
case 0xaf9e08u: goto label_af9e08;
case 0xaf9e28u: goto label_af9e28;
case 0xaf9e50u: goto label_af9e50;
case 0xaf9e64u: goto label_af9e64;
case 0xaf9e78u: goto label_af9e78;
case 0xaf9ea0u: goto label_af9ea0;
case 0xaf9ec4u: goto label_af9ec4;
case 0xaf9ed8u: goto label_af9ed8;
case 0xaf9ee8u: goto label_af9ee8;
case 0xaf9efcu: goto label_af9efc;
case 0xaf9f0cu: goto label_af9f0c;
case 0xaf9f34u: goto label_af9f34;
case 0xaf9f58u: goto label_af9f58;
case 0xaf9f6cu: goto label_af9f6c;
case 0xaf9f80u: goto label_af9f80;
case 0xaf9fa8u: goto label_af9fa8;
case 0xaf9fd0u: goto label_af9fd0;
case 0xaf9fe4u: goto label_af9fe4;
case 0xaf9ff8u: goto label_af9ff8;
case 0xafa01cu: goto label_afa01c;
case 0xafa044u: goto label_afa044;
case 0xafa068u: goto label_afa068;
case 0xafa08cu: goto label_afa08c;
case 0xafa0b4u: goto label_afa0b4;
case 0xafa0d8u: goto label_afa0d8;
case 0xafa100u: goto label_afa100;
case 0xafa110u: goto label_afa110;
case 0xafa124u: goto label_afa124;
case 0xafa14cu: goto label_afa14c;
case 0xafa174u: goto label_afa174;
case 0xafa19cu: goto label_afa19c;
case 0xafa1c0u: goto label_afa1c0;
case 0xafa1e8u: goto label_afa1e8;
case 0xafa20cu: goto label_afa20c;
case 0xafa234u: goto label_afa234;
case 0xafa258u: goto label_afa258;
case 0xafa27cu: goto label_afa27c;
case 0xafa290u: goto label_afa290;
case 0xafa2a4u: goto label_afa2a4;
case 0xafa2c4u: goto label_afa2c4;
case 0xafa2e0u: goto label_afa2e0;
case 0xafa2f0u: goto label_afa2f0;
case 0xafa2fcu: goto label_afa2fc;
case 0xafa320u: goto label_afa320;
case 0xafa340u: goto label_afa340;
case 0xafa364u: goto label_afa364;
case 0xafa388u: goto label_afa388;
case 0xafa3b0u: goto label_afa3b0;
case 0xafa3d8u: goto label_afa3d8;
case 0xafa400u: goto label_afa400;
case 0xafa424u: goto label_afa424;
case 0xafa448u: goto label_afa448;
case 0xafa46cu: goto label_afa46c;
case 0xafa480u: goto label_afa480;
case 0xafa494u: goto label_afa494;
case 0xafa4b4u: goto label_afa4b4;
case 0xafa4dcu: goto label_afa4dc;
case 0xafa4f0u: goto label_afa4f0;
case 0xafa500u: goto label_afa500;
case 0xafa514u: goto label_afa514;
case 0xafa524u: goto label_afa524;
case 0xafa548u: goto label_afa548;
case 0xafa570u: goto label_afa570;
case 0xafa598u: goto label_afa598;
case 0xafa5c0u: goto label_afa5c0;
case 0xafa5e0u: goto label_afa5e0;
case 0xafa604u: goto label_afa604;
case 0xafa628u: goto label_afa628;
case 0xafa64cu: goto label_afa64c;
case 0xafa670u: goto label_afa670;
case 0xafa694u: goto label_afa694;
case 0xafa6c0u: goto label_afa6c0;
case 0xafa6e8u: goto label_afa6e8;
case 0xafa710u: goto label_afa710;
case 0xafa738u: goto label_afa738;
case 0xafa760u: goto label_afa760;
case 0xafa784u: goto label_afa784;
case 0xafa7acu: goto label_afa7ac;
case 0xafa7d0u: goto label_afa7d0;
case 0xafa7f4u: goto label_afa7f4;
case 0xafa814u: goto label_afa814;
case 0xafa828u: goto label_afa828;
case 0xafa83cu: goto label_afa83c;
case 0xafa860u: goto label_afa860;
case 0xafa884u: goto label_afa884;
case 0xafa8a8u: goto label_afa8a8;
case 0xafa8ccu: goto label_afa8cc;
case 0xafa8e0u: goto label_afa8e0;
case 0xafa8f4u: goto label_afa8f4;
case 0xafa91cu: goto label_afa91c;
case 0xafa93cu: goto label_afa93c;
case 0xafa950u: goto label_afa950;
case 0xafa960u: goto label_afa960;
case 0xafa988u: goto label_afa988;
case 0xafa99cu: goto label_afa99c;
case 0xafa9b0u: goto label_afa9b0;
case 0xafa9d8u: goto label_afa9d8;
case 0xafaa00u: goto label_afaa00;
case 0xafaa10u: goto label_afaa10;
case 0xafaa24u: goto label_afaa24;
case 0xafaa4cu: goto label_afaa4c;
case 0xafaa5cu: goto label_afaa5c;
case 0xafaa6cu: goto label_afaa6c;
case 0xafaa94u: goto label_afaa94;
case 0xafaab4u: goto label_afaab4;
case 0xafaadcu: goto label_afaadc;
case 0xafaaecu: goto label_afaaec;
case 0xafab00u: goto label_afab00;
case 0xafab28u: goto label_afab28;
case 0xafab50u: goto label_afab50;
case 0xafab60u: goto label_afab60;
case 0xafab74u: goto label_afab74;
case 0xafab9cu: goto label_afab9c;
case 0xafabc0u: goto label_afabc0;
case 0xafabe8u: goto label_afabe8;
case 0xafac08u: goto label_afac08;
case 0xafac30u: goto label_afac30;
case 0xafac54u: goto label_afac54;
case 0xafac7cu: goto label_afac7c;
case 0xafaca0u: goto label_afaca0;
case 0xafacc8u: goto label_afacc8;
case 0xafacd8u: goto label_afacd8;
case 0xafacecu: goto label_afacec;
case 0xafad10u: goto label_afad10;
case 0xafad38u: goto label_afad38;
case 0xafad60u: goto label_afad60;
case 0xafad70u: goto label_afad70;
case 0xafad84u: goto label_afad84;
case 0xafadacu: goto label_afadac;
case 0xafadbcu: goto label_afadbc;
case 0xafadd0u: goto label_afadd0;
case 0xafadf8u: goto label_afadf8;
case 0xafae1cu: goto label_afae1c;
case 0xafae40u: goto label_afae40;
case 0xafae68u: goto label_afae68;
case 0xafae88u: goto label_afae88;
case 0xafaeb0u: goto label_afaeb0;
case 0xafaed4u: goto label_afaed4;
case 0xafaefcu: goto label_afaefc;
case 0xafaf20u: goto label_afaf20;
case 0xafaf44u: goto label_afaf44;
case 0xafaf68u: goto label_afaf68;
case 0xafaf90u: goto label_afaf90;
case 0xafafb4u: goto label_afafb4;
case 0xafafdcu: goto label_afafdc;
case 0xafb000u: goto label_afb000;
case 0xafb028u: goto label_afb028;
case 0xafb04cu: goto label_afb04c;
case 0xafb074u: goto label_afb074;
case 0xafb09cu: goto label_afb09c;
case 0xafb0acu: goto label_afb0ac;
case 0xafb0c0u: goto label_afb0c0;
case 0xafb0e8u: goto label_afb0e8;
case 0xafb10cu: goto label_afb10c;
case 0xafb134u: goto label_afb134;
case 0xafb158u: goto label_afb158;
case 0xafb180u: goto label_afb180;
case 0xafb1a4u: goto label_afb1a4;
case 0xafb1ccu: goto label_afb1cc;
case 0xafb1f0u: goto label_afb1f0;
case 0xafb218u: goto label_afb218;
case 0xafb228u: goto label_afb228;
case 0xafb23cu: goto label_afb23c;
case 0xafb264u: goto label_afb264;
case 0xafb274u: goto label_afb274;
case 0xafb288u: goto label_afb288;
case 0xafb2b0u: goto label_afb2b0;
case 0xafb2c0u: goto label_afb2c0;
case 0xafb2d4u: goto label_afb2d4;
case 0xafb2fcu: goto label_afb2fc;
case 0xafb30cu: goto label_afb30c;
case 0xafb320u: goto label_afb320;
case 0xafb344u: goto label_afb344;
case 0xafb36cu: goto label_afb36c;
case 0xafb390u: goto label_afb390;
case 0xafb3b8u: goto label_afb3b8;
case 0xafb3d8u: goto label_afb3d8;
case 0xafb3ecu: goto label_afb3ec;
case 0xafb404u: goto label_afb404;
case 0xafb42cu: goto label_afb42c;
case 0xafb454u: goto label_afb454;
case 0xafb464u: goto label_afb464;
case 0xafb47cu: goto label_afb47c;
case 0xafb4a0u: goto label_afb4a0;
case 0xafb4c8u: goto label_afb4c8;
case 0xafb4f0u: goto label_afb4f0;
case 0xafb504u: goto label_afb504;
case 0xafb518u: goto label_afb518;
case 0xafb540u: goto label_afb540;
case 0xafb550u: goto label_afb550;
case 0xafb564u: goto label_afb564;
case 0xafb578u: goto label_afb578;
case 0xafb58cu: goto label_afb58c;
case 0xafb5b0u: goto label_afb5b0;
case 0xafb5d8u: goto label_afb5d8;
case 0xafb5f8u: goto label_afb5f8;
case 0xafb61cu: goto label_afb61c;
case 0xafb630u: goto label_afb630;
case 0xafb644u: goto label_afb644;
case 0xafb658u: goto label_afb658;
case 0xafb66cu: goto label_afb66c;
case 0xafb690u: goto label_afb690;
case 0xafb6a4u: goto label_afb6a4;
case 0xafb6b8u: goto label_afb6b8;
case 0xafb6dcu: goto label_afb6dc;
case 0xafb6f0u: goto label_afb6f0;
case 0xafb704u: goto label_afb704;
case 0xafb72cu: goto label_afb72c;
case 0xafb754u: goto label_afb754;
case 0xafb77cu: goto label_afb77c;
case 0xafb7a0u: goto label_afb7a0;
case 0xafb7b4u: goto label_afb7b4;
case 0xafb7c0u: goto label_afb7c0;
case 0xafb7dcu: goto label_afb7dc;
case 0xafb7f8u: goto label_afb7f8;
case 0xafb81cu: goto label_afb81c;
case 0xafb830u: goto label_afb830;
case 0xafb83cu: goto label_afb83c;
case 0xafb84cu: goto label_afb84c;
case 0xafb858u: goto label_afb858;
case 0xafb874u: goto label_afb874;
case 0xafb890u: goto label_afb890;
case 0xafb8a0u: goto label_afb8a0;
case 0xafb8b4u: goto label_afb8b4;
case 0xafb8d4u: goto label_afb8d4;
case 0xafb8f0u: goto label_afb8f0;
case 0xafb90cu: goto label_afb90c;
case 0xafb91cu: goto label_afb91c;
case 0xafb928u: goto label_afb928;
case 0xafb944u: goto label_afb944;
case 0xafb960u: goto label_afb960;
case 0xafb97cu: goto label_afb97c;
case 0xafb98cu: goto label_afb98c;
case 0xafb998u: goto label_afb998;
case 0xafb9b4u: goto label_afb9b4;
case 0xafb9c4u: goto label_afb9c4;
case 0xafb9d0u: goto label_afb9d0;
case 0xafb9e0u: goto label_afb9e0;
case 0xafb9ecu: goto label_afb9ec;
case 0xafb9fcu: goto label_afb9fc;
case 0xafba08u: goto label_afba08;
case 0xafba24u: goto label_afba24;
case 0xafba34u: goto label_afba34;
case 0xafba40u: goto label_afba40;
case 0xafba64u: goto label_afba64;
case 0xafba84u: goto label_afba84;
case 0xafbaa0u: goto label_afbaa0;
case 0xafbab0u: goto label_afbab0;
case 0xafbabcu: goto label_afbabc;
case 0xafbaccu: goto label_afbacc;
case 0xafbad8u: goto label_afbad8;
case 0xafbaf4u: goto label_afbaf4;
case 0xafbb04u: goto label_afbb04;
case 0xafbb18u: goto label_afbb18;
case 0xafbb38u: goto label_afbb38;
case 0xafbb48u: goto label_afbb48;
case 0xafbb54u: goto label_afbb54;
case 0xafbb64u: goto label_afbb64;
case 0xafbb70u: goto label_afbb70;
case 0xafbb8cu: goto label_afbb8c;
case 0xafbbb0u: goto label_afbbb0;
case 0xafbbd0u: goto label_afbbd0;
case 0xafbbecu: goto label_afbbec;
case 0xafbc10u: goto label_afbc10;
case 0xafbc30u: goto label_afbc30;
case 0xafbc40u: goto label_afbc40;
case 0xafbc54u: goto label_afbc54;
case 0xafbc68u: goto label_afbc68;
case 0xafbc74u: goto label_afbc74;
case 0xafbc84u: goto label_afbc84;
case 0xafbc90u: goto label_afbc90;
case 0xafbca0u: goto label_afbca0;
case 0xafbcacu: goto label_afbcac;
case 0xafbcbcu: goto label_afbcbc;
case 0xafbcc8u: goto label_afbcc8;
case 0xafbce4u: goto label_afbce4;
case 0xafbd08u: goto label_afbd08;
case 0xafbd28u: goto label_afbd28;
case 0xafbd4cu: goto label_afbd4c;
case 0xafbd74u: goto label_afbd74;
case 0xafbd9cu: goto label_afbd9c;
case 0xafbdc4u: goto label_afbdc4;
case 0xafbdecu: goto label_afbdec;
case 0xafbe10u: goto label_afbe10;
case 0xafbe24u: goto label_afbe24;
case 0xafbe38u: goto label_afbe38;
case 0xafbe60u: goto label_afbe60;
case 0xafbe88u: goto label_afbe88;
case 0xafbeb0u: goto label_afbeb0;
case 0xafbed4u: goto label_afbed4;
case 0xafbf00u: goto label_afbf00;
case 0xafbf24u: goto label_afbf24;
case 0xafbf38u: goto label_afbf38;
case 0xafbf4cu: goto label_afbf4c;
case 0xafbf74u: goto label_afbf74;
case 0xafbf9cu: goto label_afbf9c;
case 0xafbfc0u: goto label_afbfc0;
case 0xafbfe8u: goto label_afbfe8;
case 0xafc010u: goto label_afc010;
case 0xafc038u: goto label_afc038;
case 0xafc05cu: goto label_afc05c;
case 0xafc088u: goto label_afc088;
case 0xafc0acu: goto label_afc0ac;
case 0xafc0d4u: goto label_afc0d4;
case 0xafc0f8u: goto label_afc0f8;
case 0xafc120u: goto label_afc120;
case 0xafc144u: goto label_afc144;
case 0xafc16cu: goto label_afc16c;
case 0xafc190u: goto label_afc190;
case 0xafc1b8u: goto label_afc1b8;
case 0xafc1dcu: goto label_afc1dc;
case 0xafc204u: goto label_afc204;
case 0xafc22cu: goto label_afc22c;
case 0xafc254u: goto label_afc254;
case 0xafc27cu: goto label_afc27c;
case 0xafc2a4u: goto label_afc2a4;
case 0xafc2b8u: goto label_afc2b8;
case 0xafc2ccu: goto label_afc2cc;
case 0xafc2f0u: goto label_afc2f0;
case 0xafc314u: goto label_afc314;
case 0xafc338u: goto label_afc338;
case 0xafc34cu: goto label_afc34c;
case 0xafc360u: goto label_afc360;
case 0xafc388u: goto label_afc388;
case 0xafc3b0u: goto label_afc3b0;
case 0xafc3d8u: goto label_afc3d8;
case 0xafc400u: goto label_afc400;
case 0xafc428u: goto label_afc428;
case 0xafc450u: goto label_afc450;
case 0xafc478u: goto label_afc478;
case 0xafc4a0u: goto label_afc4a0;
case 0xafc4b4u: goto label_afc4b4;
case 0xafc4c8u: goto label_afc4c8;
case 0xafc4dcu: goto label_afc4dc;
case 0xafc4f0u: goto label_afc4f0;
case 0xafc518u: goto label_afc518;
case 0xafc540u: goto label_afc540;
case 0xafc568u: goto label_afc568;
case 0xafc57cu: goto label_afc57c;
case 0xafc5b4u: goto label_afc5b4;
case 0xafc604u: goto label_afc604;
case 0xafc650u: goto label_afc650;
case 0xafc678u: goto label_afc678;
case 0xafc6a0u: goto label_afc6a0;
case 0xafc6c8u: goto label_afc6c8;
case 0xafc6f0u: goto label_afc6f0;
case 0xafc718u: goto label_afc718;
case 0xafc73cu: goto label_afc73c;
case 0xafc764u: goto label_afc764;
case 0xafc788u: goto label_afc788;
case 0xafc7b0u: goto label_afc7b0;
case 0xafc7d4u: goto label_afc7d4;
case 0xafc7fcu: goto label_afc7fc;
case 0xafc810u: goto label_afc810;
case 0xafc824u: goto label_afc824;
case 0xafc84cu: goto label_afc84c;
case 0xafc86cu: goto label_afc86c;
case 0xafc890u: goto label_afc890;
case 0xafc8b4u: goto label_afc8b4;
case 0xafc8dcu: goto label_afc8dc;
case 0xafc900u: goto label_afc900;
case 0xafc928u: goto label_afc928;
case 0xafc94cu: goto label_afc94c;
case 0xafc974u: goto label_afc974;
case 0xafc99cu: goto label_afc99c;
case 0xafc9c0u: goto label_afc9c0;
case 0xafc9e8u: goto label_afc9e8;
case 0xafc9fcu: goto label_afc9fc;
case 0xafca10u: goto label_afca10;
case 0xafca38u: goto label_afca38;
case 0xafca60u: goto label_afca60;
case 0xafca88u: goto label_afca88;
case 0xafcab0u: goto label_afcab0;
case 0xafcad8u: goto label_afcad8;
case 0xafcaecu: goto label_afcaec;
case 0xafcb00u: goto label_afcb00;
case 0xafcb14u: goto label_afcb14;
case 0xafcb28u: goto label_afcb28;
case 0xafcb3cu: goto label_afcb3c;
case 0xafcb50u: goto label_afcb50;
case 0xafcb74u: goto label_afcb74;
case 0xafcb98u: goto label_afcb98;
case 0xafcbc0u: goto label_afcbc0;
case 0xafcbd4u: goto label_afcbd4;
case 0xafcbe8u: goto label_afcbe8;
case 0xafcc10u: goto label_afcc10;
case 0xafcc38u: goto label_afcc38;
case 0xafcc4cu: goto label_afcc4c;
case 0xafcc60u: goto label_afcc60;
case 0xafcc74u: goto label_afcc74;
case 0xafcc88u: goto label_afcc88;
case 0xafccb0u: goto label_afccb0;
case 0xafccd8u: goto label_afccd8;
case 0xafccecu: goto label_afccec;
case 0xafcd00u: goto label_afcd00;
case 0xafcd28u: goto label_afcd28;
case 0xafcd50u: goto label_afcd50;
case 0xafcd78u: goto label_afcd78;
case 0xafcd8cu: goto label_afcd8c;
case 0xafcda0u: goto label_afcda0;
case 0xafcdc8u: goto label_afcdc8;
case 0xafcddcu: goto label_afcddc;
case 0xafcdf0u: goto label_afcdf0;
case 0xafce04u: goto label_afce04;
case 0xafce18u: goto label_afce18;
case 0xafce2cu: goto label_afce2c;
case 0xafce40u: goto label_afce40;
case 0xafce54u: goto label_afce54;
case 0xafce68u: goto label_afce68;
case 0xafce90u: goto label_afce90;
case 0xafceb8u: goto label_afceb8;
case 0xafcedcu: goto label_afcedc;
case 0xafcf00u: goto label_afcf00;
case 0xafcf28u: goto label_afcf28;
case 0xafcf50u: goto label_afcf50;
case 0xafcf74u: goto label_afcf74;
case 0xafcf88u: goto label_afcf88;
case 0xafcf9cu: goto label_afcf9c;
case 0xafcfc0u: goto label_afcfc0;
case 0xafcfe8u: goto label_afcfe8;
case 0xafd010u: goto label_afd010;
case 0xafd038u: goto label_afd038;
case 0xafd05cu: goto label_afd05c;
case 0xafd080u: goto label_afd080;
case 0xafd0a8u: goto label_afd0a8;
case 0xafd0bcu: goto label_afd0bc;
case 0xafd0d0u: goto label_afd0d0;
case 0xafd0f4u: goto label_afd0f4;
case 0xafd11cu: goto label_afd11c;
case 0xafd130u: goto label_afd130;
case 0xafd144u: goto label_afd144;
case 0xafd16cu: goto label_afd16c;
case 0xafd194u: goto label_afd194;
case 0xafd1bcu: goto label_afd1bc;
case 0xafd1e4u: goto label_afd1e4;
case 0xafd20cu: goto label_afd20c;
case 0xafd234u: goto label_afd234;
case 0xafd248u: goto label_afd248;
case 0xafd25cu: goto label_afd25c;
case 0xafd270u: goto label_afd270;
case 0xafd278u: goto label_afd278;
case 0xafd298u: goto label_afd298;
case 0xafd2dcu: goto label_afd2dc;
case 0xafd2ecu: goto label_afd2ec;
case 0xafd318u: goto label_afd318;
case 0xafd32cu: goto label_afd32c;
case 0xafd350u: goto label_afd350;
case 0xafd378u: goto label_afd378;
case 0xafd3a0u: goto label_afd3a0;
case 0xafd3c8u: goto label_afd3c8;
case 0xafd3ecu: goto label_afd3ec;
case 0xafd400u: goto label_afd400;
case 0xafd414u: goto label_afd414;
case 0xafd428u: goto label_afd428;
case 0xafd43cu: goto label_afd43c;
case 0xafd450u: goto label_afd450;
case 0xafd464u: goto label_afd464;
case 0xafd478u: goto label_afd478;
case 0xafd48cu: goto label_afd48c;
case 0xafd4b4u: goto label_afd4b4;
case 0xafd4c8u: goto label_afd4c8;
case 0xafd4dcu: goto label_afd4dc;
case 0xafd504u: goto label_afd504;
case 0xafd52cu: goto label_afd52c;
case 0xafd540u: goto label_afd540;
case 0xafd554u: goto label_afd554;
case 0xafd568u: goto label_afd568;
case 0xafd57cu: goto label_afd57c;
case 0xafd5a4u: goto label_afd5a4;
case 0xafd5b8u: goto label_afd5b8;
case 0xafd5ccu: goto label_afd5cc;
case 0xafd5e0u: goto label_afd5e0;
case 0xafd5f4u: goto label_afd5f4;
case 0xafd61cu: goto label_afd61c;
case 0xafd644u: goto label_afd644;
case 0xafd658u: goto label_afd658;
case 0xafd66cu: goto label_afd66c;
case 0xafd680u: goto label_afd680;
case 0xafd694u: goto label_afd694;
case 0xafd6a8u: goto label_afd6a8;
case 0xafd6bcu: goto label_afd6bc;
case 0xafd6e4u: goto label_afd6e4;
case 0xafd6f8u: goto label_afd6f8;
case 0xafd70cu: goto label_afd70c;
case 0xafd720u: goto label_afd720;
case 0xafd734u: goto label_afd734;
case 0xafd748u: goto label_afd748;
case 0xafd75cu: goto label_afd75c;
case 0xafd770u: goto label_afd770;
case 0xafd784u: goto label_afd784;
case 0xafd798u: goto label_afd798;
case 0xafd7acu: goto label_afd7ac;
case 0xafd7d4u: goto label_afd7d4;
case 0xafd7fcu: goto label_afd7fc;
case 0xafd824u: goto label_afd824;
case 0xafd838u: goto label_afd838;
case 0xafd84cu: goto label_afd84c;
case 0xafd874u: goto label_afd874;
case 0xafd89cu: goto label_afd89c;
case 0xafd8c4u: goto label_afd8c4;
case 0xafd8d8u: goto label_afd8d8;
case 0xafd8ecu: goto label_afd8ec;
case 0xafd914u: goto label_afd914;
case 0xafd928u: goto label_afd928;
case 0xafd93cu: goto label_afd93c;
case 0xafd950u: goto label_afd950;
case 0xafd964u: goto label_afd964;
case 0xafd98cu: goto label_afd98c;
case 0xafd9b4u: goto label_afd9b4;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
{
const bool branch_taken_0xaf7154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xaf7154) {
goto label_afd2e4;
}
}
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
{
const bool branch_taken_0xaf7164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf7164) {
goto label_afd2e4;
}
}
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
label_af7188:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
SET_GPR_U32(ctx, 31, 0xAF7194u);
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
PS2_PANGGIL(0xB77710u, sub_00B77710_0xb77710, 0xAF7194u);
label_af7194:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
{
const bool branch_taken_0xaf7198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7198) {
goto label_afd248;
}
}
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
{
const bool branch_taken_0xaf71a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
if (branch_taken_0xaf71a4) {
goto label_afd220;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
{
const bool branch_taken_0xaf71b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf71b0) {
goto label_afd1f8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
{
const bool branch_taken_0xaf71bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf71bc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
{
const bool branch_taken_0xaf71c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
if (branch_taken_0xaf71c8) {
goto label_afd1d0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
{
const bool branch_taken_0xaf71d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf71d4) {
goto label_afd1a8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
{
const bool branch_taken_0xaf71e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf71e0) {
goto label_afd180;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
{
const bool branch_taken_0xaf71ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf71ec) {
goto label_afd158;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
{
const bool branch_taken_0xaf71f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf71f8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
{
const bool branch_taken_0xaf7204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7204) {
goto label_afd130;
}
}
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
{
const bool branch_taken_0xaf7210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
if (branch_taken_0xaf7210) {
goto label_afd108;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
{
const bool branch_taken_0xaf721c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf721c) {
goto label_afd0bc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
{
const bool branch_taken_0xaf7228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7228) {
goto label_afd094;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
{
const bool branch_taken_0xaf7234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7234) {
goto label_afd070;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
{
const bool branch_taken_0xaf7240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7240) {
goto label_afd024;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
{
const bool branch_taken_0xaf724c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf724c) {
goto label_afcffc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
{
const bool branch_taken_0xaf7258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7258) {
goto label_afcfd4;
}
}
SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
{
const bool branch_taken_0xaf7264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 25));
if (branch_taken_0xaf7264) {
goto label_afcf88;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
{
const bool branch_taken_0xaf7270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7270) {
goto label_afcf3c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
{
const bool branch_taken_0xaf727c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf727c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 339));
{
const bool branch_taken_0xaf7288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7288) {
goto label_afcf14;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 338));
{
const bool branch_taken_0xaf7294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7294) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
{
const bool branch_taken_0xaf72a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf72a0) {
goto label_afcea4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
{
const bool branch_taken_0xaf72ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf72ac) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 345));
{
const bool branch_taken_0xaf72b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf72b8) {
goto label_afce7c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
{
const bool branch_taken_0xaf72c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf72c4) {
goto label_afce54;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
{
const bool branch_taken_0xaf72d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf72d0) {
goto label_afce2c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
{
const bool branch_taken_0xaf72dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf72dc) {
goto label_afce04;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
{
const bool branch_taken_0xaf72e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf72e8) {
goto label_afcddc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
{
const bool branch_taken_0xaf72f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf72f4) {
goto label_afcdb4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
{
const bool branch_taken_0xaf7300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7300) {
goto label_afcd8c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
{
const bool branch_taken_0xaf730c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf730c) {
goto label_afcd64;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
{
const bool branch_taken_0xaf7318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf7318) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
{
const bool branch_taken_0xaf7324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7324) {
goto label_afcd3c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
{
const bool branch_taken_0xaf7330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7330) {
goto label_afcd14;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
{
const bool branch_taken_0xaf733c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf733c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
{
const bool branch_taken_0xaf7348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7348) {
goto label_afccec;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
{
const bool branch_taken_0xaf7354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7354) {
goto label_afccc4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
{
const bool branch_taken_0xaf7360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7360) {
goto label_afcc9c;
}
}
SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
{
const bool branch_taken_0xaf736c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 24));
if (branch_taken_0xaf736c) {
goto label_afcc74;
}
}
SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
{
const bool branch_taken_0xaf7378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
if (branch_taken_0xaf7378) {
goto label_afcc4c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 465));
{
const bool branch_taken_0xaf7384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7384) {
goto label_afcc24;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
{
const bool branch_taken_0xaf7390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7390) {
goto label_afcbfc;
}
}
SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
{
const bool branch_taken_0xaf739c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 14));
if (branch_taken_0xaf739c) {
goto label_afcbd4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
{
const bool branch_taken_0xaf73a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf73a8) {
goto label_afcbac;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
{
const bool branch_taken_0xaf73b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf73b4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
{
const bool branch_taken_0xaf73c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf73c0) {
goto label_afcb88;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
{
const bool branch_taken_0xaf73cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf73cc) {
goto label_afcb64;
}
}
SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
{
const bool branch_taken_0xaf73d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 13));
if (branch_taken_0xaf73d8) {
goto label_afcb3c;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
{
const bool branch_taken_0xaf73e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf73e4) {
goto label_afcb14;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
{
const bool branch_taken_0xaf73f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf73f0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 968));
{
const bool branch_taken_0xaf73fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf73fc) {
goto label_afcaec;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 967));
{
const bool branch_taken_0xaf7408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7408) {
goto label_afcac4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 966));
{
const bool branch_taken_0xaf7414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7414) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 965));
{
const bool branch_taken_0xaf7420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7420) {
goto label_afca9c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
{
const bool branch_taken_0xaf742c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf742c) {
goto label_afca74;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 963));
{
const bool branch_taken_0xaf7438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7438) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 962));
{
const bool branch_taken_0xaf7444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7444) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 961));
{
const bool branch_taken_0xaf7450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7450) {
goto label_afca4c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
{
const bool branch_taken_0xaf745c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf745c) {
goto label_afca24;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
{
const bool branch_taken_0xaf7468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7468) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
{
const bool branch_taken_0xaf7474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf7474) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
{
const bool branch_taken_0xaf7480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7480) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
{
const bool branch_taken_0xaf748c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf748c) {
goto label_afc9fc;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
{
const bool branch_taken_0xaf7498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf7498) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
{
const bool branch_taken_0xaf74a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf74a4) {
goto label_afc9d4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
{
const bool branch_taken_0xaf74b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf74b0) {
goto label_afc988;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
{
const bool branch_taken_0xaf74bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf74bc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
{
const bool branch_taken_0xaf74c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf74c8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
{
const bool branch_taken_0xaf74d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf74d4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
{
const bool branch_taken_0xaf74e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf74e0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
{
const bool branch_taken_0xaf74ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
if (branch_taken_0xaf74ec) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
{
const bool branch_taken_0xaf74f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf74f8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
{
const bool branch_taken_0xaf7504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7504) {
goto label_afc960;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
{
const bool branch_taken_0xaf7510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7510) {
goto label_afc93c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
{
const bool branch_taken_0xaf751c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf751c) {
goto label_afc914;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
{
const bool branch_taken_0xaf7528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7528) {
goto label_afc8c8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 969));
{
const bool branch_taken_0xaf7534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7534) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 970));
{
const bool branch_taken_0xaf7540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7540) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
{
const bool branch_taken_0xaf754c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf754c) {
goto label_afc8a4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
{
const bool branch_taken_0xaf7558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7558) {
goto label_afc880;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
{
const bool branch_taken_0xaf7564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7564) {
goto label_afc860;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
{
const bool branch_taken_0xaf7570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7570) {
goto label_afc838;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
{
const bool branch_taken_0xaf757c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf757c) {
goto label_afc810;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
{
const bool branch_taken_0xaf7588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7588) {
goto label_afc7e8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
{
const bool branch_taken_0xaf7594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7594) {
goto label_afc79c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
{
const bool branch_taken_0xaf75a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf75a0) {
goto label_afc750;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
{
const bool branch_taken_0xaf75ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf75ac) {
goto label_afc704;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
{
const bool branch_taken_0xaf75b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf75b8) {
goto label_afc6dc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
{
const bool branch_taken_0xaf75c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf75c4) {
goto label_afc6b4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
{
const bool branch_taken_0xaf75d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf75d0) {
goto label_afc68c;
}
}
SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
{
const bool branch_taken_0xaf75dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
if (branch_taken_0xaf75dc) {
goto label_afc664;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
{
const bool branch_taken_0xaf75e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf75e8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
{
const bool branch_taken_0xaf75f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf75f4) {
goto label_afc618;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
{
const bool branch_taken_0xaf7600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf7600) {
goto label_afc5c8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
{
const bool branch_taken_0xaf760c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf760c) {
goto label_afc57c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
{
const bool branch_taken_0xaf7618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7618) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
{
const bool branch_taken_0xaf7624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf7624) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
{
const bool branch_taken_0xaf7630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7630) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
{
const bool branch_taken_0xaf763c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf763c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
{
const bool branch_taken_0xaf7648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7648) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
{
const bool branch_taken_0xaf7654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7654) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
{
const bool branch_taken_0xaf7660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf7660) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
{
const bool branch_taken_0xaf766c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf766c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
{
const bool branch_taken_0xaf7678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7678) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 428));
{
const bool branch_taken_0xaf7684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7684) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 427));
{
const bool branch_taken_0xaf7690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7690) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 426));
{
const bool branch_taken_0xaf769c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf769c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 425));
{
const bool branch_taken_0xaf76a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf76a8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 424));
{
const bool branch_taken_0xaf76b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf76b4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 423));
{
const bool branch_taken_0xaf76c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf76c0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 422));
{
const bool branch_taken_0xaf76cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf76cc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 421));
{
const bool branch_taken_0xaf76d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf76d8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 420));
{
const bool branch_taken_0xaf76e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
if (branch_taken_0xaf76e4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 419));
{
const bool branch_taken_0xaf76f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf76f0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
{
const bool branch_taken_0xaf76fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf76fc) {
goto label_afc554;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
{
const bool branch_taken_0xaf7708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7708) {
goto label_afc52c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
{
const bool branch_taken_0xaf7714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7714) {
goto label_afc504;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
{
const bool branch_taken_0xaf7720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7720) {
goto label_afc4dc;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
{
const bool branch_taken_0xaf772c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf772c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
{
const bool branch_taken_0xaf7738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7738) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
{
const bool branch_taken_0xaf7744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7744) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
{
const bool branch_taken_0xaf7750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7750) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
{
const bool branch_taken_0xaf775c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf775c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
{
const bool branch_taken_0xaf7768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
if (branch_taken_0xaf7768) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
{
const bool branch_taken_0xaf7774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7774) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
{
const bool branch_taken_0xaf7780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7780) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 229));
{
const bool branch_taken_0xaf778c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf778c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
{
const bool branch_taken_0xaf7798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7798) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
{
const bool branch_taken_0xaf77a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf77a4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
{
const bool branch_taken_0xaf77b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf77b0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
{
const bool branch_taken_0xaf77bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf77bc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
{
const bool branch_taken_0xaf77c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf77c8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
{
const bool branch_taken_0xaf77d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf77d4) {
goto label_afc4b4;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
{
const bool branch_taken_0xaf77e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf77e0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
{
const bool branch_taken_0xaf77ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf77ec) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 577));
{
const bool branch_taken_0xaf77f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf77f8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
{
const bool branch_taken_0xaf7804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7804) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 575));
{
const bool branch_taken_0xaf7810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7810) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 574));
{
const bool branch_taken_0xaf781c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf781c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 573));
{
const bool branch_taken_0xaf7828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7828) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 571));
{
const bool branch_taken_0xaf7834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7834) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 570));
{
const bool branch_taken_0xaf7840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7840) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 663));
{
const bool branch_taken_0xaf784c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf784c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 664));
{
const bool branch_taken_0xaf7858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7858) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 661));
{
const bool branch_taken_0xaf7864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7864) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 662));
{
const bool branch_taken_0xaf7870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7870) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 569));
{
const bool branch_taken_0xaf787c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf787c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
{
const bool branch_taken_0xaf7888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7888) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 567));
{
const bool branch_taken_0xaf7894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7894) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 566));
{
const bool branch_taken_0xaf78a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf78a0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 565));
{
const bool branch_taken_0xaf78ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf78ac) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
{
const bool branch_taken_0xaf78b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf78b8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 563));
{
const bool branch_taken_0xaf78c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf78c4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 562));
{
const bool branch_taken_0xaf78d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf78d0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 561));
{
const bool branch_taken_0xaf78dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf78dc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
{
const bool branch_taken_0xaf78e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf78e8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 559));
{
const bool branch_taken_0xaf78f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf78f4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 558));
{
const bool branch_taken_0xaf7900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7900) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 557));
{
const bool branch_taken_0xaf790c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf790c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 658));
{
const bool branch_taken_0xaf7918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7918) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 657));
{
const bool branch_taken_0xaf7924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7924) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
{
const bool branch_taken_0xaf7930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7930) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 538));
{
const bool branch_taken_0xaf793c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf793c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 537));
{
const bool branch_taken_0xaf7948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7948) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 556));
{
const bool branch_taken_0xaf7954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7954) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 555));
{
const bool branch_taken_0xaf7960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7960) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 554));
{
const bool branch_taken_0xaf796c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf796c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
{
const bool branch_taken_0xaf7978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7978) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 546));
{
const bool branch_taken_0xaf7984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7984) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
{
const bool branch_taken_0xaf7990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7990) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 543));
{
const bool branch_taken_0xaf799c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf799c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 542));
{
const bool branch_taken_0xaf79a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf79a8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 541));
{
const bool branch_taken_0xaf79b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf79b4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 540));
{
const bool branch_taken_0xaf79c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf79c0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 539));
{
const bool branch_taken_0xaf79cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf79cc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
{
const bool branch_taken_0xaf79d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf79d8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
{
const bool branch_taken_0xaf79e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf79e4) {
goto label_afc48c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 517));
{
const bool branch_taken_0xaf79f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf79f0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
{
const bool branch_taken_0xaf79fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf79fc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
{
const bool branch_taken_0xaf7a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a08) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 529));
{
const bool branch_taken_0xaf7a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a14) {
goto label_afc464;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 535));
{
const bool branch_taken_0xaf7a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a20) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 534));
{
const bool branch_taken_0xaf7a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a2c) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 533));
{
const bool branch_taken_0xaf7a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a38) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 532));
{
const bool branch_taken_0xaf7a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a44) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 531));
{
const bool branch_taken_0xaf7a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a50) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 530));
{
const bool branch_taken_0xaf7a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a5c) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
{
const bool branch_taken_0xaf7a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a68) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 527));
{
const bool branch_taken_0xaf7a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a74) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 526));
{
const bool branch_taken_0xaf7a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a80) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 525));
{
const bool branch_taken_0xaf7a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a8c) {
goto label_afc43c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 513));
{
const bool branch_taken_0xaf7a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7a98) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
{
const bool branch_taken_0xaf7aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7aa4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
{
const bool branch_taken_0xaf7ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7ab0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 659));
{
const bool branch_taken_0xaf7abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7abc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 501));
{
const bool branch_taken_0xaf7ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7ac8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
{
const bool branch_taken_0xaf7ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7ad4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 499));
{
const bool branch_taken_0xaf7ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7ae0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 498));
{
const bool branch_taken_0xaf7aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7aec) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 497));
{
const bool branch_taken_0xaf7af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7af8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
{
const bool branch_taken_0xaf7b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7b04) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 495));
{
const bool branch_taken_0xaf7b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7b10) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 660));
{
const bool branch_taken_0xaf7b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf7b1c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 655));
{
const bool branch_taken_0xaf7b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b28) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 654));
{
const bool branch_taken_0xaf7b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b34) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 653));
{
const bool branch_taken_0xaf7b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b40) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 488));
{
const bool branch_taken_0xaf7b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b4c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 487));
{
const bool branch_taken_0xaf7b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b58) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 493));
{
const bool branch_taken_0xaf7b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b64) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 491));
{
const bool branch_taken_0xaf7b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b70) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 489));
{
const bool branch_taken_0xaf7b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b7c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 494));
{
const bool branch_taken_0xaf7b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b88) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 492));
{
const bool branch_taken_0xaf7b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7b94) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 490));
{
const bool branch_taken_0xaf7ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7ba0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 464));
{
const bool branch_taken_0xaf7bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7bac) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 462));
{
const bool branch_taken_0xaf7bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7bb8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 463));
{
const bool branch_taken_0xaf7bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7bc4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
{
const bool branch_taken_0xaf7bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7bd0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 679));
{
const bool branch_taken_0xaf7bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7bdc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 677));
{
const bool branch_taken_0xaf7be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7be8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 678));
{
const bool branch_taken_0xaf7bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7bf4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 676));
{
const bool branch_taken_0xaf7c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c00) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 675));
{
const bool branch_taken_0xaf7c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c0c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 602));
{
const bool branch_taken_0xaf7c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c18) {
goto label_afd9c8;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 698));
{
const bool branch_taken_0xaf7c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c24) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 695));
{
const bool branch_taken_0xaf7c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c30) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 696));
{
const bool branch_taken_0xaf7c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c3c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 697));
{
const bool branch_taken_0xaf7c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c48) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 482));
{
const bool branch_taken_0xaf7c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c54) {
goto label_afc414;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 481));
{
const bool branch_taken_0xaf7c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c60) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 474));
{
const bool branch_taken_0xaf7c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c6c) {
goto label_afc3ec;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 473));
{
const bool branch_taken_0xaf7c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c78) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 486));
{
const bool branch_taken_0xaf7c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c84) {
goto label_afc3c4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
{
const bool branch_taken_0xaf7c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c90) {
goto label_afc3c4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 479));
{
const bool branch_taken_0xaf7c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7c9c) {
goto label_afc3c4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 477));
{
const bool branch_taken_0xaf7ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7ca8) {
goto label_afc3c4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 475));
{
const bool branch_taken_0xaf7cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7cb4) {
goto label_afc3c4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 471));
{
const bool branch_taken_0xaf7cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7cc0) {
goto label_afc3c4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
{
const bool branch_taken_0xaf7ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7ccc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 485));
{
const bool branch_taken_0xaf7cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7cd8) {
goto label_afc39c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 483));
{
const bool branch_taken_0xaf7ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7ce4) {
goto label_afc39c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 478));
{
const bool branch_taken_0xaf7cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7cf0) {
goto label_afc39c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 476));
{
const bool branch_taken_0xaf7cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7cfc) {
goto label_afc39c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 472));
{
const bool branch_taken_0xaf7d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d08) {
goto label_afc39c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 470));
{
const bool branch_taken_0xaf7d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d14) {
goto label_afc39c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 652));
{
const bool branch_taken_0xaf7d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d20) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 651));
{
const bool branch_taken_0xaf7d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d2c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 650));
{
const bool branch_taken_0xaf7d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d38) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 594));
{
const bool branch_taken_0xaf7d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d44) {
goto label_afc374;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 593));
{
const bool branch_taken_0xaf7d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d50) {
goto label_afc34c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 592));
{
const bool branch_taken_0xaf7d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d5c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 601));
{
const bool branch_taken_0xaf7d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d68) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
{
const bool branch_taken_0xaf7d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d74) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 599));
{
const bool branch_taken_0xaf7d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d80) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 598));
{
const bool branch_taken_0xaf7d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d8c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 597));
{
const bool branch_taken_0xaf7d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7d98) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 596));
{
const bool branch_taken_0xaf7da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7da4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 595));
{
const bool branch_taken_0xaf7db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7db0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 589));
{
const bool branch_taken_0xaf7dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf7dbc) {
goto label_afc304;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 591));
{
const bool branch_taken_0xaf7dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7dc8) {
goto label_afc2b8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 590));
{
const bool branch_taken_0xaf7dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7dd4) {
goto label_afc2b8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 588));
{
const bool branch_taken_0xaf7de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7de0) {
goto label_afc2b8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 587));
{
const bool branch_taken_0xaf7dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7dec) {
goto label_afc2b8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 586));
{
const bool branch_taken_0xaf7df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7df8) {
goto label_afc2b8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 585));
{
const bool branch_taken_0xaf7e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e04) {
goto label_afc2b8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 582));
{
const bool branch_taken_0xaf7e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e10) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 581));
{
const bool branch_taken_0xaf7e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e1c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 583));
{
const bool branch_taken_0xaf7e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e28) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 580));
{
const bool branch_taken_0xaf7e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e34) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 579));
{
const bool branch_taken_0xaf7e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e40) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
{
const bool branch_taken_0xaf7e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e4c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
{
const bool branch_taken_0xaf7e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e58) {
goto label_afc290;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 509));
{
const bool branch_taken_0xaf7e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e64) {
goto label_afc268;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 508));
{
const bool branch_taken_0xaf7e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e70) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 507));
{
const bool branch_taken_0xaf7e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e7c) {
goto label_afc240;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 506));
{
const bool branch_taken_0xaf7e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e88) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 505));
{
const bool branch_taken_0xaf7e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7e94) {
goto label_afc218;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 504));
{
const bool branch_taken_0xaf7ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7ea0) {
goto label_afc1f0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
{
const bool branch_taken_0xaf7eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7eac) {
goto label_afc1c8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
{
const bool branch_taken_0xaf7eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7eb8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 681));
{
const bool branch_taken_0xaf7ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7ec4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 668));
{
const bool branch_taken_0xaf7ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7ed0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 667));
{
const bool branch_taken_0xaf7edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7edc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 639));
{
const bool branch_taken_0xaf7ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7ee8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 637));
{
const bool branch_taken_0xaf7ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7ef4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 636));
{
const bool branch_taken_0xaf7f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f00) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
{
const bool branch_taken_0xaf7f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f0c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 631));
{
const bool branch_taken_0xaf7f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f18) {
goto label_afc17c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 630));
{
const bool branch_taken_0xaf7f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f24) {
goto label_afc10c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 629));
{
const bool branch_taken_0xaf7f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f30) {
goto label_afc0e4;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 607));
{
const bool branch_taken_0xaf7f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f3c) {
goto label_afc098;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 606));
{
const bool branch_taken_0xaf7f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f48) {
goto label_afc070;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 605));
{
const bool branch_taken_0xaf7f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f54) {
goto label_afc048;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 628));
{
const bool branch_taken_0xaf7f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f60) {
goto label_afc020;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 627));
{
const bool branch_taken_0xaf7f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f6c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 626));
{
const bool branch_taken_0xaf7f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f78) {
goto label_afbff8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 625));
{
const bool branch_taken_0xaf7f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f84) {
goto label_afbfac;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
{
const bool branch_taken_0xaf7f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f90) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 623));
{
const bool branch_taken_0xaf7f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7f9c) {
goto label_afbf84;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 622));
{
const bool branch_taken_0xaf7fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7fa8) {
goto label_afbf38;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 621));
{
const bool branch_taken_0xaf7fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7fb4) {
goto label_afbf10;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 670));
{
const bool branch_taken_0xaf7fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7fc0) {
goto label_afbee8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 669));
{
const bool branch_taken_0xaf7fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7fcc) {
goto label_afbec0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 604));
{
const bool branch_taken_0xaf7fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7fd8) {
goto label_afbe74;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 603));
{
const bool branch_taken_0xaf7fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7fe4) {
goto label_afbe4c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 666));
{
const bool branch_taken_0xaf7ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7ff0) {
goto label_afbe24;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 665));
{
const bool branch_taken_0xaf7ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf7ffc) {
goto label_afbdfc;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 674));
{
const bool branch_taken_0xaf8008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf8008) {
goto label_afbdb0;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 673));
{
const bool branch_taken_0xaf8014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf8014) {
goto label_afbd88;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
{
const bool branch_taken_0xaf8020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf8020) {
goto label_afbd60;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 671));
{
const bool branch_taken_0xaf802c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf802c) {
goto label_afbd38;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0xaf8038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8038) {
goto label_afbd1c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
{
const bool branch_taken_0xaf8044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8044) {
goto label_afbcf4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
{
const bool branch_taken_0xaf8050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8050) {
goto label_afbcd8;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
{
const bool branch_taken_0xaf805c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf805c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0xaf8068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8068) {
goto label_afbcbc;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
{
const bool branch_taken_0xaf8074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8074) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
{
const bool branch_taken_0xaf8080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8080) {
goto label_afbca0;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
{
const bool branch_taken_0xaf808c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf808c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
{
const bool branch_taken_0xaf8098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8098) {
goto label_afbc84;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
{
const bool branch_taken_0xaf80a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf80a4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
{
const bool branch_taken_0xaf80b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf80b0) {
goto label_afbc68;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
{
const bool branch_taken_0xaf80bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf80bc) {
goto label_afbc40;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
{
const bool branch_taken_0xaf80c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf80c8) {
goto label_afbc24;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
{
const bool branch_taken_0xaf80d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf80d4) {
goto label_afbbfc;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
{
const bool branch_taken_0xaf80e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf80e0) {
goto label_afbbe0;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
{
const bool branch_taken_0xaf80ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf80ec) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
{
const bool branch_taken_0xaf80f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf80f8) {
goto label_afbbc4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
{
const bool branch_taken_0xaf8104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8104) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 649));
{
const bool branch_taken_0xaf8110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8110) {
goto label_afbb9c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 646));
{
const bool branch_taken_0xaf811c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf811c) {
goto label_afbb80;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 645));
{
const bool branch_taken_0xaf8128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8128) {
goto label_afbb64;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 644));
{
const bool branch_taken_0xaf8134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8134) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 648));
{
const bool branch_taken_0xaf8140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8140) {
goto label_afbb48;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 647));
{
const bool branch_taken_0xaf814c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf814c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 643));
{
const bool branch_taken_0xaf8158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8158) {
goto label_afbb2c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 642));
{
const bool branch_taken_0xaf8164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8164) {
goto label_afbb04;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 638));
{
const bool branch_taken_0xaf8170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8170) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 641));
{
const bool branch_taken_0xaf817c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf817c) {
goto label_afbae8;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
{
const bool branch_taken_0xaf8188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8188) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 635));
{
const bool branch_taken_0xaf8194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8194) {
goto label_afbacc;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 634));
{
const bool branch_taken_0xaf81a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf81a0) {
goto label_afbab0;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 633));
{
const bool branch_taken_0xaf81ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf81ac) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 620));
{
const bool branch_taken_0xaf81b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf81b8) {
goto label_afba94;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 619));
{
const bool branch_taken_0xaf81c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf81c4) {
goto label_afba78;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
{
const bool branch_taken_0xaf81d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf81d0) {
goto label_afba50;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 617));
{
const bool branch_taken_0xaf81dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf81dc) {
goto label_afba34;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 616));
{
const bool branch_taken_0xaf81e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf81e8) {
goto label_afba18;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 615));
{
const bool branch_taken_0xaf81f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf81f4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 614));
{
const bool branch_taken_0xaf8200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8200) {
goto label_afb9fc;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 613));
{
const bool branch_taken_0xaf820c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf820c) {
goto label_afb9e0;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
{
const bool branch_taken_0xaf8218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8218) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 688));
{
const bool branch_taken_0xaf8224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8224) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 691));
{
const bool branch_taken_0xaf8230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8230) {
goto label_afb9c4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 690));
{
const bool branch_taken_0xaf823c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf823c) {
goto label_afb9a8;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 689));
{
const bool branch_taken_0xaf8248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8248) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 694));
{
const bool branch_taken_0xaf8254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8254) {
goto label_afb98c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 693));
{
const bool branch_taken_0xaf8260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8260) {
goto label_afb970;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 692));
{
const bool branch_taken_0xaf826c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf826c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 685));
{
const bool branch_taken_0xaf8278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8278) {
goto label_afb954;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 684));
{
const bool branch_taken_0xaf8284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8284) {
goto label_afb938;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 683));
{
const bool branch_taken_0xaf8290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8290) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 687));
{
const bool branch_taken_0xaf829c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf829c) {
goto label_afb91c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 686));
{
const bool branch_taken_0xaf82a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf82a8) {
goto label_afb900;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 682));
{
const bool branch_taken_0xaf82b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf82b4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 709));
{
const bool branch_taken_0xaf82c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf82c0) {
goto label_afb8e4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 706));
{
const bool branch_taken_0xaf82cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf82cc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 705));
{
const bool branch_taken_0xaf82d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf82d8) {
goto label_afb8c8;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 699));
{
const bool branch_taken_0xaf82e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf82e4) {
goto label_afb8a0;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 702));
{
const bool branch_taken_0xaf82f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf82f0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 701));
{
const bool branch_taken_0xaf82fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf82fc) {
goto label_afb884;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
{
const bool branch_taken_0xaf8308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8308) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 704));
{
const bool branch_taken_0xaf8314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8314) {
goto label_afb868;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 703));
{
const bool branch_taken_0xaf8320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8320) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 708));
{
const bool branch_taken_0xaf832c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf832c) {
goto label_afb84c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 707));
{
const bool branch_taken_0xaf8338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8338) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 713));
{
const bool branch_taken_0xaf8344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8344) {
goto label_afb830;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 712));
{
const bool branch_taken_0xaf8350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8350) {
goto label_afb808;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 711));
{
const bool branch_taken_0xaf835c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf835c) {
goto label_afb7ec;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 710));
{
const bool branch_taken_0xaf8368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8368) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 717));
{
const bool branch_taken_0xaf8374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8374) {
goto label_afb7d0;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 716));
{
const bool branch_taken_0xaf8380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8380) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 715));
{
const bool branch_taken_0xaf838c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf838c) {
goto label_afb7b4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 714));
{
const bool branch_taken_0xaf8398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8398) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 611));
{
const bool branch_taken_0xaf83a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf83a4) {
goto label_afb768;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 610));
{
const bool branch_taken_0xaf83b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf83b0) {
goto label_afb740;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 609));
{
const bool branch_taken_0xaf83bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf83bc) {
goto label_afb718;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
{
const bool branch_taken_0xaf83c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf83c8) {
goto label_afb6f0;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 436));
{
const bool branch_taken_0xaf83d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf83d4) {
goto label_afb6a4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 435));
{
const bool branch_taken_0xaf83e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf83e0) {
goto label_afb658;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 432));
{
const bool branch_taken_0xaf83ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf83ec) {
goto label_afb630;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 438));
{
const bool branch_taken_0xaf83f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf83f8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 437));
{
const bool branch_taken_0xaf8404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8404) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 434));
{
const bool branch_taken_0xaf8410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8410) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 433));
{
const bool branch_taken_0xaf841c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf841c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 431));
{
const bool branch_taken_0xaf8428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8428) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 430));
{
const bool branch_taken_0xaf8434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8434) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
{
const bool branch_taken_0xaf8440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8440) {
goto label_afb60c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
{
const bool branch_taken_0xaf844c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf844c) {
goto label_afb5e8;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
{
const bool branch_taken_0xaf8458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8458) {
goto label_afb578;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
{
const bool branch_taken_0xaf8464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8464) {
goto label_afb550;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 469));
{
const bool branch_taken_0xaf8470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8470) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 467));
{
const bool branch_taken_0xaf847c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf847c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 460));
{
const bool branch_taken_0xaf8488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8488) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 459));
{
const bool branch_taken_0xaf8494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8494) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
{
const bool branch_taken_0xaf84a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf84a0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 429));
{
const bool branch_taken_0xaf84ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf84ac) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 418));
{
const bool branch_taken_0xaf84b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf84b8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 405));
{
const bool branch_taken_0xaf84c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf84c4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 403));
{
const bool branch_taken_0xaf84d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf84d0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
{
const bool branch_taken_0xaf84dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf84dc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 354));
{
const bool branch_taken_0xaf84e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf84e8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
{
const bool branch_taken_0xaf84f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf84f4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
{
const bool branch_taken_0xaf8500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8500) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
{
const bool branch_taken_0xaf850c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf850c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
{
const bool branch_taken_0xaf8518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8518) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
{
const bool branch_taken_0xaf8524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8524) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
{
const bool branch_taken_0xaf8530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8530) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
{
const bool branch_taken_0xaf853c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf853c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
{
const bool branch_taken_0xaf8548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8548) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
{
const bool branch_taken_0xaf8554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8554) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
{
const bool branch_taken_0xaf8560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8560) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
{
const bool branch_taken_0xaf856c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf856c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
{
const bool branch_taken_0xaf8578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8578) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
{
const bool branch_taken_0xaf8584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8584) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
{
const bool branch_taken_0xaf8590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8590) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
{
const bool branch_taken_0xaf859c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf859c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
{
const bool branch_taken_0xaf85a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf85a8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
{
const bool branch_taken_0xaf85b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf85b4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
{
const bool branch_taken_0xaf85c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf85c0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
{
const bool branch_taken_0xaf85cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf85cc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 457));
{
const bool branch_taken_0xaf85d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf85d8) {
goto label_afb504;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 456));
{
const bool branch_taken_0xaf85e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf85e4) {
goto label_afb4dc;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 455));
{
const bool branch_taken_0xaf85f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf85f0) {
goto label_afb4b4;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
{
const bool branch_taken_0xaf85fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf85fc) {
goto label_afb48c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
{
const bool branch_taken_0xaf8608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8608) {
goto label_afb464;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
{
const bool branch_taken_0xaf8614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8614) {
goto label_afb43c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
{
const bool branch_taken_0xaf8620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8620) {
goto label_afb414;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
{
const bool branch_taken_0xaf862c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf862c) {
goto label_afb3ec;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
{
const bool branch_taken_0xaf8638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8638) {
goto label_afb3c8;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
{
const bool branch_taken_0xaf8644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf8644) {
goto label_afb37c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
{
const bool branch_taken_0xaf8650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf8650) {
goto label_afb30c;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
{
const bool branch_taken_0xaf865c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf865c) {
goto label_afb2c0;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
{
const bool branch_taken_0xaf8668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf8668) {
goto label_afb274;
}
}
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
{
const bool branch_taken_0xaf8674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
if (branch_taken_0xaf8674) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
{
const bool branch_taken_0xaf8680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8680) {
goto label_afb228;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
{
const bool branch_taken_0xaf868c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf868c) {
goto label_afb1b8;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
{
const bool branch_taken_0xaf8698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8698) {
goto label_afb190;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
{
const bool branch_taken_0xaf86a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf86a4) {
goto label_afb144;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
{
const bool branch_taken_0xaf86b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf86b0) {
goto label_afb0f8;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
{
const bool branch_taken_0xaf86bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf86bc) {
goto label_afb0ac;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
{
const bool branch_taken_0xaf86c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf86c8) {
goto label_afb060;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
{
const bool branch_taken_0xaf86d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf86d4) {
goto label_afb038;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
{
const bool branch_taken_0xaf86e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf86e0) {
goto label_afafec;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
{
const bool branch_taken_0xaf86ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf86ec) {
goto label_afafa0;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
{
const bool branch_taken_0xaf86f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf86f8) {
goto label_afaf0c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
{
const bool branch_taken_0xaf8704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8704) {
goto label_afae9c;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
{
const bool branch_taken_0xaf8710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf8710) {
goto label_afae78;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
{
const bool branch_taken_0xaf871c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf871c) {
goto label_afae08;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
{
const bool branch_taken_0xaf8728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf8728) {
goto label_afadbc;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
{
const bool branch_taken_0xaf8734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf8734) {
goto label_afad70;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
{
const bool branch_taken_0xaf8740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf8740) {
goto label_afad24;
}
}
SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
{
const bool branch_taken_0xaf874c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
if (branch_taken_0xaf874c) {
goto label_afacd8;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
{
const bool branch_taken_0xaf8758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf8758) {
goto label_afac8c;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
{
const bool branch_taken_0xaf8764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf8764) {
goto label_afac40;
}
}
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
{
const bool branch_taken_0xaf8770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
if (branch_taken_0xaf8770) {
goto label_afabf8;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
{
const bool branch_taken_0xaf877c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf877c) {
goto label_afabac;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
{
const bool branch_taken_0xaf8788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf8788) {
goto label_afab60;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
{
const bool branch_taken_0xaf8794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf8794) {
goto label_afab14;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
{
const bool branch_taken_0xaf87a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf87a0) {
goto label_afaaec;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
{
const bool branch_taken_0xaf87ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf87ac) {
goto label_afaaa4;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
{
const bool branch_taken_0xaf87b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf87b8) {
goto label_afaa5c;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
{
const bool branch_taken_0xaf87c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf87c4) {
goto label_afaa10;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
{
const bool branch_taken_0xaf87d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf87d0) {
goto label_afa9c4;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
{
const bool branch_taken_0xaf87dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf87dc) {
goto label_afa99c;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 466));
{
const bool branch_taken_0xaf87e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf87e8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 355));
{
const bool branch_taken_0xaf87f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf87f4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 349));
{
const bool branch_taken_0xaf8800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf8800) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 440));
{
const bool branch_taken_0xaf880c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf880c) {
goto label_afa974;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
{
const bool branch_taken_0xaf8818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf8818) {
goto label_afa950;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
{
const bool branch_taken_0xaf8824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf8824) {
goto label_afa92c;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
{
const bool branch_taken_0xaf8830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf8830) {
goto label_afa8e0;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
{
const bool branch_taken_0xaf883c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf883c) {
goto label_afa8bc;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
{
const bool branch_taken_0xaf8848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf8848) {
goto label_afa898;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
{
const bool branch_taken_0xaf8854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf8854) {
goto label_afa874;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
{
const bool branch_taken_0xaf8860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf8860) {
goto label_afa850;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
{
const bool branch_taken_0xaf886c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf886c) {
goto label_afa828;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
{
const bool branch_taken_0xaf8878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf8878) {
goto label_afa7bc;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
{
const bool branch_taken_0xaf8884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf8884) {
goto label_afa770;
}
}
SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
{
const bool branch_taken_0xaf8890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
if (branch_taken_0xaf8890) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
{
const bool branch_taken_0xaf889c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf889c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 412));
{
const bool branch_taken_0xaf88a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf88a8) {
goto label_afa748;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 410));
{
const bool branch_taken_0xaf88b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf88b4) {
goto label_afa720;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
{
const bool branch_taken_0xaf88c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf88c0) {
goto label_afa6f8;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 414));
{
const bool branch_taken_0xaf88cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf88cc) {
goto label_afa6d0;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 417));
{
const bool branch_taken_0xaf88d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf88d8) {
goto label_afa6a8;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 411));
{
const bool branch_taken_0xaf88e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf88e4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 409));
{
const bool branch_taken_0xaf88f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf88f0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 415));
{
const bool branch_taken_0xaf88fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf88fc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 413));
{
const bool branch_taken_0xaf8908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf8908) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 408));
{
const bool branch_taken_0xaf8914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf8914) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
{
const bool branch_taken_0xaf8920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
if (branch_taken_0xaf8920) {
goto label_afa684;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
{
const bool branch_taken_0xaf892c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf892c) {
goto label_afa660;
}
}
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
{
const bool branch_taken_0xaf8938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
if (branch_taken_0xaf8938) {
goto label_afa63c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 454));
{
const bool branch_taken_0xaf8944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8944) {
goto label_afa618;
}
}
SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
{
const bool branch_taken_0xaf8950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
if (branch_taken_0xaf8950) {
goto label_afa5f4;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
{
const bool branch_taken_0xaf895c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf895c) {
goto label_afa5d0;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
{
const bool branch_taken_0xaf8968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8968) {
goto label_afa584;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
{
const bool branch_taken_0xaf8974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8974) {
goto label_afa55c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
{
const bool branch_taken_0xaf8980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8980) {
goto label_afa538;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
{
const bool branch_taken_0xaf898c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf898c) {
goto label_afa514;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
{
const bool branch_taken_0xaf8998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8998) {
goto label_afa4f0;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
{
const bool branch_taken_0xaf89a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf89a4) {
goto label_afa4c8;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
{
const bool branch_taken_0xaf89b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf89b0) {
goto label_afa480;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 393));
{
const bool branch_taken_0xaf89bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf89bc) {
goto label_afa45c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
{
const bool branch_taken_0xaf89c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf89c8) {
goto label_afa438;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
{
const bool branch_taken_0xaf89d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf89d4) {
goto label_afa3ec;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
{
const bool branch_taken_0xaf89e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf89e0) {
goto label_afa3c4;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
{
const bool branch_taken_0xaf89ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf89ec) {
goto label_afa39c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
{
const bool branch_taken_0xaf89f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf89f8) {
goto label_afa378;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 453));
{
const bool branch_taken_0xaf8a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a04) {
goto label_afa354;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
{
const bool branch_taken_0xaf8a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a10) {
goto label_afa30c;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
{
const bool branch_taken_0xaf8a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a1c) {
goto label_afa2f0;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
{
const bool branch_taken_0xaf8a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a28) {
goto label_afa2d4;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{
const bool branch_taken_0xaf8a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a34) {
goto label_afa2b8;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
{
const bool branch_taken_0xaf8a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a40) {
goto label_afa290;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
{
const bool branch_taken_0xaf8a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a4c) {
goto label_afa244;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
{
const bool branch_taken_0xaf8a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a58) {
goto label_afa1f8;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
{
const bool branch_taken_0xaf8a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a64) {
goto label_afa1ac;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
{
const bool branch_taken_0xaf8a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a70) {
goto label_afa160;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
{
const bool branch_taken_0xaf8a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a7c) {
goto label_afa138;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
{
const bool branch_taken_0xaf8a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8a88) {
goto label_afa110;
}
}
SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
{
const bool branch_taken_0xaf8a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
if (branch_taken_0xaf8a94) {
goto label_afa0c4;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
{
const bool branch_taken_0xaf8aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8aa0) {
goto label_afa054;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
{
const bool branch_taken_0xaf8aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8aac) {
goto label_af9fe4;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
{
const bool branch_taken_0xaf8ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8ab8) {
goto label_af9fbc;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
{
const bool branch_taken_0xaf8ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8ac4) {
goto label_af9f94;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
{
const bool branch_taken_0xaf8ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8ad0) {
goto label_af9f6c;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
{
const bool branch_taken_0xaf8adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8adc) {
goto label_af9f44;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
{
const bool branch_taken_0xaf8ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8ae8) {
goto label_af9efc;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 402));
{
const bool branch_taken_0xaf8af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8af4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 401));
{
const bool branch_taken_0xaf8b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b00) {
goto label_af9ed8;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
{
const bool branch_taken_0xaf8b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b0c) {
goto label_af9eb0;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
{
const bool branch_taken_0xaf8b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b18) {
goto label_af9e64;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
{
const bool branch_taken_0xaf8b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b24) {
goto label_af9e3c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
{
const bool branch_taken_0xaf8b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8b30) {
goto label_af9e18;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
{
const bool branch_taken_0xaf8b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b3c) {
goto label_af9dfc;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
{
const bool branch_taken_0xaf8b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b48) {
goto label_af9de0;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
{
const bool branch_taken_0xaf8b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b54) {
goto label_af9dc4;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
{
const bool branch_taken_0xaf8b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b60) {
goto label_af9d9c;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
{
const bool branch_taken_0xaf8b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b6c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
{
const bool branch_taken_0xaf8b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b78) {
goto label_af9d54;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
{
const bool branch_taken_0xaf8b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b84) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
{
const bool branch_taken_0xaf8b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b90) {
goto label_af9d30;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
{
const bool branch_taken_0xaf8b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8b9c) {
goto label_af9d0c;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
{
const bool branch_taken_0xaf8ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8ba8) {
goto label_af9ce4;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 439));
{
const bool branch_taken_0xaf8bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8bb4) {
goto label_af9cc0;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
{
const bool branch_taken_0xaf8bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8bc0) {
goto label_af9c74;
}
}
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
{
const bool branch_taken_0xaf8bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
if (branch_taken_0xaf8bcc) {
goto label_af9c4c;
}
}
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
{
const bool branch_taken_0xaf8bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
if (branch_taken_0xaf8bd8) {
goto label_af9c00;
}
}
{
const bool branch_taken_0xaf8be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf8be0) {
goto label_af9bb4;
}
}
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
{
const bool branch_taken_0xaf8bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
if (branch_taken_0xaf8bec) {
goto label_af9b68;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
{
const bool branch_taken_0xaf8bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8bf8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
{
const bool branch_taken_0xaf8c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
if (branch_taken_0xaf8c04) {
goto label_af9afc;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 399));
{
const bool branch_taken_0xaf8c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c10) {
goto label_af9ab0;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 397));
{
const bool branch_taken_0xaf8c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c1c) {
goto label_af9a64;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 395));
{
const bool branch_taken_0xaf8c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c28) {
goto label_af9a18;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 398));
{
const bool branch_taken_0xaf8c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c34) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
{
const bool branch_taken_0xaf8c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
if (branch_taken_0xaf8c40) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 394));
{
const bool branch_taken_0xaf8c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c4c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 385));
{
const bool branch_taken_0xaf8c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c58) {
goto label_af99f0;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
{
const bool branch_taken_0xaf8c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c64) {
goto label_af99c8;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 387));
{
const bool branch_taken_0xaf8c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c70) {
goto label_af99a0;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 386));
{
const bool branch_taken_0xaf8c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c7c) {
goto label_af9978;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 383));
{
const bool branch_taken_0xaf8c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8c88) {
goto label_af993c;
}
}
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
{
const bool branch_taken_0xaf8c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
if (branch_taken_0xaf8c94) {
goto label_af9918;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 379));
{
const bool branch_taken_0xaf8ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8ca0) {
goto label_af98f4;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 382));
{
const bool branch_taken_0xaf8cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8cac) {
goto label_af98d0;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 381));
{
const bool branch_taken_0xaf8cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8cb8) {
goto label_af98ac;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 378));
{
const bool branch_taken_0xaf8cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8cc4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
{
const bool branch_taken_0xaf8cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8cd0) {
goto label_af9884;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
{
const bool branch_taken_0xaf8cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8cdc) {
goto label_af9860;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 367));
{
const bool branch_taken_0xaf8ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8ce8) {
goto label_af9838;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
{
const bool branch_taken_0xaf8cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8cf4) {
goto label_af9810;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 363));
{
const bool branch_taken_0xaf8d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d00) {
goto label_af97b0;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
{
const bool branch_taken_0xaf8d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d0c) {
goto label_af978c;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 359));
{
const bool branch_taken_0xaf8d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d18) {
goto label_af9768;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 362));
{
const bool branch_taken_0xaf8d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d24) {
goto label_af9744;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 361));
{
const bool branch_taken_0xaf8d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8d30) {
goto label_af9720;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 358));
{
const bool branch_taken_0xaf8d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8d3c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 376));
{
const bool branch_taken_0xaf8d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8d48) {
goto label_af96f8;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 377));
{
const bool branch_taken_0xaf8d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d54) {
goto label_af96d0;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 374));
{
const bool branch_taken_0xaf8d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d60) {
goto label_af96a8;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 375));
{
const bool branch_taken_0xaf8d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d6c) {
goto label_af9680;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 373));
{
const bool branch_taken_0xaf8d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d78) {
goto label_af9620;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 371));
{
const bool branch_taken_0xaf8d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d84) {
goto label_af95fc;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 372));
{
const bool branch_taken_0xaf8d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d90) {
goto label_af95d8;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 369));
{
const bool branch_taken_0xaf8d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8d9c) {
goto label_af95b4;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 370));
{
const bool branch_taken_0xaf8da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8da8) {
goto label_af9590;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
{
const bool branch_taken_0xaf8db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8db4) {
goto label_af9568;
}
}
SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 390));
{
const bool branch_taken_0xaf8dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
if (branch_taken_0xaf8dc0) {
goto label_af950c;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 389));
{
const bool branch_taken_0xaf8dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8dcc) {
goto label_af94e8;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
{
const bool branch_taken_0xaf8dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8dd8) {
goto label_af94cc;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
{
const bool branch_taken_0xaf8de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8de4) {
goto label_af94a4;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
{
const bool branch_taken_0xaf8df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8df0) {
goto label_af9488;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
{
const bool branch_taken_0xaf8dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8dfc) {
goto label_af9460;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
{
const bool branch_taken_0xaf8e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e08) {
goto label_af9438;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 452));
{
const bool branch_taken_0xaf8e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e14) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
{
const bool branch_taken_0xaf8e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e20) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
{
const bool branch_taken_0xaf8e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e2c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
{
const bool branch_taken_0xaf8e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e38) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
{
const bool branch_taken_0xaf8e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e44) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
{
const bool branch_taken_0xaf8e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e50) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 335));
{
const bool branch_taken_0xaf8e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e5c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 334));
{
const bool branch_taken_0xaf8e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e68) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 333));
{
const bool branch_taken_0xaf8e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e74) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
{
const bool branch_taken_0xaf8e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e80) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 331));
{
const bool branch_taken_0xaf8e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e8c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 330));
{
const bool branch_taken_0xaf8e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8e98) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 329));
{
const bool branch_taken_0xaf8ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8ea4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
{
const bool branch_taken_0xaf8eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8eb0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 327));
{
const bool branch_taken_0xaf8ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8ebc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 325));
{
const bool branch_taken_0xaf8ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8ec8) {
goto label_af9410;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 326));
{
const bool branch_taken_0xaf8ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8ed4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
{
const bool branch_taken_0xaf8ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8ee0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 323));
{
const bool branch_taken_0xaf8eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8eec) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 322));
{
const bool branch_taken_0xaf8ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8ef8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
{
const bool branch_taken_0xaf8f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f04) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
{
const bool branch_taken_0xaf8f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f10) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 319));
{
const bool branch_taken_0xaf8f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f1c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 318));
{
const bool branch_taken_0xaf8f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f28) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
{
const bool branch_taken_0xaf8f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f34) {
goto label_af93c8;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
{
const bool branch_taken_0xaf8f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f40) {
goto label_af93a4;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 317));
{
const bool branch_taken_0xaf8f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f4c) {
goto label_af9358;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
{
const bool branch_taken_0xaf8f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f58) {
goto label_af9330;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 315));
{
const bool branch_taken_0xaf8f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f64) {
goto label_af92e4;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
{
const bool branch_taken_0xaf8f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f70) {
goto label_af92bc;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 313));
{
const bool branch_taken_0xaf8f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
if (branch_taken_0xaf8f7c) {
goto label_af9294;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
{
const bool branch_taken_0xaf8f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8f88) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 311));
{
const bool branch_taken_0xaf8f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8f94) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
{
const bool branch_taken_0xaf8fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8fa0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 309));
{
const bool branch_taken_0xaf8fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8fac) {
goto label_af926c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
{
const bool branch_taken_0xaf8fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8fb8) {
goto label_af9244;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
{
const bool branch_taken_0xaf8fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8fc4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
{
const bool branch_taken_0xaf8fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8fd0) {
goto label_af91fc;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
{
const bool branch_taken_0xaf8fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8fdc) {
goto label_af91d8;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
{
const bool branch_taken_0xaf8fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8fe8) {
goto label_af91b0;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 306));
{
const bool branch_taken_0xaf8ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf8ff4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 305));
{
const bool branch_taken_0xaf9000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9000) {
goto label_af9188;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
{
const bool branch_taken_0xaf900c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf900c) {
goto label_af9164;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 303));
{
const bool branch_taken_0xaf9018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9018) {
goto label_af913c;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
{
const bool branch_taken_0xaf9024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9024) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 341));
{
const bool branch_taken_0xaf9030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9030) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
{
const bool branch_taken_0xaf903c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf903c) {
goto label_af9114;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
{
const bool branch_taken_0xaf9048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9048) {
goto label_af90f4;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 406));
{
const bool branch_taken_0xaf9054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9054) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 857));
{
const bool branch_taken_0xaf9060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9060) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 809));
{
const bool branch_taken_0xaf906c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf906c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 859));
{
const bool branch_taken_0xaf9078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9078) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 822));
{
const bool branch_taken_0xaf9084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9084) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 346));
{
const bool branch_taken_0xaf9090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf9090) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
{
const bool branch_taken_0xaf909c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf909c) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 347));
{
const bool branch_taken_0xaf90a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf90a8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 407));
{
const bool branch_taken_0xaf90b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf90b4) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 451));
{
const bool branch_taken_0xaf90c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf90c0) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
{
const bool branch_taken_0xaf90cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf90cc) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
{
const bool branch_taken_0xaf90d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf90d8) {
goto label_afd278;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
{
const bool branch_taken_0xaf90e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0xaf90e4) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf90ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf90ec) {
goto label_afd270;
}
}
label_af90f4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9100u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9100u);
label_af9100:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf910c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf910c) {
goto label_afd278;
}
}
label_af9114:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9128u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9128u);
label_af9128:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9134) {
goto label_afd278;
}
}
label_af913c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 532));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9150u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9150u);
label_af9150:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf915c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf915c) {
goto label_afd278;
}
}
label_af9164:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 556));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
SET_GPR_U32(ctx, 31, 0xAF9174u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9174u);
label_af9174:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9180) {
goto label_afd278;
}
}
label_af9188:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
SET_GPR_U32(ctx, 31, 0xAF919Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF919Cu);
label_af919c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf91a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf91a8) {
goto label_afd278;
}
}
label_af91b0:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
SET_GPR_U32(ctx, 31, 0xAF91C4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF91C4u);
label_af91c4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf91d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf91d0) {
goto label_afd278;
}
}
label_af91d8:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF91E8u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF91E8u);
label_af91e8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf91f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf91f4) {
goto label_afd278;
}
}
label_af91fc:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9210u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967255));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9210u);
label_af9210:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAF9230u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9230u);
label_af9230:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf923c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf923c) {
goto label_afd278;
}
}
label_af9244:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 708));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9258u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 728));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9258u);
label_af9258:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9264) {
goto label_afd278;
}
}
label_af926c:
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 728));
SET_GPR_U32(ctx, 31, 0xAF9280u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 740));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9280u);
label_af9280:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf928c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf928c) {
goto label_afd278;
}
}
label_af9294:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF92A8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF92A8u);
label_af92a8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf92b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf92b4) {
goto label_afd278;
}
}
label_af92bc:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF92D0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF92D0u);
label_af92d0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf92dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf92dc) {
goto label_afd278;
}
}
label_af92e4:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF92F8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF92F8u);
label_af92f8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967191));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAF931Cu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF931Cu);
label_af931c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9328) {
goto label_afd278;
}
}
label_af9330:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 408));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9344u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967106));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9344u);
label_af9344:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9350) {
goto label_afd278;
}
}
label_af9358:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF936Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF936Cu);
label_af936c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAF9390u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9390u);
label_af9390:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf939c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf939c) {
goto label_afd278;
}
}
label_af93a4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF93B4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF93B4u);
label_af93b4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf93c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf93c0) {
goto label_afd278;
}
}
label_af93c8:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF93DCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967225));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF93DCu);
label_af93dc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAF93FCu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF93FCu);
label_af93fc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9408) {
goto label_afd278;
}
}
label_af9410:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9424u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9424u);
label_af9424:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9430) {
goto label_afd278;
}
}
label_af9438:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 620));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 572));
SET_GPR_U32(ctx, 31, 0xAF944Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967161));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF944Cu);
label_af944c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9458) {
goto label_afd278;
}
}
label_af9460:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9474u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967161));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9474u);
label_af9474:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9480) {
goto label_afd278;
}
}
label_af9488:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9494u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAF9494u);
label_af9494:
{
const bool branch_taken_0xaf9494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9494) {
goto label_afd318;
}
}
{
const bool branch_taken_0xaf949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
if (branch_taken_0xaf949c) {
goto label_afd9cc;
}
}
label_af94a4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF94B8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967161));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF94B8u);
label_af94b8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf94c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf94c4) {
goto label_afd278;
}
}
label_af94cc:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF94D8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAF94D8u);
label_af94d8:
{
const bool branch_taken_0xaf94d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf94d8) {
goto label_afd364;
}
}
{
const bool branch_taken_0xaf94e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf94e0) {
goto label_afd9c8;
}
}
label_af94e8:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF94F8u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF94F8u);
label_af94f8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9504) {
goto label_afd278;
}
}
label_af950c:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
SET_GPR_U32(ctx, 31, 0xAF951Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF951Cu);
label_af951c:
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964960));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 7));
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7F6FCu));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_U32(ctx, 31, 0xAF9558u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9558u);
label_af9558:
{
const bool branch_taken_0xaf9558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9558) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9560) {
goto label_afd9c8;
}
}
label_af9568:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF957Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF957Cu);
label_af957c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9588) {
goto label_afd278;
}
}
label_af9590:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF95A0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF95A0u);
label_af95a0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf95ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf95ac) {
goto label_afd278;
}
}
label_af95b4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF95C4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF95C4u);
label_af95c4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf95d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf95d0) {
goto label_afd278;
}
}
label_af95d8:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF95E8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF95E8u);
label_af95e8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf95f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf95f4) {
goto label_afd278;
}
}
label_af95fc:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF960Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF960Cu);
label_af960c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9618) {
goto label_afd278;
}
}
label_af9620:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
SET_GPR_U32(ctx, 31, 0xAF9634u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9634u);
label_af9634:
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964960));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 7));
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7F6FCu));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_U32(ctx, 31, 0xAF9670u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9670u);
label_af9670:
{
const bool branch_taken_0xaf9670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9670) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9678) {
goto label_afd9c8;
}
}
label_af9680:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9694u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9694u);
label_af9694:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf96a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf96a0) {
goto label_afd278;
}
}
label_af96a8:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF96BCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF96BCu);
label_af96bc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf96c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf96c8) {
goto label_afd278;
}
}
label_af96d0:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
SET_GPR_U32(ctx, 31, 0xAF96E4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF96E4u);
label_af96e4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf96f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf96f0) {
goto label_afd278;
}
}
label_af96f8:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF970Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967151));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF970Cu);
label_af970c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9718) {
goto label_afd278;
}
}
label_af9720:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
SET_GPR_U32(ctx, 31, 0xAF9730u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9730u);
label_af9730:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf973c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf973c) {
goto label_afd278;
}
}
label_af9744:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9754u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9754u);
label_af9754:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9760) {
goto label_afd278;
}
}
label_af9768:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9778u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9778u);
label_af9778:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9784) {
goto label_afd278;
}
}
label_af978c:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_U32(ctx, 31, 0xAF979Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF979Cu);
label_af979c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf97a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf97a8) {
goto label_afd278;
}
}
label_af97b0:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF97C4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF97C4u);
label_af97c4:
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964960));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 7));
SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7F6FCu));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_U32(ctx, 31, 0xAF9800u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9800u);
label_af9800:
{
const bool branch_taken_0xaf9800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9800) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9808) {
goto label_afd9c8;
}
}
label_af9810:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9824u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9824u);
label_af9824:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9830) {
goto label_afd278;
}
}
label_af9838:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF984Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967261));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF984Cu);
label_af984c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9858) {
goto label_afd278;
}
}
label_af9860:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
SET_GPR_U32(ctx, 31, 0xAF9870u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9870u);
label_af9870:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf987c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf987c) {
goto label_afd278;
}
}
label_af9884:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9898u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967156));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9898u);
label_af9898:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf98a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf98a4) {
goto label_afd278;
}
}
label_af98ac:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF98BCu);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF98BCu);
label_af98bc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf98c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf98c8) {
goto label_afd278;
}
}
label_af98d0:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF98E0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF98E0u);
label_af98e0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf98ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf98ec) {
goto label_afd278;
}
}
label_af98f4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9904u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9904u);
label_af9904:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9910) {
goto label_afd278;
}
}
label_af9918:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
SET_GPR_U32(ctx, 31, 0xAF9928u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9928u);
label_af9928:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9934) {
goto label_afd278;
}
}
label_af993c:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7F6FCu));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964960));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
SET_GPR_U32(ctx, 31, 0xAF9968u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9968u);
label_af9968:
{
const bool branch_taken_0xaf9968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9968) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9970) {
goto label_afd9c8;
}
}
label_af9978:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF998Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967161));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF998Cu);
label_af998c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9998) {
goto label_afd278;
}
}
label_af99a0:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF99B4u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF99B4u);
label_af99b4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf99c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf99c0) {
goto label_afd278;
}
}
label_af99c8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
SET_GPR_U32(ctx, 31, 0xAF99DCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967239));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF99DCu);
label_af99dc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf99e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf99e8) {
goto label_afd278;
}
}
label_af99f0:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAF9A04u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9A04u);
label_af9a04:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9a10) {
goto label_afd278;
}
}
label_af9a18:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
SET_GPR_U32(ctx, 31, 0xAF9A2Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9A2Cu);
label_af9a2c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAF9A54u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9A54u);
label_af9a54:
{
const bool branch_taken_0xaf9a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9a54) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9a5c) {
goto label_afd9c8;
}
}
label_af9a64:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9A78u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9A78u);
label_af9a78:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAF9AA0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9AA0u);
label_af9aa0:
{
const bool branch_taken_0xaf9aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9aa0) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9aa8) {
goto label_afd9c8;
}
}
label_af9ab0:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9AC4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9AC4u);
label_af9ac4:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U32(ctx, 31, 0xAF9AECu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9AECu);
label_af9aec:
{
const bool branch_taken_0xaf9aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9aec) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9af4) {
goto label_afd9c8;
}
}
label_af9afc:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9B10u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9B10u);
label_af9b10:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 322));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 390));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAF9B30u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9B30u);
label_af9b30:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAF9B58u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9B58u);
label_af9b58:
{
const bool branch_taken_0xaf9b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9b58) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9b60) {
goto label_afd9c8;
}
}
label_af9b68:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9B7Cu);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9B7Cu);
label_af9b7c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAF9BA4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9BA4u);
label_af9ba4:
{
const bool branch_taken_0xaf9ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9ba4) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9bac) {
goto label_afd9c8;
}
}
label_af9bb4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9BC8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9BC8u);
label_af9bc8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAF9BECu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9BECu);
label_af9bec:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9bf8) {
goto label_afd278;
}
}
label_af9c00:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9C14u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9C14u);
label_af9c14:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAF9C3Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9C3Cu);
label_af9c3c:
{
const bool branch_taken_0xaf9c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9c3c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9c44) {
goto label_afd9c8;
}
}
label_af9c4c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9C60u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9C60u);
label_af9c60:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9c6c) {
goto label_afd278;
}
}
label_af9c74:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9C88u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9C88u);
label_af9c88:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAF9CB0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9CB0u);
label_af9cb0:
{
const bool branch_taken_0xaf9cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9cb0) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9cb8) {
goto label_afd9c8;
}
}
label_af9cc0:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
SET_GPR_U32(ctx, 31, 0xAF9CD0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9CD0u);
label_af9cd0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9cdc) {
goto label_afd278;
}
}
label_af9ce4:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9CF8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9CF8u);
label_af9cf8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9d04) {
goto label_afd278;
}
}
label_af9d0c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9D1Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 282));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9D1Cu);
label_af9d1c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9d28) {
goto label_afd278;
}
}
label_af9d30:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 338));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 402));
SET_GPR_U32(ctx, 31, 0xAF9D40u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9D40u);
label_af9d40:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9d4c) {
goto label_afd278;
}
}
label_af9d54:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9D68u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9D68u);
label_af9d68:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAF9D88u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9D88u);
label_af9d88:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9d94) {
goto label_afd278;
}
}
label_af9d9c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 688));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9DB0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9DB0u);
label_af9db0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9dbc) {
goto label_afd278;
}
}
label_af9dc4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9DD0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAF9DD0u);
label_af9dd0:
{
const bool branch_taken_0xaf9dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9dd0) {
goto label_afd38c;
}
}
{
const bool branch_taken_0xaf9dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9dd8) {
goto label_afd9c8;
}
}
label_af9de0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9DECu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAF9DECu);
label_af9dec:
{
const bool branch_taken_0xaf9dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9dec) {
goto label_afd3b4;
}
}
{
const bool branch_taken_0xaf9df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9df4) {
goto label_afd9c8;
}
}
label_af9dfc:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9E08u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAF9E08u);
label_af9e08:
{
const bool branch_taken_0xaf9e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9e08) {
goto label_afd400;
}
}
{
const bool branch_taken_0xaf9e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9e10) {
goto label_afd9c8;
}
}
label_af9e18:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 412));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 482));
SET_GPR_U32(ctx, 31, 0xAF9E28u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9E28u);
label_af9e28:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9e34) {
goto label_afd278;
}
}
label_af9e3c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9E50u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9E50u);
label_af9e50:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9e5c) {
goto label_afd278;
}
}
label_af9e64:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9E78u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9E78u);
label_af9e78:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAF9EA0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9EA0u);
label_af9ea0:
{
const bool branch_taken_0xaf9ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9ea0) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9ea8) {
goto label_afd9c8;
}
}
label_af9eb0:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9EC4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9EC4u);
label_af9ec4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9ed0) {
goto label_afd278;
}
}
label_af9ed8:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9EE8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9EE8u);
label_af9ee8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9ef4) {
goto label_afd278;
}
}
label_af9efc:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 414));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 486));
SET_GPR_U32(ctx, 31, 0xAF9F0Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAF9F0Cu);
label_af9f0c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAF9F34u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAF9F34u);
label_af9f34:
{
const bool branch_taken_0xaf9f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9f34) {
goto label_afd278;
}
}
{
const bool branch_taken_0xaf9f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xaf9f3c) {
goto label_afd9c8;
}
}
label_af9f44:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9F58u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9F58u);
label_af9f58:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9f64) {
goto label_afd278;
}
}
label_af9f6c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9F80u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9F80u);
label_af9f80:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9f8c) {
goto label_afd278;
}
}
label_af9f94:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 554));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9FA8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9FA8u);
label_af9fa8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9fb4) {
goto label_afd278;
}
}
label_af9fbc:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9FD0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9FD0u);
label_af9fd0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xaf9fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xaf9fdc) {
goto label_afd278;
}
}
label_af9fe4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAF9FF8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAF9FF8u);
label_af9ff8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFA01Cu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA01Cu);
label_afa01c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFA044u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA044u);
label_afa044:
{
const bool branch_taken_0xafa044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa044) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafa04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa04c) {
goto label_afd9c8;
}
}
label_afa054:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA068u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA068u);
label_afa068:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFA08Cu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA08Cu);
label_afa08c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFA0B4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA0B4u);
label_afa0b4:
{
const bool branch_taken_0xafa0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa0b4) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafa0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa0bc) {
goto label_afd9c8;
}
}
label_afa0c4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA0D8u);
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA0D8u);
label_afa0d8:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U32(ctx, 31, 0xAFA100u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA100u);
label_afa100:
{
const bool branch_taken_0xafa100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa100) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafa108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa108) {
goto label_afd9c8;
}
}
label_afa110:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 614));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA124u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA124u);
label_afa124:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa130) {
goto label_afd278;
}
}
label_afa138:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA14Cu);
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA14Cu);
label_afa14c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa158) {
goto label_afd278;
}
}
label_afa160:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 494));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA174u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 398));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA174u);
label_afa174:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFA19Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA19Cu);
label_afa19c:
{
const bool branch_taken_0xafa19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa19c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafa1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa1a4) {
goto label_afd9c8;
}
}
label_afa1ac:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 414));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA1C0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 452));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA1C0u);
label_afa1c0:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFA1E8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA1E8u);
label_afa1e8:
{
const bool branch_taken_0xafa1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa1e8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafa1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa1f0) {
goto label_afd9c8;
}
}
label_afa1f8:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA20Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA20Cu);
label_afa20c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U32(ctx, 31, 0xAFA234u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA234u);
label_afa234:
{
const bool branch_taken_0xafa234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa234) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafa23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa23c) {
goto label_afd9c8;
}
}
label_afa244:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA258u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA258u);
label_afa258:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 644));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 708));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967261));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFA27Cu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA27Cu);
label_afa27c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa288) {
goto label_afd278;
}
}
label_afa290:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA2A4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967251));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA2A4u);
label_afa2a4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa2b0) {
goto label_afd278;
}
}
label_afa2b8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA2C4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFA2C4u);
label_afa2c4:
{
const bool branch_taken_0xafa2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa2c4) {
goto label_afd428;
}
}
{
const bool branch_taken_0xafa2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa2cc) {
goto label_afd9c8;
}
}
label_afa2d4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA2E0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFA2E0u);
label_afa2e0:
{
const bool branch_taken_0xafa2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa2e0) {
goto label_afd450;
}
}
{
const bool branch_taken_0xafa2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa2e8) {
goto label_afd9c8;
}
}
label_afa2f0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA2FCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFA2FCu);
label_afa2fc:
{
const bool branch_taken_0xafa2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa2fc) {
goto label_afd478;
}
}
{
const bool branch_taken_0xafa304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa304) {
goto label_afd9c8;
}
}
label_afa30c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA320u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA320u);
label_afa320:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFA340u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA340u);
label_afa340:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa34c) {
goto label_afd278;
}
}
label_afa354:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 464));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA364u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 398));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA364u);
label_afa364:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa370) {
goto label_afd278;
}
}
label_afa378:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA388u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA388u);
label_afa388:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa394) {
goto label_afd278;
}
}
label_afa39c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA3B0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA3B0u);
label_afa3b0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa3bc) {
goto label_afd278;
}
}
label_afa3c4:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA3D8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA3D8u);
label_afa3d8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa3e4) {
goto label_afd278;
}
}
label_afa3ec:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA400u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA400u);
label_afa400:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFA424u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA424u);
label_afa424:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa430) {
goto label_afd278;
}
}
label_afa438:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
SET_GPR_U32(ctx, 31, 0xAFA448u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 326));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA448u);
label_afa448:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa454) {
goto label_afd278;
}
}
label_afa45c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
SET_GPR_U32(ctx, 31, 0xAFA46Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA46Cu);
label_afa46c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa478) {
goto label_afd278;
}
}
label_afa480:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA494u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA494u);
label_afa494:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFA4B4u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA4B4u);
label_afa4b4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa4c0) {
goto label_afd278;
}
}
label_afa4c8:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA4DCu);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA4DCu);
label_afa4dc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa4e8) {
goto label_afd278;
}
}
label_afa4f0:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
SET_GPR_U32(ctx, 31, 0xAFA500u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA500u);
label_afa500:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa50c) {
goto label_afd278;
}
}
label_afa514:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA524u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA524u);
label_afa524:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa530) {
goto label_afd278;
}
}
label_afa538:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
SET_GPR_U32(ctx, 31, 0xAFA548u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 326));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA548u);
label_afa548:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa554) {
goto label_afd278;
}
}
label_afa55c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA570u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967161));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA570u);
label_afa570:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa57c) {
goto label_afd278;
}
}
label_afa584:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
SET_GPR_U32(ctx, 31, 0xAFA598u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA598u);
label_afa598:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFA5C0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA5C0u);
label_afa5c0:
{
const bool branch_taken_0xafa5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa5c0) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafa5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa5c8) {
goto label_afd9c8;
}
}
label_afa5d0:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA5E0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA5E0u);
label_afa5e0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa5ec) {
goto label_afd278;
}
}
label_afa5f4:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA604u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA604u);
label_afa604:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa610) {
goto label_afd278;
}
}
label_afa618:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA628u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA628u);
label_afa628:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa634) {
goto label_afd278;
}
}
label_afa63c:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
SET_GPR_U32(ctx, 31, 0xAFA64Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA64Cu);
label_afa64c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa658) {
goto label_afd278;
}
}
label_afa660:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
SET_GPR_U32(ctx, 31, 0xAFA670u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA670u);
label_afa670:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa67c) {
goto label_afd278;
}
}
label_afa684:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA694u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA694u);
label_afa694:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa6a0) {
goto label_afd278;
}
}
label_afa6a8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA6C0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA6C0u);
label_afa6c0:
{
const bool branch_taken_0xafa6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa6c0) {
goto label_afd4a0;
}
}
{
const bool branch_taken_0xafa6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa6c8) {
goto label_afd9c8;
}
}
label_afa6d0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA6E8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA6E8u);
label_afa6e8:
{
const bool branch_taken_0xafa6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa6e8) {
goto label_afd4c8;
}
}
{
const bool branch_taken_0xafa6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa6f0) {
goto label_afd9c8;
}
}
label_afa6f8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA710u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA710u);
label_afa710:
{
const bool branch_taken_0xafa710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa710) {
goto label_afd4f0;
}
}
{
const bool branch_taken_0xafa718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa718) {
goto label_afd9c8;
}
}
label_afa720:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E6u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA738u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA738u);
label_afa738:
{
const bool branch_taken_0xafa738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa738) {
goto label_afd518;
}
}
{
const bool branch_taken_0xafa740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa740) {
goto label_afd9c8;
}
}
label_afa748:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E8u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA760u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA760u);
label_afa760:
{
const bool branch_taken_0xafa760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa760) {
goto label_afd540;
}
}
{
const bool branch_taken_0xafa768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa768) {
goto label_afd9c8;
}
}
label_afa770:
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_U32(ctx, 31, 0xAFA784u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA784u);
label_afa784:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFA7ACu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA7ACu);
label_afa7ac:
{
const bool branch_taken_0xafa7ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa7ac) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafa7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa7b4) {
goto label_afd9c8;
}
}
label_afa7bc:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA7D0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA7D0u);
label_afa7d0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFA7F4u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA7F4u);
label_afa7f4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFA814u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA814u);
label_afa814:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa820) {
goto label_afd278;
}
}
label_afa828:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA83Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA83Cu);
label_afa83c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa848) {
goto label_afd278;
}
}
label_afa850:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA860u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 412));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA860u);
label_afa860:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa86c) {
goto label_afd278;
}
}
label_afa874:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA884u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA884u);
label_afa884:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa890) {
goto label_afd278;
}
}
label_afa898:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
SET_GPR_U32(ctx, 31, 0xAFA8A8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA8A8u);
label_afa8a8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa8b4) {
goto label_afd278;
}
}
label_afa8bc:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA8CCu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA8CCu);
label_afa8cc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa8d8) {
goto label_afd278;
}
}
label_afa8e0:
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
SET_GPR_U32(ctx, 31, 0xAFA8F4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA8F4u);
label_afa8f4:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFA91Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFA91Cu);
label_afa91c:
{
const bool branch_taken_0xafa91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafa91c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafa924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafa924) {
goto label_afd9c8;
}
}
label_afa92c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA93Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA93Cu);
label_afa93c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa948) {
goto label_afd278;
}
}
label_afa950:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 290));
SET_GPR_U32(ctx, 31, 0xAFA960u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 346));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFA960u);
label_afa960:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa96c) {
goto label_afd278;
}
}
label_afa974:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA988u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA988u);
label_afa988:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa994) {
goto label_afd278;
}
}
label_afa99c:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 488));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 588));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFA9B0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA9B0u);
label_afa9b0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafa9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafa9bc) {
goto label_afd278;
}
}
label_afa9c4:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 494));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 578));
SET_GPR_U32(ctx, 31, 0xAFA9D8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967056));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFA9D8u);
label_afa9d8:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFAA00u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAA00u);
label_afaa00:
{
const bool branch_taken_0xafaa00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafaa00) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafaa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafaa08) {
goto label_afd9c8;
}
}
label_afaa10:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 540));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 610));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFAA24u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAA24u);
label_afaa24:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFAA4Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAA4Cu);
label_afaa4c:
{
const bool branch_taken_0xafaa4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafaa4c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafaa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafaa54) {
goto label_afd9c8;
}
}
label_afaa5c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
SET_GPR_U32(ctx, 31, 0xAFAA6Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAA6Cu);
label_afaa6c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U32(ctx, 31, 0xAFAA94u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAA94u);
label_afaa94:
{
const bool branch_taken_0xafaa94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafaa94) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafaa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafaa9c) {
goto label_afd9c8;
}
}
label_afaaa4:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 540));
SET_GPR_U32(ctx, 31, 0xAFAAB4u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAAB4u);
label_afaab4:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E6u));
SET_GPR_U32(ctx, 31, 0xAFAADCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAADCu);
label_afaadc:
{
const bool branch_taken_0xafaadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafaadc) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafaae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafaae4) {
goto label_afd9c8;
}
}
label_afaaec:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1108));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1160));
SET_GPR_U32(ctx, 31, 0xAFAB00u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967071));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAB00u);
label_afab00:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafab0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafab0c) {
goto label_afd278;
}
}
label_afab14:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
SET_GPR_U32(ctx, 31, 0xAFAB28u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAB28u);
label_afab28:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFAB50u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAB50u);
label_afab50:
{
const bool branch_taken_0xafab50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafab50) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafab58) {
goto label_afd9c8;
}
}
label_afab60:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
SET_GPR_U32(ctx, 31, 0xAFAB74u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967056));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAB74u);
label_afab74:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFAB9Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAB9Cu);
label_afab9c:
{
const bool branch_taken_0xafab9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafab9c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafaba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafaba4) {
goto label_afd9c8;
}
}
label_afabac:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 616));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 684));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFABC0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFABC0u);
label_afabc0:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U32(ctx, 31, 0xAFABE8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFABE8u);
label_afabe8:
{
const bool branch_taken_0xafabe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafabe8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafabf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafabf0) {
goto label_afd9c8;
}
}
label_afabf8:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
SET_GPR_U32(ctx, 31, 0xAFAC08u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAC08u);
label_afac08:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E6u));
SET_GPR_U32(ctx, 31, 0xAFAC30u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAC30u);
label_afac30:
{
const bool branch_taken_0xafac30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafac30) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafac38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafac38) {
goto label_afd9c8;
}
}
label_afac40:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFAC54u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967101));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAC54u);
label_afac54:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E8u));
SET_GPR_U32(ctx, 31, 0xAFAC7Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAC7Cu);
label_afac7c:
{
const bool branch_taken_0xafac7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafac7c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafac84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafac84) {
goto label_afd9c8;
}
}
label_afac8c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
SET_GPR_U32(ctx, 31, 0xAFACA0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFACA0u);
label_afaca0:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6EAu));
SET_GPR_U32(ctx, 31, 0xAFACC8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFACC8u);
label_afacc8:
{
const bool branch_taken_0xafacc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafacc8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafacd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafacd0) {
goto label_afd9c8;
}
}
label_afacd8:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 432));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFACECu);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFACECu);
label_afacec:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 472));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFAD10u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAD10u);
label_afad10:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafad1c) {
goto label_afd278;
}
}
label_afad24:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 476));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFAD38u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967185));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAD38u);
label_afad38:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFAD60u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAD60u);
label_afad60:
{
const bool branch_taken_0xafad60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafad60) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafad68) {
goto label_afd9c8;
}
}
label_afad70:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
SET_GPR_U32(ctx, 31, 0xAFAD84u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967101));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAD84u);
label_afad84:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFADACu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFADACu);
label_afadac:
{
const bool branch_taken_0xafadac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafadac) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafadb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafadb4) {
goto label_afd9c8;
}
}
label_afadbc:
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFADD0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 412));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFADD0u);
label_afadd0:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U32(ctx, 31, 0xAFADF8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFADF8u);
label_afadf8:
{
const bool branch_taken_0xafadf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafadf8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafae00) {
goto label_afd9c8;
}
}
label_afae08:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
SET_GPR_U32(ctx, 31, 0xAFAE1Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967226));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAE1Cu);
label_afae1c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFAE40u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAE40u);
label_afae40:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E6u));
SET_GPR_U32(ctx, 31, 0xAFAE68u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAE68u);
label_afae68:
{
const bool branch_taken_0xafae68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafae68) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafae70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafae70) {
goto label_afd9c8;
}
}
label_afae78:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 816));
SET_GPR_U32(ctx, 31, 0xAFAE88u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967076));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAE88u);
label_afae88:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafae94) {
goto label_afd278;
}
}
label_afae9c:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
SET_GPR_U32(ctx, 31, 0xAFAEB0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967183));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAEB0u);
label_afaeb0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 720));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 764));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967200));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFAED4u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAED4u);
label_afaed4:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFAEFCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAEFCu);
label_afaefc:
{
const bool branch_taken_0xafaefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafaefc) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafaf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafaf04) {
goto label_afd9c8;
}
}
label_afaf0c:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
SET_GPR_U32(ctx, 31, 0xAFAF20u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAF20u);
label_afaf20:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFAF44u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAF44u);
label_afaf44:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 592));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967071));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFAF68u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAF68u);
label_afaf68:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFAF90u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAF90u);
label_afaf90:
{
const bool branch_taken_0xafaf90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafaf90) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafaf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafaf98) {
goto label_afd9c8;
}
}
label_afafa0:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
SET_GPR_U32(ctx, 31, 0xAFAFB4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFAFB4u);
label_afafb4:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U32(ctx, 31, 0xAFAFDCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFAFDCu);
label_afafdc:
{
const bool branch_taken_0xafafdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafafdc) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafafe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafafe4) {
goto label_afd9c8;
}
}
label_afafec:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
SET_GPR_U32(ctx, 31, 0xAFB000u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967058));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB000u);
label_afb000:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E6u));
SET_GPR_U32(ctx, 31, 0xAFB028u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB028u);
label_afb028:
{
const bool branch_taken_0xafb028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb028) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb030) {
goto label_afd9c8;
}
}
label_afb038:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 556));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB04Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB04Cu);
label_afb04c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb058) {
goto label_afd278;
}
}
label_afb060:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 388));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 444));
SET_GPR_U32(ctx, 31, 0xAFB074u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB074u);
label_afb074:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFB09Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB09Cu);
label_afb09c:
{
const bool branch_taken_0xafb09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb09c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb0a4) {
goto label_afd9c8;
}
}
label_afb0ac:
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB0C0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 392));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB0C0u);
label_afb0c0:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFB0E8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB0E8u);
label_afb0e8:
{
const bool branch_taken_0xafb0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb0e8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb0f0) {
goto label_afd9c8;
}
}
label_afb0f8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
SET_GPR_U32(ctx, 31, 0xAFB10Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB10Cu);
label_afb10c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U32(ctx, 31, 0xAFB134u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB134u);
label_afb134:
{
const bool branch_taken_0xafb134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb134) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb13c) {
goto label_afd9c8;
}
}
label_afb144:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
SET_GPR_U32(ctx, 31, 0xAFB158u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB158u);
label_afb158:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E6u));
SET_GPR_U32(ctx, 31, 0xAFB180u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB180u);
label_afb180:
{
const bool branch_taken_0xafb180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb180) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb188) {
goto label_afd9c8;
}
}
label_afb190:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB1A4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB1A4u);
label_afb1a4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb1b0) {
goto label_afd278;
}
}
label_afb1b8:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
SET_GPR_U32(ctx, 31, 0xAFB1CCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB1CCu);
label_afb1cc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFB1F0u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB1F0u);
label_afb1f0:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFB218u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB218u);
label_afb218:
{
const bool branch_taken_0xafb218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb218) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb220) {
goto label_afd9c8;
}
}
label_afb228:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB23Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB23Cu);
label_afb23c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFB264u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB264u);
label_afb264:
{
const bool branch_taken_0xafb264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb264) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb26c) {
goto label_afd9c8;
}
}
label_afb274:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
SET_GPR_U32(ctx, 31, 0xAFB288u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB288u);
label_afb288:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFB2B0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB2B0u);
label_afb2b0:
{
const bool branch_taken_0xafb2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb2b0) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb2b8) {
goto label_afd9c8;
}
}
label_afb2c0:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB2D4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB2D4u);
label_afb2d4:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFB2FCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB2FCu);
label_afb2fc:
{
const bool branch_taken_0xafb2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb2fc) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb304) {
goto label_afd9c8;
}
}
label_afb30c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB320u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB320u);
label_afb320:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFB344u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB344u);
label_afb344:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U32(ctx, 31, 0xAFB36Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB36Cu);
label_afb36c:
{
const bool branch_taken_0xafb36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb36c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb374) {
goto label_afd9c8;
}
}
label_afb37c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
SET_GPR_U32(ctx, 31, 0xAFB390u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB390u);
label_afb390:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E6u));
SET_GPR_U32(ctx, 31, 0xAFB3B8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB3B8u);
label_afb3b8:
{
const bool branch_taken_0xafb3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb3b8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb3c0) {
goto label_afd9c8;
}
}
label_afb3c8:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB3D8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB3D8u);
label_afb3d8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb3e4) {
goto label_afd278;
}
}
label_afb3ec:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB404u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB404u);
label_afb404:
{
const bool branch_taken_0xafb404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb404) {
goto label_afd568;
}
}
{
const bool branch_taken_0xafb40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb40c) {
goto label_afd9c8;
}
}
label_afb414:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB42Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB42Cu);
label_afb42c:
{
const bool branch_taken_0xafb42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb42c) {
goto label_afd590;
}
}
{
const bool branch_taken_0xafb434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb434) {
goto label_afd9c8;
}
}
label_afb43c:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E4u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB454u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB454u);
label_afb454:
{
const bool branch_taken_0xafb454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb454) {
goto label_afd5b8;
}
}
{
const bool branch_taken_0xafb45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb45c) {
goto label_afd9c8;
}
}
label_afb464:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E6u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB47Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB47Cu);
label_afb47c:
{
const bool branch_taken_0xafb47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb47c) {
goto label_afd5e0;
}
}
{
const bool branch_taken_0xafb484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb484) {
goto label_afd9c8;
}
}
label_afb48c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
SET_GPR_U32(ctx, 31, 0xAFB4A0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB4A0u);
label_afb4a0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb4ac) {
goto label_afd278;
}
}
label_afb4b4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB4C8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB4C8u);
label_afb4c8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb4d4) {
goto label_afd278;
}
}
label_afb4dc:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 476));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB4F0u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 408));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB4F0u);
label_afb4f0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb4fc) {
goto label_afd278;
}
}
label_afb504:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
SET_GPR_U32(ctx, 31, 0xAFB518u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB518u);
label_afb518:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFB540u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB540u);
label_afb540:
{
const bool branch_taken_0xafb540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb540) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb548) {
goto label_afd9c8;
}
}
label_afb550:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
SET_GPR_U32(ctx, 31, 0xAFB564u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB564u);
label_afb564:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb570) {
goto label_afd278;
}
}
label_afb578:
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_U32(ctx, 31, 0xAFB58Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB58Cu);
label_afb58c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFB5B0u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB5B0u);
label_afb5b0:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFB5D8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFB5D8u);
label_afb5d8:
{
const bool branch_taken_0xafb5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb5d8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb5e0) {
goto label_afd9c8;
}
}
label_afb5e8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
SET_GPR_U32(ctx, 31, 0xAFB5F8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFB5F8u);
label_afb5f8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb604) {
goto label_afd278;
}
}
label_afb60c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB61Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFB61Cu);
label_afb61c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb628) {
goto label_afd278;
}
}
label_afb630:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB644u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB644u);
label_afb644:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb650) {
goto label_afd278;
}
}
label_afb658:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB66Cu);
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB66Cu);
label_afb66c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFB690u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB690u);
label_afb690:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb69c) {
goto label_afd278;
}
}
label_afb6a4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
SET_GPR_U32(ctx, 31, 0xAFB6B8u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB6B8u);
label_afb6b8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967181));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFB6DCu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB6DCu);
label_afb6dc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb6e8) {
goto label_afd278;
}
}
label_afb6f0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
SET_GPR_U32(ctx, 31, 0xAFB704u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967181));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB704u);
label_afb704:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb710) {
goto label_afd278;
}
}
label_afb718:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFB72Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB72Cu);
label_afb72c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb738) {
goto label_afd278;
}
}
label_afb740:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
SET_GPR_U32(ctx, 31, 0xAFB754u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967241));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB754u);
label_afb754:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb760) {
goto label_afd278;
}
}
label_afb768:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
SET_GPR_U32(ctx, 31, 0xAFB77Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB77Cu);
label_afb77c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFB7A0u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB7A0u);
label_afb7a0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb7ac) {
goto label_afd278;
}
}
label_afb7b4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB7C0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB7C0u);
label_afb7c0:
{
const bool branch_taken_0xafb7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb7c0) {
goto label_afd608;
}
}
{
const bool branch_taken_0xafb7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb7c8) {
goto label_afd9c8;
}
}
label_afb7d0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB7DCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB7DCu);
label_afb7dc:
{
const bool branch_taken_0xafb7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb7dc) {
goto label_afd630;
}
}
{
const bool branch_taken_0xafb7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb7e4) {
goto label_afd9c8;
}
}
label_afb7ec:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB7F8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB7F8u);
label_afb7f8:
{
const bool branch_taken_0xafb7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb7f8) {
goto label_afd658;
}
}
{
const bool branch_taken_0xafb800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb800) {
goto label_afd9c8;
}
}
label_afb808:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB81Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB81Cu);
label_afb81c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb828) {
goto label_afd278;
}
}
label_afb830:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB83Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB83Cu);
label_afb83c:
{
const bool branch_taken_0xafb83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb83c) {
goto label_afd680;
}
}
{
const bool branch_taken_0xafb844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb844) {
goto label_afd9c8;
}
}
label_afb84c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB858u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB858u);
label_afb858:
{
const bool branch_taken_0xafb858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb858) {
goto label_afd6a8;
}
}
{
const bool branch_taken_0xafb860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb860) {
goto label_afd9c8;
}
}
label_afb868:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB874u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB874u);
label_afb874:
{
const bool branch_taken_0xafb874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb874) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb87c) {
goto label_afd9c8;
}
}
label_afb884:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB890u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB890u);
label_afb890:
{
const bool branch_taken_0xafb890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb890) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb898) {
goto label_afd9c8;
}
}
label_afb8a0:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
SET_GPR_U32(ctx, 31, 0xAFB8B4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967111));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFB8B4u);
label_afb8b4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafb8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafb8c0) {
goto label_afd278;
}
}
label_afb8c8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB8D4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB8D4u);
label_afb8d4:
{
const bool branch_taken_0xafb8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb8d4) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb8dc) {
goto label_afd9c8;
}
}
label_afb8e4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB8F0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB8F0u);
label_afb8f0:
{
const bool branch_taken_0xafb8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb8f0) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb8f8) {
goto label_afd9c8;
}
}
label_afb900:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB90Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB90Cu);
label_afb90c:
{
const bool branch_taken_0xafb90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb90c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb914) {
goto label_afd9c8;
}
}
label_afb91c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB928u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB928u);
label_afb928:
{
const bool branch_taken_0xafb928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb928) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb930) {
goto label_afd9c8;
}
}
label_afb938:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB944u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB944u);
label_afb944:
{
const bool branch_taken_0xafb944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb944) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb94c) {
goto label_afd9c8;
}
}
label_afb954:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB960u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB960u);
label_afb960:
{
const bool branch_taken_0xafb960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb960) {
goto label_afd6d0;
}
}
{
const bool branch_taken_0xafb968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb968) {
goto label_afd9c8;
}
}
label_afb970:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB97Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB97Cu);
label_afb97c:
{
const bool branch_taken_0xafb97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb97c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb984) {
goto label_afd9c8;
}
}
label_afb98c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB998u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB998u);
label_afb998:
{
const bool branch_taken_0xafb998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb998) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb9a0) {
goto label_afd9c8;
}
}
label_afb9a8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB9B4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB9B4u);
label_afb9b4:
{
const bool branch_taken_0xafb9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb9b4) {
goto label_afd6f8;
}
}
{
const bool branch_taken_0xafb9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb9bc) {
goto label_afd9c8;
}
}
label_afb9c4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB9D0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB9D0u);
label_afb9d0:
{
const bool branch_taken_0xafb9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb9d0) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafb9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb9d8) {
goto label_afd9c8;
}
}
label_afb9e0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFB9ECu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFB9ECu);
label_afb9ec:
{
const bool branch_taken_0xafb9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafb9ec) {
goto label_afd720;
}
}
{
const bool branch_taken_0xafb9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafb9f4) {
goto label_afd9c8;
}
}
label_afb9fc:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBA08u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBA08u);
label_afba08:
{
const bool branch_taken_0xafba08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafba08) {
goto label_afd748;
}
}
{
const bool branch_taken_0xafba10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafba10) {
goto label_afd9c8;
}
}
label_afba18:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBA24u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBA24u);
label_afba24:
{
const bool branch_taken_0xafba24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafba24) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafba2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafba2c) {
goto label_afd9c8;
}
}
label_afba34:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBA40u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBA40u);
label_afba40:
{
const bool branch_taken_0xafba40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafba40) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafba48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafba48) {
goto label_afd9c8;
}
}
label_afba50:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
SET_GPR_U32(ctx, 31, 0xAFBA64u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBA64u);
label_afba64:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafba70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafba70) {
goto label_afd278;
}
}
label_afba78:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBA84u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBA84u);
label_afba84:
{
const bool branch_taken_0xafba84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafba84) {
goto label_afd770;
}
}
{
const bool branch_taken_0xafba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafba8c) {
goto label_afd9c8;
}
}
label_afba94:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBAA0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBAA0u);
label_afbaa0:
{
const bool branch_taken_0xafbaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbaa0) {
goto label_afd798;
}
}
{
const bool branch_taken_0xafbaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbaa8) {
goto label_afd9c8;
}
}
label_afbab0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBABCu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBABCu);
label_afbabc:
{
const bool branch_taken_0xafbabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbabc) {
goto label_afd7c0;
}
}
{
const bool branch_taken_0xafbac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbac4) {
goto label_afd9c8;
}
}
label_afbacc:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBAD8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBAD8u);
label_afbad8:
{
const bool branch_taken_0xafbad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbad8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbae0) {
goto label_afd9c8;
}
}
label_afbae8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBAF4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBAF4u);
label_afbaf4:
{
const bool branch_taken_0xafbaf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbaf4) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbafc) {
goto label_afd9c8;
}
}
label_afbb04:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
SET_GPR_U32(ctx, 31, 0xAFBB18u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBB18u);
label_afbb18:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbb24) {
goto label_afd278;
}
}
label_afbb2c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBB38u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBB38u);
label_afbb38:
{
const bool branch_taken_0xafbb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbb38) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbb40) {
goto label_afd9c8;
}
}
label_afbb48:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBB54u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBB54u);
label_afbb54:
{
const bool branch_taken_0xafbb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbb54) {
goto label_afd7e8;
}
}
{
const bool branch_taken_0xafbb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbb5c) {
goto label_afd9c8;
}
}
label_afbb64:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBB70u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBB70u);
label_afbb70:
{
const bool branch_taken_0xafbb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbb70) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbb78) {
goto label_afd9c8;
}
}
label_afbb80:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBB8Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBB8Cu);
label_afbb8c:
{
const bool branch_taken_0xafbb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbb8c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbb94) {
goto label_afd9c8;
}
}
label_afbb9c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 410));
SET_GPR_U32(ctx, 31, 0xAFBBB0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBBB0u);
label_afbbb0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbbbc) {
goto label_afd278;
}
}
label_afbbc4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBBD0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBBD0u);
label_afbbd0:
{
const bool branch_taken_0xafbbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbbd0) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbbd8) {
goto label_afd9c8;
}
}
label_afbbe0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBBECu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBBECu);
label_afbbec:
{
const bool branch_taken_0xafbbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbbec) {
goto label_afd810;
}
}
{
const bool branch_taken_0xafbbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbbf4) {
goto label_afd9c8;
}
}
label_afbbfc:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
SET_GPR_U32(ctx, 31, 0xAFBC10u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967181));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBC10u);
label_afbc10:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbc1c) {
goto label_afd278;
}
}
label_afbc24:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBC30u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBC30u);
label_afbc30:
{
const bool branch_taken_0xafbc30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbc30) {
goto label_afd838;
}
}
{
const bool branch_taken_0xafbc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbc38) {
goto label_afd9c8;
}
}
label_afbc40:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
SET_GPR_U32(ctx, 31, 0xAFBC54u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967181));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBC54u);
label_afbc54:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbc60) {
goto label_afd278;
}
}
label_afbc68:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBC74u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBC74u);
label_afbc74:
{
const bool branch_taken_0xafbc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbc74) {
goto label_afd860;
}
}
{
const bool branch_taken_0xafbc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbc7c) {
goto label_afd9c8;
}
}
label_afbc84:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBC90u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBC90u);
label_afbc90:
{
const bool branch_taken_0xafbc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbc90) {
goto label_afd888;
}
}
{
const bool branch_taken_0xafbc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbc98) {
goto label_afd9c8;
}
}
label_afbca0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBCACu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBCACu);
label_afbcac:
{
const bool branch_taken_0xafbcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbcac) {
goto label_afd8b0;
}
}
{
const bool branch_taken_0xafbcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbcb4) {
goto label_afd9c8;
}
}
label_afbcbc:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBCC8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBCC8u);
label_afbcc8:
{
const bool branch_taken_0xafbcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbcc8) {
goto label_afd8d8;
}
}
{
const bool branch_taken_0xafbcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbcd0) {
goto label_afd9c8;
}
}
label_afbcd8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBCE4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBCE4u);
label_afbce4:
{
const bool branch_taken_0xafbce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbce4) {
goto label_afd900;
}
}
{
const bool branch_taken_0xafbcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbcec) {
goto label_afd9c8;
}
}
label_afbcf4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBD08u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBD08u);
label_afbd08:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbd14) {
goto label_afd278;
}
}
label_afbd1c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBD28u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC011E0u, sub_00C011E0_0xc011e0, 0xAFBD28u);
label_afbd28:
{
const bool branch_taken_0xafbd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbd28) {
goto label_afd928;
}
}
{
const bool branch_taken_0xafbd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbd30) {
goto label_afd9c8;
}
}
label_afbd38:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
SET_GPR_U32(ctx, 31, 0xAFBD4Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBD4Cu);
label_afbd4c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbd58) {
goto label_afd278;
}
}
label_afbd60:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBD74u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBD74u);
label_afbd74:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbd80) {
goto label_afd278;
}
}
label_afbd88:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 530));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
SET_GPR_U32(ctx, 31, 0xAFBD9Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBD9Cu);
label_afbd9c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbda8) {
goto label_afd278;
}
}
label_afbdb0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 330));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 410));
SET_GPR_U32(ctx, 31, 0xAFBDC4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBDC4u);
label_afbdc4:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFBDECu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFBDECu);
label_afbdec:
{
const bool branch_taken_0xafbdec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbdec) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbdf4) {
goto label_afd9c8;
}
}
label_afbdfc:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
SET_GPR_U32(ctx, 31, 0xAFBE10u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967161));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBE10u);
label_afbe10:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbe1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbe1c) {
goto label_afd278;
}
}
label_afbe24:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
SET_GPR_U32(ctx, 31, 0xAFBE38u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBE38u);
label_afbe38:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbe44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbe44) {
goto label_afd278;
}
}
label_afbe4c:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
SET_GPR_U32(ctx, 31, 0xAFBE60u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBE60u);
label_afbe60:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbe6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbe6c) {
goto label_afd278;
}
}
label_afbe74:
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
SET_GPR_U32(ctx, 31, 0xAFBE88u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBE88u);
label_afbe88:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFBEB0u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFBEB0u);
label_afbeb0:
{
const bool branch_taken_0xafbeb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbeb0) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbeb8) {
goto label_afd9c8;
}
}
label_afbec0:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
SET_GPR_U32(ctx, 31, 0xAFBED4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBED4u);
label_afbed4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbee0) {
goto label_afd278;
}
}
label_afbee8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBF00u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFBF00u);
label_afbf00:
{
const bool branch_taken_0xafbf00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbf00) {
goto label_afd950;
}
}
{
const bool branch_taken_0xafbf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbf08) {
goto label_afd9c8;
}
}
label_afbf10:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 330));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 370));
SET_GPR_U32(ctx, 31, 0xAFBF24u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBF24u);
label_afbf24:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafbf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafbf30) {
goto label_afd278;
}
}
label_afbf38:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
SET_GPR_U32(ctx, 31, 0xAFBF4Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967278));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBF4Cu);
label_afbf4c:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFBF74u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFBF74u);
label_afbf74:
{
const bool branch_taken_0xafbf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbf74) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbf7c) {
goto label_afd9c8;
}
}
label_afbf84:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFBF9Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFBF9Cu);
label_afbf9c:
{
const bool branch_taken_0xafbf9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbf9c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbfa4) {
goto label_afd9c8;
}
}
label_afbfac:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 550));
SET_GPR_U32(ctx, 31, 0xAFBFC0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFBFC0u);
label_afbfc0:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFBFE8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFBFE8u);
label_afbfe8:
{
const bool branch_taken_0xafbfe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafbfe8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafbff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafbff0) {
goto label_afd9c8;
}
}
label_afbff8:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFC010u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFC010u);
label_afc010:
{
const bool branch_taken_0xafc010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafc010) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafc018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafc018) {
goto label_afd9c8;
}
}
label_afc020:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFC038u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFC038u);
label_afc038:
{
const bool branch_taken_0xafc038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafc038) {
goto label_afd978;
}
}
{
const bool branch_taken_0xafc040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafc040) {
goto label_afd9c8;
}
}
label_afc048:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 778));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 810));
SET_GPR_U32(ctx, 31, 0xAFC05Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC05Cu);
label_afc05c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc068) {
goto label_afd278;
}
}
label_afc070:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFC088u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFC088u);
label_afc088:
{
const bool branch_taken_0xafc088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafc088) {
goto label_afd9a0;
}
}
{
const bool branch_taken_0xafc090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafc090) {
goto label_afd9c8;
}
}
label_afc098:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 372));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 460));
SET_GPR_U32(ctx, 31, 0xAFC0ACu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC0ACu);
label_afc0ac:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFC0D4u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFC0D4u);
label_afc0d4:
{
const bool branch_taken_0xafc0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafc0d4) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafc0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafc0dc) {
goto label_afd9c8;
}
}
label_afc0e4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
SET_GPR_U32(ctx, 31, 0xAFC0F8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC0F8u);
label_afc0f8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc104) {
goto label_afd278;
}
}
label_afc10c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
SET_GPR_U32(ctx, 31, 0xAFC120u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC120u);
label_afc120:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFC144u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC144u);
label_afc144:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E0u));
SET_GPR_U32(ctx, 31, 0xAFC16Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFC16Cu);
label_afc16c:
{
const bool branch_taken_0xafc16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafc16c) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafc174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafc174) {
goto label_afd9c8;
}
}
label_afc17c:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
SET_GPR_U32(ctx, 31, 0xAFC190u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC190u);
label_afc190:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0xC7F6E2u));
SET_GPR_U32(ctx, 31, 0xAFC1B8u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xB002F0u, sub_00B002F0_0xb002f0, 0xAFC1B8u);
label_afc1b8:
{
const bool branch_taken_0xafc1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0xafc1b8) {
goto label_afd278;
}
}
{
const bool branch_taken_0xafc1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafc1c0) {
goto label_afd9c8;
}
}
label_afc1c8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFC1DCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC1DCu);
label_afc1dc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc1e8) {
goto label_afd278;
}
}
label_afc1f0:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
SET_GPR_U32(ctx, 31, 0xAFC204u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC204u);
label_afc204:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc210) {
goto label_afd278;
}
}
label_afc218:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFC22Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967158));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC22Cu);
label_afc22c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc238) {
goto label_afd278;
}
}
label_afc240:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFC254u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC254u);
label_afc254:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc260) {
goto label_afd278;
}
}
label_afc268:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFC27Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC27Cu);
label_afc27c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc288) {
goto label_afd278;
}
}
label_afc290:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFC2A4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967153));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC2A4u);
label_afc2a4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc2b0) {
goto label_afd278;
}
}
label_afc2b8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
SET_GPR_U32(ctx, 31, 0xAFC2CCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC2CCu);
label_afc2cc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 728));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 840));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFC2F0u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC2F0u);
label_afc2f0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc2fc) {
goto label_afd278;
}
}
label_afc304:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFC314u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC314u);
label_afc314:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 728));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 840));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFC338u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC338u);
label_afc338:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc344) {
goto label_afd278;
}
}
label_afc34c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 830));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 912));
SET_GPR_U32(ctx, 31, 0xAFC360u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC360u);
label_afc360:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc36c) {
goto label_afd278;
}
}
label_afc374:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
SET_GPR_U32(ctx, 31, 0xAFC388u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC388u);
label_afc388:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc394) {
goto label_afd278;
}
}
label_afc39c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
SET_GPR_U32(ctx, 31, 0xAFC3B0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967251));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC3B0u);
label_afc3b0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc3bc) {
goto label_afd278;
}
}
label_afc3c4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
SET_GPR_U32(ctx, 31, 0xAFC3D8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC3D8u);
label_afc3d8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc3e4) {
goto label_afd278;
}
}
label_afc3ec:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 460));
SET_GPR_U32(ctx, 31, 0xAFC400u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC400u);
label_afc400:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc40c) {
goto label_afd278;
}
}
label_afc414:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
SET_GPR_U32(ctx, 31, 0xAFC428u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC428u);
label_afc428:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc434) {
goto label_afd278;
}
}
label_afc43c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
SET_GPR_U32(ctx, 31, 0xAFC450u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC450u);
label_afc450:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc45c) {
goto label_afd278;
}
}
label_afc464:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
SET_GPR_U32(ctx, 31, 0xAFC478u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC478u);
label_afc478:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc484) {
goto label_afd278;
}
}
label_afc48c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
SET_GPR_U32(ctx, 31, 0xAFC4A0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC4A0u);
label_afc4a0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc4ac) {
goto label_afd278;
}
}
label_afc4b4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 534));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 620));
SET_GPR_U32(ctx, 31, 0xAFC4C8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC4C8u);
label_afc4c8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc4d4) {
goto label_afd278;
}
}
label_afc4dc:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFC4F0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC4F0u);
label_afc4f0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc4fc) {
goto label_afd278;
}
}
label_afc504:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
SET_GPR_U32(ctx, 31, 0xAFC518u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967094));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC518u);
label_afc518:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc524) {
goto label_afd278;
}
}
label_afc52c:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFC540u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC540u);
label_afc540:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc54c) {
goto label_afd278;
}
}
label_afc554:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
SET_GPR_U32(ctx, 31, 0xAFC568u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967130));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC568u);
label_afc568:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc574) {
goto label_afd278;
}
}
label_afc57c:
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 44)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46091 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16565);
{ int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
SET_GPR_U64(ctx, 2, ctx->hi);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
SET_GPR_U32(ctx, 31, 0xAFC5B4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC5B4u);
label_afc5b4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc5c0) {
goto label_afd278;
}
}
label_afc5c8:
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 44)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46091 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16565);
SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
{ int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
SET_GPR_U64(ctx, 2, ctx->hi);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
SET_GPR_U32(ctx, 31, 0xAFC604u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC604u);
label_afc604:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc610) {
goto label_afd278;
}
}
label_afc618:
SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 44)));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46091 << 16));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16565);
{ int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
SET_GPR_U64(ctx, 2, ctx->hi);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
SET_GPR_U32(ctx, 31, 0xAFC650u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC650u);
label_afc650:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc65c) {
goto label_afd278;
}
}
label_afc664:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
SET_GPR_U32(ctx, 31, 0xAFC678u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC678u);
label_afc678:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc684) {
goto label_afd278;
}
}
label_afc68c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
SET_GPR_U32(ctx, 31, 0xAFC6A0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC6A0u);
label_afc6a0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc6ac) {
goto label_afd278;
}
}
label_afc6b4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
SET_GPR_U32(ctx, 31, 0xAFC6C8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC6C8u);
label_afc6c8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc6d4) {
goto label_afd278;
}
}
label_afc6dc:
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
SET_GPR_U32(ctx, 31, 0xAFC6F0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC6F0u);
label_afc6f0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc6fc) {
goto label_afd278;
}
}
label_afc704:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
SET_GPR_U32(ctx, 31, 0xAFC718u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC718u);
label_afc718:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFC73Cu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC73Cu);
label_afc73c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc748) {
goto label_afd278;
}
}
label_afc750:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
SET_GPR_U32(ctx, 31, 0xAFC764u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC764u);
label_afc764:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFC788u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC788u);
label_afc788:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc794) {
goto label_afd278;
}
}
label_afc79c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
SET_GPR_U32(ctx, 31, 0xAFC7B0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC7B0u);
label_afc7b0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967164));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFC7D4u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC7D4u);
label_afc7d4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc7e0) {
goto label_afd278;
}
}
label_afc7e8:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
SET_GPR_U32(ctx, 31, 0xAFC7FCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC7FCu);
label_afc7fc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc808) {
goto label_afd278;
}
}
label_afc810:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
SET_GPR_U32(ctx, 31, 0xAFC824u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC824u);
label_afc824:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc830) {
goto label_afd278;
}
}
label_afc838:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
SET_GPR_U32(ctx, 31, 0xAFC84Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967149));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC84Cu);
label_afc84c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc858) {
goto label_afd278;
}
}
label_afc860:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFC86Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFC86Cu);
label_afc86c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc878) {
goto label_afd278;
}
}
label_afc880:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFC890u);
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFC890u);
label_afc890:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc89c) {
goto label_afd278;
}
}
label_afc8a4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
SET_GPR_U32(ctx, 31, 0xAFC8B4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFC8B4u);
label_afc8b4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc8c0) {
goto label_afd278;
}
}
label_afc8c8:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFC8DCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC8DCu);
label_afc8dc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFC900u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC900u);
label_afc900:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc90c) {
goto label_afd278;
}
}
label_afc914:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
SET_GPR_U32(ctx, 31, 0xAFC928u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC928u);
label_afc928:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc934) {
goto label_afd278;
}
}
label_afc93c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
SET_GPR_U32(ctx, 31, 0xAFC94Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC94Cu);
label_afc94c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc958) {
goto label_afd278;
}
}
label_afc960:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
SET_GPR_U32(ctx, 31, 0xAFC974u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967179));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC974u);
label_afc974:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc980) {
goto label_afd278;
}
}
label_afc988:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
SET_GPR_U32(ctx, 31, 0xAFC99Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC99Cu);
label_afc99c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 388));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 472));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFC9C0u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC9C0u);
label_afc9c0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc9cc) {
goto label_afd278;
}
}
label_afc9d4:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
SET_GPR_U32(ctx, 31, 0xAFC9E8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967199));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFC9E8u);
label_afc9e8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafc9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafc9f4) {
goto label_afd278;
}
}
label_afc9fc:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
SET_GPR_U32(ctx, 31, 0xAFCA10u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCA10u);
label_afca10:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafca1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafca1c) {
goto label_afd278;
}
}
label_afca24:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
SET_GPR_U32(ctx, 31, 0xAFCA38u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCA38u);
label_afca38:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafca44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafca44) {
goto label_afd278;
}
}
label_afca4c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
SET_GPR_U32(ctx, 31, 0xAFCA60u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967221));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCA60u);
label_afca60:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafca6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafca6c) {
goto label_afd278;
}
}
label_afca74:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
SET_GPR_U32(ctx, 31, 0xAFCA88u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCA88u);
label_afca88:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafca94) {
goto label_afd278;
}
}
label_afca9c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
SET_GPR_U32(ctx, 31, 0xAFCAB0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCAB0u);
label_afcab0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcabc) {
goto label_afd278;
}
}
label_afcac4:
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
SET_GPR_U32(ctx, 31, 0xAFCAD8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCAD8u);
label_afcad8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcae4) {
goto label_afd278;
}
}
label_afcaec:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
SET_GPR_U32(ctx, 31, 0xAFCB00u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967151));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCB00u);
label_afcb00:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcb0c) {
goto label_afd278;
}
}
label_afcb14:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
SET_GPR_U32(ctx, 31, 0xAFCB28u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCB28u);
label_afcb28:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcb34) {
goto label_afd278;
}
}
label_afcb3c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
SET_GPR_U32(ctx, 31, 0xAFCB50u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCB50u);
label_afcb50:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcb5c) {
goto label_afd278;
}
}
label_afcb64:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
SET_GPR_U32(ctx, 31, 0xAFCB74u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFCB74u);
label_afcb74:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcb80) {
goto label_afd278;
}
}
label_afcb88:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
SET_GPR_U32(ctx, 31, 0xAFCB98u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFCB98u);
label_afcb98:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcba4) {
goto label_afd278;
}
}
label_afcbac:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
SET_GPR_U32(ctx, 31, 0xAFCBC0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967061));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCBC0u);
label_afcbc0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcbcc) {
goto label_afd278;
}
}
label_afcbd4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
SET_GPR_U32(ctx, 31, 0xAFCBE8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCBE8u);
label_afcbe8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcbf4) {
goto label_afd278;
}
}
label_afcbfc:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
SET_GPR_U32(ctx, 31, 0xAFCC10u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967213));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCC10u);
label_afcc10:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcc1c) {
goto label_afd278;
}
}
label_afcc24:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
SET_GPR_U32(ctx, 31, 0xAFCC38u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCC38u);
label_afcc38:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcc44) {
goto label_afd278;
}
}
label_afcc4c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
SET_GPR_U32(ctx, 31, 0xAFCC60u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCC60u);
label_afcc60:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcc6c) {
goto label_afd278;
}
}
label_afcc74:
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFCC88u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCC88u);
label_afcc88:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcc94) {
goto label_afd278;
}
}
label_afcc9c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
SET_GPR_U32(ctx, 31, 0xAFCCB0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCCB0u);
label_afccb0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafccbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafccbc) {
goto label_afd278;
}
}
label_afccc4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
SET_GPR_U32(ctx, 31, 0xAFCCD8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCCD8u);
label_afccd8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcce4) {
goto label_afd278;
}
}
label_afccec:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
SET_GPR_U32(ctx, 31, 0xAFCD00u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCD00u);
label_afcd00:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcd0c) {
goto label_afd278;
}
}
label_afcd14:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
SET_GPR_U32(ctx, 31, 0xAFCD28u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967223));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCD28u);
label_afcd28:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcd34) {
goto label_afd278;
}
}
label_afcd3c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
SET_GPR_U32(ctx, 31, 0xAFCD50u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCD50u);
label_afcd50:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcd5c) {
goto label_afd278;
}
}
label_afcd64:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
SET_GPR_U32(ctx, 31, 0xAFCD78u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCD78u);
label_afcd78:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcd84) {
goto label_afd278;
}
}
label_afcd8c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
SET_GPR_U32(ctx, 31, 0xAFCDA0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCDA0u);
label_afcda0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcdac) {
goto label_afd278;
}
}
label_afcdb4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
SET_GPR_U32(ctx, 31, 0xAFCDC8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCDC8u);
label_afcdc8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcdd4) {
goto label_afd278;
}
}
label_afcddc:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
SET_GPR_U32(ctx, 31, 0xAFCDF0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967161));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCDF0u);
label_afcdf0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcdfc) {
goto label_afd278;
}
}
label_afce04:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
SET_GPR_U32(ctx, 31, 0xAFCE18u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCE18u);
label_afce18:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafce24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafce24) {
goto label_afd278;
}
}
label_afce2c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
SET_GPR_U32(ctx, 31, 0xAFCE40u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCE40u);
label_afce40:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafce4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafce4c) {
goto label_afd278;
}
}
label_afce54:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
SET_GPR_U32(ctx, 31, 0xAFCE68u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCE68u);
label_afce68:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafce74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafce74) {
goto label_afd278;
}
}
label_afce7c:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
SET_GPR_U32(ctx, 31, 0xAFCE90u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCE90u);
label_afce90:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafce9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafce9c) {
goto label_afd278;
}
}
label_afcea4:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
SET_GPR_U32(ctx, 31, 0xAFCEB8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCEB8u);
label_afceb8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFCEDCu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCEDCu);
label_afcedc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967191));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFCF00u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCF00u);
label_afcf00:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcf0c) {
goto label_afd278;
}
}
label_afcf14:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
SET_GPR_U32(ctx, 31, 0xAFCF28u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCF28u);
label_afcf28:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcf34) {
goto label_afd278;
}
}
label_afcf3c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
SET_GPR_U32(ctx, 31, 0xAFCF50u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCF50u);
label_afcf50:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFCF74u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCF74u);
label_afcf74:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcf80) {
goto label_afd278;
}
}
label_afcf88:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
SET_GPR_U32(ctx, 31, 0xAFCF9Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967241));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCF9Cu);
label_afcf9c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFCFC0u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCFC0u);
label_afcfc0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcfcc) {
goto label_afd278;
}
}
label_afcfd4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
SET_GPR_U32(ctx, 31, 0xAFCFE8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFCFE8u);
label_afcfe8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafcff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafcff4) {
goto label_afd278;
}
}
label_afcffc:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFD010u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD010u);
label_afd010:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd01c) {
goto label_afd278;
}
}
label_afd024:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
SET_GPR_U32(ctx, 31, 0xAFD038u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967226));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD038u);
label_afd038:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967144));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFD05Cu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD05Cu);
label_afd05c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd068) {
goto label_afd278;
}
}
label_afd070:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFD080u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 428));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD080u);
label_afd080:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd08c) {
goto label_afd278;
}
}
label_afd094:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 376));
SET_GPR_U32(ctx, 31, 0xAFD0A8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD0A8u);
label_afd0a8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd0b4) {
goto label_afd278;
}
}
label_afd0bc:
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
SET_GPR_U32(ctx, 31, 0xAFD0D0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD0D0u);
label_afd0d0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFD0F4u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD0F4u);
label_afd0f4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd100) {
goto label_afd278;
}
}
label_afd108:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
SET_GPR_U32(ctx, 31, 0xAFD11Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD11Cu);
label_afd11c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd128) {
goto label_afd278;
}
}
label_afd130:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
SET_GPR_U32(ctx, 31, 0xAFD144u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD144u);
label_afd144:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd150) {
goto label_afd278;
}
}
label_afd158:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
SET_GPR_U32(ctx, 31, 0xAFD16Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD16Cu);
label_afd16c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd178) {
goto label_afd278;
}
}
label_afd180:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
SET_GPR_U32(ctx, 31, 0xAFD194u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD194u);
label_afd194:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd1a0) {
goto label_afd278;
}
}
label_afd1a8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
SET_GPR_U32(ctx, 31, 0xAFD1BCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD1BCu);
label_afd1bc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd1c8) {
goto label_afd278;
}
}
label_afd1d0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
SET_GPR_U32(ctx, 31, 0xAFD1E4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD1E4u);
label_afd1e4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd1f0) {
goto label_afd278;
}
}
label_afd1f8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
SET_GPR_U32(ctx, 31, 0xAFD20Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD20Cu);
label_afd20c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd218) {
goto label_afd278;
}
}
label_afd220:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
SET_GPR_U32(ctx, 31, 0xAFD234u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD234u);
label_afd234:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd240) {
goto label_afd278;
}
}
label_afd248:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
SET_GPR_U32(ctx, 31, 0xAFD25Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD25Cu);
label_afd25c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd268) {
goto label_afd278;
}
}
label_afd270:
{
const bool branch_taken_0xafd270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafd270) {
goto label_afd9c8;
}
}
label_afd278:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
{
const bool branch_taken_0xafd284 = (GPR_S64(ctx, 2) < 0);
if (branch_taken_0xafd284) {
goto label_afd298;
}
}
{ uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{
const bool branch_taken_0xafd290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
if (branch_taken_0xafd290) {
goto label_afd2b4;
}
}
label_afd298:
SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
{ uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
{ int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_afd2b4:
{ if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
{ int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
{ uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
SET_GPR_U32(ctx, 31, 0xAFD2DCu);
WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
PS2_PANGGIL(0xB005A0u, sub_00B005A0_0xb005a0, 0xAFD2DCu);
label_afd2dc:
{
const bool branch_taken_0xafd2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0xafd2dc) {
goto label_afd9c8;
}
}
label_afd2e4:
SET_GPR_U32(ctx, 31, 0xAFD2ECu);
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
PS2_PANGGIL(0x200070u, m_main::sub_00200070_0x200070, 0xAFD2ECu);
label_afd2ec:
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
{
const bool branch_taken_0xafd2f0 = (GPR_S64(ctx, 4) >= 0);
SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
if (branch_taken_0xafd2f0) {
goto label_afd300;
}
}
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_afd300:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
{
const bool branch_taken_0xafd310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd310) {
ctx->pc = 0xAF7188u;
if (PS2_CEK(32)) {
return;
}
goto label_af7188;
}
}
label_afd318:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
SET_GPR_U32(ctx, 31, 0xAFD32Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967261));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD32Cu);
label_afd32c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 420));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 488));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967161));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFD350u);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD350u);
label_afd350:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd35c) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd364:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
SET_GPR_U32(ctx, 31, 0xAFD378u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD378u);
label_afd378:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd384) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd38c:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
SET_GPR_U32(ctx, 31, 0xAFD3A0u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD3A0u);
label_afd3a0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd3ac) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd3b4:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
SET_GPR_U32(ctx, 31, 0xAFD3C8u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD3C8u);
label_afd3c8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967181));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_U32(ctx, 31, 0xAFD3ECu);
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD3ECu);
label_afd3ec:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd3f8) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd400:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 282));
SET_GPR_U32(ctx, 31, 0xAFD414u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD414u);
label_afd414:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd420) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd428:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 412));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
SET_GPR_U32(ctx, 31, 0xAFD43Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967053));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD43Cu);
label_afd43c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd448) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd450:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
SET_GPR_U32(ctx, 31, 0xAFD464u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD464u);
label_afd464:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd470) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd478:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
SET_GPR_U32(ctx, 31, 0xAFD48Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD48Cu);
label_afd48c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd498) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd4a0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
SET_GPR_U32(ctx, 31, 0xAFD4B4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD4B4u);
label_afd4b4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd4c0) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd4c8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFD4DCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD4DCu);
label_afd4dc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd4e8) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd4f0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
SET_GPR_U32(ctx, 31, 0xAFD504u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD504u);
label_afd504:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd510) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd518:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
SET_GPR_U32(ctx, 31, 0xAFD52Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966981));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD52Cu);
label_afd52c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd538) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd540:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
SET_GPR_U32(ctx, 31, 0xAFD554u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD554u);
label_afd554:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd560) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd568:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 428));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 488));
SET_GPR_U32(ctx, 31, 0xAFD57Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD57Cu);
label_afd57c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd588) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd590:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 524));
SET_GPR_U32(ctx, 31, 0xAFD5A4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD5A4u);
label_afd5a4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd5b0) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd5b8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
SET_GPR_U32(ctx, 31, 0xAFD5CCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD5CCu);
label_afd5cc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd5d8) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd5e0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
SET_GPR_U32(ctx, 31, 0xAFD5F4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD5F4u);
label_afd5f4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd600) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd608:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
SET_GPR_U32(ctx, 31, 0xAFD61Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD61Cu);
label_afd61c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd628) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd630:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
SET_GPR_U32(ctx, 31, 0xAFD644u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD644u);
label_afd644:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd650) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd658:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
SET_GPR_U32(ctx, 31, 0xAFD66Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967128));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD66Cu);
label_afd66c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd678) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd680:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 474));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
SET_GPR_U32(ctx, 31, 0xAFD694u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD694u);
label_afd694:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd6a0) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd6a8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 466));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 546));
SET_GPR_U32(ctx, 31, 0xAFD6BCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD6BCu);
label_afd6bc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd6c8) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd6d0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 452));
SET_GPR_U32(ctx, 31, 0xAFD6E4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD6E4u);
label_afd6e4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd6f0) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd6f8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
SET_GPR_U32(ctx, 31, 0xAFD70Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD70Cu);
label_afd70c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd718) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd720:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
SET_GPR_U32(ctx, 31, 0xAFD734u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD734u);
label_afd734:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd740) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd748:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
SET_GPR_U32(ctx, 31, 0xAFD75Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD75Cu);
label_afd75c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd768) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd770:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
SET_GPR_U32(ctx, 31, 0xAFD784u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD784u);
label_afd784:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd790) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd798:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
SET_GPR_U32(ctx, 31, 0xAFD7ACu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD7ACu);
label_afd7ac:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd7b8) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd7c0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
SET_GPR_U32(ctx, 31, 0xAFD7D4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD7D4u);
label_afd7d4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd7e0) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd7e8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
SET_GPR_U32(ctx, 31, 0xAFD7FCu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD7FCu);
label_afd7fc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd808) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd810:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
SET_GPR_U32(ctx, 31, 0xAFD824u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD824u);
label_afd824:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd830) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd838:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
SET_GPR_U32(ctx, 31, 0xAFD84Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD84Cu);
label_afd84c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd858) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd860:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
SET_GPR_U32(ctx, 31, 0xAFD874u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD874u);
label_afd874:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd880) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd888:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
SET_GPR_U32(ctx, 31, 0xAFD89Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD89Cu);
label_afd89c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd8a8) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd8b0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
SET_GPR_U32(ctx, 31, 0xAFD8C4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967071));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD8C4u);
label_afd8c4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd8d0) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd8d8:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
SET_GPR_U32(ctx, 31, 0xAFD8ECu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967045));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD8ECu);
label_afd8ec:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd8f8) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd900:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
SET_GPR_U32(ctx, 31, 0xAFD914u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD914u);
label_afd914:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd920) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd928:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
SET_GPR_U32(ctx, 31, 0xAFD93Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD93Cu);
label_afd93c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd948) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd950:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 370));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 390));
SET_GPR_U32(ctx, 31, 0xAFD964u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967251));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD964u);
label_afd964:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd970) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd978:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
SET_GPR_U32(ctx, 31, 0xAFD98Cu);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD98Cu);
label_afd98c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd998) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd9a0:
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 626));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 724));
SET_GPR_U32(ctx, 31, 0xAFD9B4u);
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
PS2_PANGGIL(0xB003B0u, sub_00B003B0_0xb003b0, 0xAFD9B4u);
label_afd9b4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafd9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafd9c0) {
ctx->pc = 0xAFD278u;
if (PS2_CEK(32)) {
return;
}
goto label_afd278;
}
}
label_afd9c8:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_afd9cc:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0xafda00u;
}
void sub_00AFDA00_0xafda00(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafda00u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafda04u: goto label_afda04;
case 0xafda10u: goto label_afda10;
case 0xafda20u: goto label_afda20;
case 0xafda2cu: goto label_afda2c;
case 0xafda30u: goto label_afda30;
case 0xafda38u: goto label_afda38;
case 0xafda44u: goto label_afda44;
case 0xafda4cu: goto label_afda4c;
case 0xafda54u: goto label_afda54;
case 0xafda60u: goto label_afda60;
case 0xafda6cu: goto label_afda6c;
case 0xafda74u: goto label_afda74;
case 0xafda78u: goto label_afda78;
case 0xafda80u: goto label_afda80;
case 0xafda8cu: goto label_afda8c;
case 0xafda94u: goto label_afda94;
default: break;
}
label_afda00:
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_afda04:
WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_afda10:
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
{ float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_afda20:
SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_afda2c:
SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_afda30:
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_afda38:
SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 26)));
{ if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
{ int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_afda44:
label_afda4c:
ctx->pc = 0xafda4cu;
{ uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_afda54:
if (ctx->pc == 0xAFDA54u) {
goto label_afda58;
}
{
const bool branch_taken_0xafda50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
if (branch_taken_0xafda50) {
PS2_LOMPAT(0xb000acu, sub_00B00040_0xb00040);
}
}
label_afda58:
SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_afda60:
{
const bool branch_taken_0xafda60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
if (branch_taken_0xafda60) {
PS2_LOMPAT(0xb000acu, sub_00B00040_0xb00040);
}
}
SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_afda6c:
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_afda74:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_afda78:
SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_afda80:
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966289));
label_afda8c:
ctx->pc = 0xafda8cu;
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)419) ? 1 : 0);
label_afda94:
if (ctx->pc == 0xAFDA94u) {
goto label_afda98;
}
{
const bool branch_taken_0xafda90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0xafda90) {
PS2_LOMPAT(0xb002ccu, sub_00B00040_0xb00040);
}
}
label_afda98:
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959808));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 3);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
ctx->pc = 0xAFDAB4u;
}
void sub_00AFDAB4_0xafdab4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdab4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdac4u: goto label_afdac4;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFDAC4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDAC4u);
label_afdac4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdad0) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDAD8u;
}
void sub_00AFDAD8_0xafdad8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdad8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdae8u: goto label_afdae8;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFDAE8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDAE8u);
label_afdae8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdaf4) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDAFCu;
}
void sub_00AFDAFC_0xafdafc(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdafcu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdb0cu: goto label_afdb0c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFDB0Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDB0Cu);
label_afdb0c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdb18) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDB20u;
}
void sub_00AFDB20_0xafdb20(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdb20u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdb30u: goto label_afdb30;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
SET_GPR_U32(ctx, 31, 0xAFDB30u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDB30u);
label_afdb30:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdb3c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDB44u;
}
void sub_00AFDB44_0xafdb44(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdb44u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdb54u: goto label_afdb54;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_U32(ctx, 31, 0xAFDB54u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDB54u);
label_afdb54:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdb60) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDB68u;
}
void sub_00AFDB68_0xafdb68(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdb68u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdb78u: goto label_afdb78;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
SET_GPR_U32(ctx, 31, 0xAFDB78u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDB78u);
label_afdb78:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdb84) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDB8Cu;
}
void sub_00AFDB8C_0xafdb8c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdb8cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdb9cu: goto label_afdb9c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_U32(ctx, 31, 0xAFDB9Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDB9Cu);
label_afdb9c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdba8) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDBB0u;
}
void sub_00AFDBB0_0xafdbb0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdbb0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdbc0u: goto label_afdbc0;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_U32(ctx, 31, 0xAFDBC0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDBC0u);
label_afdbc0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdbcc) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDBD4u;
}
void sub_00AFDBD4_0xafdbd4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdbd4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdbe4u: goto label_afdbe4;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U32(ctx, 31, 0xAFDBE4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDBE4u);
label_afdbe4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdbf0) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDBF8u;
}
void sub_00AFDBF8_0xafdbf8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdbf8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdc08u: goto label_afdc08;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFDC08u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDC08u);
label_afdc08:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdc14) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDC1Cu;
}
void sub_00AFDC1C_0xafdc1c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdc1cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdc2cu: goto label_afdc2c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFDC2Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDC2Cu);
label_afdc2c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdc38) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDC40u;
}
void sub_00AFDC40_0xafdc40(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdc40u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdc50u: goto label_afdc50;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFDC50u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDC50u);
label_afdc50:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdc5c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDC64u;
}
void sub_00AFDC64_0xafdc64(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdc64u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdc74u: goto label_afdc74;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFDC74u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDC74u);
label_afdc74:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdc80) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDC88u;
}
void sub_00AFDC88_0xafdc88(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdc88u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdc98u: goto label_afdc98;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFDC98u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDC98u);
label_afdc98:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdca4) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDCACu;
}
void sub_00AFDCAC_0xafdcac(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdcacu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdcbcu: goto label_afdcbc;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFDCBCu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDCBCu);
label_afdcbc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdcc8) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDCD0u;
}
void sub_00AFDCD0_0xafdcd0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdcd0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdce0u: goto label_afdce0;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_U32(ctx, 31, 0xAFDCE0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDCE0u);
label_afdce0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdcec) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDCF4u;
}
void sub_00AFDCF4_0xafdcf4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdcf4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdd04u: goto label_afdd04;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFDD04u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDD04u);
label_afdd04:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdd10) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDD18u;
}
void sub_00AFDD18_0xafdd18(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdd18u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdd28u: goto label_afdd28;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFDD28u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDD28u);
label_afdd28:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdd34) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDD3Cu;
}
void sub_00AFDD3C_0xafdd3c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdd3cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdd4cu: goto label_afdd4c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
SET_GPR_U32(ctx, 31, 0xAFDD4Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDD4Cu);
label_afdd4c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdd58) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDD60u;
}
void sub_00AFDD60_0xafdd60(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdd60u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdd70u: goto label_afdd70;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U32(ctx, 31, 0xAFDD70u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDD70u);
label_afdd70:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdd7c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDD84u;
}
void sub_00AFDD84_0xafdd84(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdd84u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdd94u: goto label_afdd94;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U32(ctx, 31, 0xAFDD94u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDD94u);
label_afdd94:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdda0) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDDA8u;
}
void sub_00AFDDA8_0xafdda8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdda8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafddb8u: goto label_afddb8;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFDDB8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDDB8u);
label_afddb8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafddc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafddc4) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDDCCu;
}
void sub_00AFDDCC_0xafddcc(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafddccu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdddcu: goto label_afdddc;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
SET_GPR_U32(ctx, 31, 0xAFDDDCu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDDDCu);
label_afdddc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdde8) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDDF0u;
}
void sub_00AFDDF0_0xafddf0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafddf0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafde00u: goto label_afde00;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
SET_GPR_U32(ctx, 31, 0xAFDE00u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDE00u);
label_afde00:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafde0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafde0c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDE14u;
}
void sub_00AFDE14_0xafde14(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafde14u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafde24u: goto label_afde24;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U32(ctx, 31, 0xAFDE24u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDE24u);
label_afde24:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafde30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafde30) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDE38u;
}
void sub_00AFDE38_0xafde38(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafde38u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafde48u: goto label_afde48;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFDE48u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDE48u);
label_afde48:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafde54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafde54) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDE5Cu;
}
void sub_00AFDE5C_0xafde5c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafde5cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafde6cu: goto label_afde6c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFDE6Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDE6Cu);
label_afde6c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafde78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafde78) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDE80u;
}
void sub_00AFDE80_0xafde80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafde80u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafde90u: goto label_afde90;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
SET_GPR_U32(ctx, 31, 0xAFDE90u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDE90u);
label_afde90:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafde9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafde9c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDEA4u;
}
void sub_00AFDEA4_0xafdea4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdea4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdeb4u: goto label_afdeb4;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
SET_GPR_U32(ctx, 31, 0xAFDEB4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDEB4u);
label_afdeb4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdec0) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDEC8u;
}
void sub_00AFDEC8_0xafdec8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdec8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafded8u: goto label_afded8;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
SET_GPR_U32(ctx, 31, 0xAFDED8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDED8u);
label_afded8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdee4) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDEECu;
}
void sub_00AFDEEC_0xafdeec(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdeecu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdefcu: goto label_afdefc;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U32(ctx, 31, 0xAFDEFCu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDEFCu);
label_afdefc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdf08) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDF10u;
}
void sub_00AFDF10_0xafdf10(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdf10u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdf20u: goto label_afdf20;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U32(ctx, 31, 0xAFDF20u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDF20u);
label_afdf20:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdf2c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDF34u;
}
void sub_00AFDF34_0xafdf34(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdf34u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdf44u: goto label_afdf44;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFDF44u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDF44u);
label_afdf44:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdf50) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDF58u;
}
void sub_00AFDF58_0xafdf58(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdf58u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdf68u: goto label_afdf68;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
SET_GPR_U32(ctx, 31, 0xAFDF68u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDF68u);
label_afdf68:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdf74) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDF7Cu;
}
void sub_00AFDF7C_0xafdf7c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdf7cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdf8cu: goto label_afdf8c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
SET_GPR_U32(ctx, 31, 0xAFDF8Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDF8Cu);
label_afdf8c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdf98) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDFA0u;
}
void sub_00AFDFA0_0xafdfa0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdfa0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdfb0u: goto label_afdfb0;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
SET_GPR_U32(ctx, 31, 0xAFDFB0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDFB0u);
label_afdfb0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdfbc) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDFC4u;
}
void sub_00AFDFC4_0xafdfc4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdfc4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdfd4u: goto label_afdfd4;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
SET_GPR_U32(ctx, 31, 0xAFDFD4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDFD4u);
label_afdfd4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafdfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafdfe0) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFDFE8u;
}
void sub_00AFDFE8_0xafdfe8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafdfe8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafdff8u: goto label_afdff8;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_U32(ctx, 31, 0xAFDFF8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFDFF8u);
label_afdff8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe004) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE00Cu;
}
void sub_00AFE00C_0xafe00c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe00cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe01cu: goto label_afe01c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
SET_GPR_U32(ctx, 31, 0xAFE01Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE01Cu);
label_afe01c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe028) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE030u;
}
void sub_00AFE030_0xafe030(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe030u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe040u: goto label_afe040;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_U32(ctx, 31, 0xAFE040u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE040u);
label_afe040:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe04c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE054u;
}
void sub_00AFE054_0xafe054(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe054u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe064u: goto label_afe064;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFE064u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE064u);
label_afe064:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe070) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE078u;
}
void sub_00AFE078_0xafe078(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe078u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe088u: goto label_afe088;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFE088u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE088u);
label_afe088:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe094) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE09Cu;
}
void sub_00AFE09C_0xafe09c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe09cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe0acu: goto label_afe0ac;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFE0ACu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE0ACu);
label_afe0ac:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe0b8) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE0C0u;
}
void sub_00AFE0C0_0xafe0c0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe0c0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe0d0u: goto label_afe0d0;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
SET_GPR_U32(ctx, 31, 0xAFE0D0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE0D0u);
label_afe0d0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe0dc) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE0E4u;
}
void sub_00AFE0E4_0xafe0e4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe0e4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe0f4u: goto label_afe0f4;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
SET_GPR_U32(ctx, 31, 0xAFE0F4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE0F4u);
label_afe0f4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe100) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE108u;
}
void sub_00AFE108_0xafe108(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe108u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe118u: goto label_afe118;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
SET_GPR_U32(ctx, 31, 0xAFE118u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE118u);
label_afe118:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe124) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE12Cu;
}
void sub_00AFE12C_0xafe12c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe12cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe13cu: goto label_afe13c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
SET_GPR_U32(ctx, 31, 0xAFE13Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE13Cu);
label_afe13c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe148) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE150u;
}
void sub_00AFE150_0xafe150(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe150u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe160u: goto label_afe160;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
SET_GPR_U32(ctx, 31, 0xAFE160u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE160u);
label_afe160:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe16c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE174u;
}
void sub_00AFE174_0xafe174(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe174u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe184u: goto label_afe184;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
SET_GPR_U32(ctx, 31, 0xAFE184u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE184u);
label_afe184:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe190) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE198u;
}
void sub_00AFE198_0xafe198(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe198u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe1a8u: goto label_afe1a8;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
SET_GPR_U32(ctx, 31, 0xAFE1A8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE1A8u);
label_afe1a8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe1b4) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE1BCu;
}
void sub_00AFE1BC_0xafe1bc(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe1bcu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe1ccu: goto label_afe1cc;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
SET_GPR_U32(ctx, 31, 0xAFE1CCu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE1CCu);
label_afe1cc:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe1d8) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE1E0u;
}
void sub_00AFE1E0_0xafe1e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe1e0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe1f0u: goto label_afe1f0;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFE1F0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE1F0u);
label_afe1f0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe1fc) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE204u;
}
void sub_00AFE204_0xafe204(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe204u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe214u: goto label_afe214;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
SET_GPR_U32(ctx, 31, 0xAFE214u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE214u);
label_afe214:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe220) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE228u;
}
void sub_00AFE228_0xafe228(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe228u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe238u: goto label_afe238;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_U32(ctx, 31, 0xAFE238u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE238u);
label_afe238:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe244) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE24Cu;
}
void sub_00AFE24C_0xafe24c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe24cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe25cu: goto label_afe25c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFE25Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE25Cu);
label_afe25c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe268) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE270u;
}
void sub_00AFE270_0xafe270(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe270u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe280u: goto label_afe280;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFE280u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE280u);
label_afe280:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe28c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE294u;
}
void sub_00AFE294_0xafe294(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe294u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe2a4u: goto label_afe2a4;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFE2A4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE2A4u);
label_afe2a4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe2b0) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE2B8u;
}
void sub_00AFE2B8_0xafe2b8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe2b8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe2c8u: goto label_afe2c8;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
SET_GPR_U32(ctx, 31, 0xAFE2C8u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE2C8u);
label_afe2c8:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe2d4) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE2DCu;
}
void sub_00AFE2DC_0xafe2dc(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe2dcu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe2ecu: goto label_afe2ec;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
SET_GPR_U32(ctx, 31, 0xAFE2ECu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE2ECu);
label_afe2ec:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe2f8) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE300u;
}
void sub_00AFE300_0xafe300(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe300u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe310u: goto label_afe310;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
SET_GPR_U32(ctx, 31, 0xAFE310u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE310u);
label_afe310:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe31c) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE324u;
}
void sub_00AFE324_0xafe324(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe324u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe334u: goto label_afe334;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
SET_GPR_U32(ctx, 31, 0xAFE334u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE334u);
label_afe334:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe340) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE348u;
}
void sub_00AFE348_0xafe348(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe348u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe358u: goto label_afe358;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFE358u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE358u);
label_afe358:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe364) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE36Cu;
}
void sub_00AFE36C_0xafe36c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe36cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe37cu: goto label_afe37c;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0xAFE37Cu);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE37Cu);
label_afe37c:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe388) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE390u;
}
void sub_00AFE390_0xafe390(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe390u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe3a0u: goto label_afe3a0;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
SET_GPR_U32(ctx, 31, 0xAFE3A0u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE3A0u);
label_afe3a0:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe3ac) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE3B4u;
}
void sub_00AFE3B4_0xafe3b4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0xafe3b4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0xafe3c4u: goto label_afe3c4;
default: break;
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
SET_GPR_U32(ctx, 31, 0xAFE3C4u);
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
PS2_PANGGIL(0xB00450u, sub_00B00450_0xb00450, 0xAFE3C4u);
label_afe3c4:
SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
{
const bool branch_taken_0xafe3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
if (branch_taken_0xafe3d0) {
PS2_LOMPAT(0xb00040u, sub_00B00040_0xb00040);
}
}
ctx->pc = 0xAFE3D8u;
}
}
