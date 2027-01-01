#include "rekompilasi.h"
namespace m_game {
void sub_00C36CC0_0xc36cc0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00C57C10_0xc57c10(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00C57C20_0xc57c20(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_main {
void sub_00121070_0x121070(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001BEF00_0x1bef00(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001C3EB0_0x1c3eb0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_001E6F60_0x1e6f60(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00218F90_0x218f90(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00257C60_0x257c60(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_training_common {
void sub_00CA73E0_0xca73e0(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00CA7420_0xca7420(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00CA7540_0xca7540(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_00CB9350_0xcb9350(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_training_explanation {
void sub_007DD38C_0x7dd38c(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
void sub_007DDBA8_0x7ddba8(uint8_t* PS2_RESTRICT, PS2_NE R5900Context* PS2_RESTRICT, PS2Runtime*);
}
namespace m_training_explanation {
void sub_007DD040_0x7dd040(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
ctx->pc = 0x7dd080u;
}
void sub_007DD080_0x7dd080(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd080u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd090u: goto label_7dd090;
default: break;
}
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
SET_GPR_U32(ctx, 31, 0x7DD090u);
PS2_PANGGIL(0xCA73E0u, m_training_common::sub_00CA73E0_0xca73e0, 0x7DD090u);
label_7dd090:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x7E2808u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7E2808u, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x7E280Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7E280Cu, _value); } while (0);
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7dd0b0u;
}
void sub_007DD0B0_0x7dd0b0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd0b0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd0b8u: goto label_7dd0b8;
case 0x7dd0bcu: goto label_7dd0bc;
case 0x7dd0c0u: goto label_7dd0c0;
case 0x7dd0c4u: goto label_7dd0c4;
case 0x7dd0d0u: goto label_7dd0d0;
case 0x7dd0dcu: goto label_7dd0dc;
case 0x7dd0e0u: goto label_7dd0e0;
case 0x7dd0e4u: goto label_7dd0e4;
case 0x7dd0e8u: goto label_7dd0e8;
case 0x7dd0ecu: goto label_7dd0ec;
case 0x7dd0f0u: goto label_7dd0f0;
case 0x7dd0f4u: goto label_7dd0f4;
case 0x7dd0fcu: goto label_7dd0fc;
case 0x7dd100u: goto label_7dd100;
case 0x7dd104u: goto label_7dd104;
case 0x7dd108u: goto label_7dd108;
case 0x7dd10cu: goto label_7dd10c;
case 0x7dd118u: goto label_7dd118;
case 0x7dd11cu: goto label_7dd11c;
case 0x7dd120u: goto label_7dd120;
case 0x7dd124u: goto label_7dd124;
case 0x7dd12cu: goto label_7dd12c;
case 0x7dd130u: goto label_7dd130;
case 0x7dd138u: goto label_7dd138;
case 0x7dd13cu: goto label_7dd13c;
case 0x7dd140u: goto label_7dd140;
case 0x7dd144u: goto label_7dd144;
case 0x7dd148u: goto label_7dd148;
case 0x7dd14cu: goto label_7dd14c;
case 0x7dd150u: goto label_7dd150;
case 0x7dd154u: goto label_7dd154;
case 0x7dd15cu: goto label_7dd15c;
case 0x7dd160u: goto label_7dd160;
case 0x7dd168u: goto label_7dd168;
case 0x7dd16cu: goto label_7dd16c;
case 0x7dd170u: goto label_7dd170;
case 0x7dd174u: goto label_7dd174;
case 0x7dd178u: goto label_7dd178;
case 0x7dd17cu: goto label_7dd17c;
case 0x7dd180u: goto label_7dd180;
case 0x7dd184u: goto label_7dd184;
case 0x7dd188u: goto label_7dd188;
case 0x7dd18cu: goto label_7dd18c;
case 0x7dd190u: goto label_7dd190;
case 0x7dd194u: goto label_7dd194;
case 0x7dd19cu: goto label_7dd19c;
case 0x7dd1a0u: goto label_7dd1a0;
case 0x7dd1a4u: goto label_7dd1a4;
case 0x7dd1a8u: goto label_7dd1a8;
case 0x7dd1acu: goto label_7dd1ac;
case 0x7dd1b0u: goto label_7dd1b0;
case 0x7dd1b4u: goto label_7dd1b4;
case 0x7dd1bcu: goto label_7dd1bc;
case 0x7dd1c0u: goto label_7dd1c0;
case 0x7dd1c4u: goto label_7dd1c4;
case 0x7dd1c8u: goto label_7dd1c8;
case 0x7dd1ccu: goto label_7dd1cc;
case 0x7dd1d0u: goto label_7dd1d0;
case 0x7dd1d4u: goto label_7dd1d4;
case 0x7dd1d8u: goto label_7dd1d8;
case 0x7dd1dcu: goto label_7dd1dc;
case 0x7dd1e0u: goto label_7dd1e0;
case 0x7dd1e4u: goto label_7dd1e4;
case 0x7dd1e8u: goto label_7dd1e8;
case 0x7dd1ecu: goto label_7dd1ec;
case 0x7dd1f0u: goto label_7dd1f0;
case 0x7dd1f4u: goto label_7dd1f4;
case 0x7dd1f8u: goto label_7dd1f8;
case 0x7dd1fcu: goto label_7dd1fc;
case 0x7dd200u: goto label_7dd200;
case 0x7dd204u: goto label_7dd204;
case 0x7dd20cu: goto label_7dd20c;
case 0x7dd210u: goto label_7dd210;
case 0x7dd218u: goto label_7dd218;
case 0x7dd21cu: goto label_7dd21c;
case 0x7dd224u: goto label_7dd224;
case 0x7dd228u: goto label_7dd228;
case 0x7dd22cu: goto label_7dd22c;
case 0x7dd230u: goto label_7dd230;
case 0x7dd234u: goto label_7dd234;
case 0x7dd238u: goto label_7dd238;
case 0x7dd23cu: goto label_7dd23c;
case 0x7dd240u: goto label_7dd240;
case 0x7dd244u: goto label_7dd244;
case 0x7dd248u: goto label_7dd248;
case 0x7dd254u: goto label_7dd254;
case 0x7dd25cu: goto label_7dd25c;
case 0x7dd264u: goto label_7dd264;
case 0x7dd268u: goto label_7dd268;
case 0x7dd26cu: goto label_7dd26c;
case 0x7dd270u: goto label_7dd270;
case 0x7dd274u: goto label_7dd274;
default: break;
}
label_7dd0b0:
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_7dd0b8:
WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_7dd0bc:
WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_7dd0c0:
WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_7dd0c4:
WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7dd0d0:
WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 4));
label_7dd0dc:
SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7dd0e0:
ctx->pc = 0x7dd0e0u;
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7dd0e4:
label_7dd0e8:
if (ctx->pc == 0x7DD0E8u) {
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
goto label_7dd0ec;
}
SET_GPR_U32(ctx, 31, 0x7DD0ECu);
WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
PS2_PANGGIL(0x218F90u, m_main::sub_00218F90_0x218f90, 0x7DD0ECu);
label_7dd0ec:
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7dd0f0:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)126 << 16));
label_7dd0f4:
ctx->pc = 0x7dd0f4u;
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10256)));
label_7dd0fc:
if (ctx->pc == 0x7DD0FCu) {
WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
goto label_7dd100;
}
SET_GPR_U32(ctx, 31, 0x7DD100u);
WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD100u);
label_7dd100:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7dd104:
ctx->pc = 0x7dd104u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7dd108:
label_7dd10c:
if (ctx->pc == 0x7DD10Cu) {
goto label_7dd110;
}
{
const bool branch_taken_0x7dd108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7dd108) {
goto label_7dd124;
}
}
label_7dd110:
SET_GPR_U32(ctx, 31, 0x7DD118u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD118u);
label_7dd118:
ctx->pc = 0x7dd118u;
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_7dd11c:
label_7dd120:
if (ctx->pc == 0x7DD120u) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
goto label_7dd124;
}
{
const bool branch_taken_0x7dd11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
if (branch_taken_0x7dd11c) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
label_7dd124:
SET_GPR_U32(ctx, 31, 0x7DD12Cu);
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD12Cu);
label_7dd12c:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7dd130:
ctx->pc = 0x7dd130u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_7dd138:
if (ctx->pc == 0x7DD138u) {
ctx->pc = 0x7DD13Cu;
goto label_7dd13c;
}
{
const bool branch_taken_0x7dd134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x7dd134) {
ctx->pc = 0x7DD184u;
goto label_7dd184;
}
}
ctx->pc = 0x7DD13Cu;
label_7dd13c:
label_7dd140:
if (ctx->pc == 0x7DD140u) {
goto label_7dd144;
}
SET_GPR_U32(ctx, 31, 0x7DD144u);
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD144u);
label_7dd144:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7dd148:
ctx->pc = 0x7dd148u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7dd14c:
label_7dd150:
if (ctx->pc == 0x7DD150u) {
goto label_7dd154;
}
{
const bool branch_taken_0x7dd14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x7dd14c) {
ctx->pc = 0x7DD184u;
goto label_7dd184;
}
}
label_7dd154:
SET_GPR_U32(ctx, 31, 0x7DD15Cu);
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD15Cu);
label_7dd15c:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7dd160:
ctx->pc = 0x7dd160u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_7dd168:
if (ctx->pc == 0x7DD168u) {
ctx->pc = 0x7DD16Cu;
goto label_7dd16c;
}
{
const bool branch_taken_0x7dd164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x7dd164) {
ctx->pc = 0x7DD184u;
goto label_7dd184;
}
}
ctx->pc = 0x7DD16Cu;
label_7dd16c:
label_7dd170:
if (ctx->pc == 0x7DD170u) {
goto label_7dd174;
}
SET_GPR_U32(ctx, 31, 0x7DD174u);
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD174u);
label_7dd174:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7dd178:
ctx->pc = 0x7dd178u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_7dd17c:
label_7dd180:
if (ctx->pc == 0x7DD180u) {
ctx->pc = 0x7DD184u;
goto label_7dd184;
}
{
const bool branch_taken_0x7dd17c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7dd17c) {
goto label_7dd194;
}
}
ctx->pc = 0x7DD184u;
label_7dd184:
label_7dd188:
if (ctx->pc == 0x7DD188u) {
ctx->pc = 0x7DD18Cu;
goto label_7dd18c;
}
SET_GPR_U32(ctx, 31, 0x7DD18Cu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD18Cu);
ctx->pc = 0x7DD18Cu;
label_7dd18c:
label_7dd190:
if (ctx->pc == 0x7DD190u) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
goto label_7dd194;
}
{
const bool branch_taken_0x7dd18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
if (branch_taken_0x7dd18c) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
label_7dd194:
SET_GPR_U32(ctx, 31, 0x7DD19Cu);
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD19Cu);
label_7dd19c:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7dd1a0:
ctx->pc = 0x7dd1a0u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7dd1a4:
label_7dd1a8:
if (ctx->pc == 0x7DD1A8u) {
ctx->pc = 0x7DD1ACu;
goto label_7dd1ac;
}
{
const bool branch_taken_0x7dd1a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7dd1a4) {
ctx->pc = 0x7DD1E4u;
goto label_7dd1e4;
}
}
ctx->pc = 0x7DD1ACu;
label_7dd1ac:
label_7dd1b0:
if (ctx->pc == 0x7DD1B0u) {
goto label_7dd1b4;
}
SET_GPR_U32(ctx, 31, 0x7DD1B4u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD1B4u);
label_7dd1b4:
ctx->pc = 0x7dd1b4u;
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_7dd1bc:
if (ctx->pc == 0x7DD1BCu) {
ctx->pc = 0x7DD1C0u;
goto label_7dd1c0;
}
{
const bool branch_taken_0x7dd1b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7dd1b8) {
ctx->pc = 0x7DD1D4u;
goto label_7dd1d4;
}
}
ctx->pc = 0x7DD1C0u;
label_7dd1c0:
label_7dd1c4:
if (ctx->pc == 0x7DD1C4u) {
goto label_7dd1c8;
}
SET_GPR_U32(ctx, 31, 0x7DD1C8u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD1C8u);
label_7dd1c8:
ctx->pc = 0x7dd1c8u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7dd1cc:
label_7dd1d0:
if (ctx->pc == 0x7DD1D0u) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
ctx->pc = 0x7DD1D4u;
goto label_7dd1d4;
}
{
const bool branch_taken_0x7dd1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
if (branch_taken_0x7dd1cc) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD1D4u;
label_7dd1d4:
label_7dd1d8:
if (ctx->pc == 0x7DD1D8u) {
ctx->pc = 0x7DD1DCu;
goto label_7dd1dc;
}
SET_GPR_U32(ctx, 31, 0x7DD1DCu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD1DCu);
ctx->pc = 0x7DD1DCu;
label_7dd1dc:
label_7dd1e0:
if (ctx->pc == 0x7DD1E0u) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
ctx->pc = 0x7DD1E4u;
goto label_7dd1e4;
}
{
const bool branch_taken_0x7dd1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
if (branch_taken_0x7dd1dc) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD1E4u;
label_7dd1e4:
label_7dd1e8:
if (ctx->pc == 0x7DD1E8u) {
goto label_7dd1ec;
}
SET_GPR_U32(ctx, 31, 0x7DD1ECu);
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD1ECu);
label_7dd1ec:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7dd1f0:
ctx->pc = 0x7dd1f0u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7dd1f4:
label_7dd1f8:
if (ctx->pc == 0x7DD1F8u) {
ctx->pc = 0x7DD1FCu;
goto label_7dd1fc;
}
{
const bool branch_taken_0x7dd1f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7dd1f4) {
ctx->pc = 0x7DD234u;
goto label_7dd234;
}
}
ctx->pc = 0x7DD1FCu;
label_7dd1fc:
label_7dd200:
if (ctx->pc == 0x7DD200u) {
goto label_7dd204;
}
SET_GPR_U32(ctx, 31, 0x7DD204u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD204u);
label_7dd204:
ctx->pc = 0x7dd204u;
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_7dd20c:
if (ctx->pc == 0x7DD20Cu) {
goto label_7dd210;
}
{
const bool branch_taken_0x7dd208 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
if (branch_taken_0x7dd208) {
ctx->pc = 0x7DD224u;
goto label_7dd224;
}
}
label_7dd210:
SET_GPR_U32(ctx, 31, 0x7DD218u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD218u);
label_7dd218:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7dd21c:
{
const bool branch_taken_0x7dd21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
if (branch_taken_0x7dd21c) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD224u;
label_7dd224:
label_7dd228:
if (ctx->pc == 0x7DD228u) {
ctx->pc = 0x7DD22Cu;
goto label_7dd22c;
}
SET_GPR_U32(ctx, 31, 0x7DD22Cu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD22Cu);
ctx->pc = 0x7DD22Cu;
label_7dd22c:
label_7dd230:
if (ctx->pc == 0x7DD230u) {
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
ctx->pc = 0x7DD234u;
goto label_7dd234;
}
{
const bool branch_taken_0x7dd22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
if (branch_taken_0x7dd22c) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD234u;
label_7dd234:
label_7dd238:
if (ctx->pc == 0x7DD238u) {
goto label_7dd23c;
}
SET_GPR_U32(ctx, 31, 0x7DD23Cu);
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD23Cu);
label_7dd23c:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7dd240:
ctx->pc = 0x7dd240u;
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_7dd244:
label_7dd248:
if (ctx->pc == 0x7DD248u) {
goto label_7dd24c;
}
{
const bool branch_taken_0x7dd244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7dd244) {
PS2_LOMPAT(0x7dd3b0u, sub_007DD38C_0x7dd38c);
}
}
label_7dd24c:
SET_GPR_U32(ctx, 31, 0x7DD254u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD254u);
label_7dd254:
ctx->pc = 0x7dd254u;
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_7dd25c:
if (ctx->pc == 0x7DD25Cu) {
goto label_7dd260;
}
{
const bool branch_taken_0x7dd258 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd258) {
PS2_LOMPAT(0x7dd3a0u, sub_007DD38C_0x7dd38c);
}
}
label_7dd260:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
label_7dd264:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7dd268:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10000));
label_7dd26c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7dd270:
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7dd274:
{
const uint32_t jumpTarget = GPR_U32(ctx, 2);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
ctx->pc = 0x7DD27Cu;
}
void sub_007DD27C_0x7dd27c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd27cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd284u: goto label_7dd284;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD284u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD284u);
label_7dd284:
{
const bool branch_taken_0x7dd284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
if (branch_taken_0x7dd284) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD28Cu;
}
void sub_007DD28C_0x7dd28c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd28cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd294u: goto label_7dd294;
case 0x7dd2a8u: goto label_7dd2a8;
case 0x7dd2bcu: goto label_7dd2bc;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD294u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x218F90u, m_main::sub_00218F90_0x218f90, 0x7DD294u);
label_7dd294:
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
{
const bool branch_taken_0x7dd298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd298) {
goto label_7dd2b4;
}
}
SET_GPR_U32(ctx, 31, 0x7DD2A8u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD2A8u);
label_7dd2a8:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
if (branch_taken_0x7dd2ac) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
label_7dd2b4:
SET_GPR_U32(ctx, 31, 0x7DD2BCu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD2BCu);
label_7dd2bc:
{
const bool branch_taken_0x7dd2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
if (branch_taken_0x7dd2bc) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD2C4u;
}
void sub_007DD2C4_0x7dd2c4(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd2c4u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd2ccu: goto label_7dd2cc;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD2CCu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD2CCu);
label_7dd2cc:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
if (branch_taken_0x7dd2d0) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD2D8u;
}
void sub_007DD2D8_0x7dd2d8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd2d8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd2e0u: goto label_7dd2e0;
case 0x7dd2f4u: goto label_7dd2f4;
case 0x7dd308u: goto label_7dd308;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD2E0u);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x218F90u, m_main::sub_00218F90_0x218f90, 0x7DD2E0u);
label_7dd2e0:
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
{
const bool branch_taken_0x7dd2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd2e4) {
goto label_7dd300;
}
}
SET_GPR_U32(ctx, 31, 0x7DD2F4u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD2F4u);
label_7dd2f4:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
if (branch_taken_0x7dd2f8) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
label_7dd300:
SET_GPR_U32(ctx, 31, 0x7DD308u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD308u);
label_7dd308:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
if (branch_taken_0x7dd30c) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD314u;
}
void sub_007DD314_0x7dd314(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd314u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd31cu: goto label_7dd31c;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD31Cu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD31Cu);
label_7dd31c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
if (branch_taken_0x7dd320) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD328u;
}
void sub_007DD328_0x7dd328(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd328u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd330u: goto label_7dd330;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD330u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD330u);
label_7dd330:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
if (branch_taken_0x7dd334) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD33Cu;
}
void sub_007DD33C_0x7dd33c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd33cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd358u: goto label_7dd358;
case 0x7dd36cu: goto label_7dd36c;
default: break;
}
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7dd348 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd348) {
goto label_7dd364;
}
}
SET_GPR_U32(ctx, 31, 0x7DD358u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD358u);
label_7dd358:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
if (branch_taken_0x7dd35c) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
label_7dd364:
SET_GPR_U32(ctx, 31, 0x7DD36Cu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD36Cu);
label_7dd36c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
if (branch_taken_0x7dd370) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD378u;
}
void sub_007DD378_0x7dd378(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd378u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd380u: goto label_7dd380;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD380u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD380u);
label_7dd380:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
if (branch_taken_0x7dd384) {
PS2_LOMPAT(0x7dd480u, sub_007DD38C_0x7dd38c);
}
}
ctx->pc = 0x7DD38Cu;
}
void sub_007DD38C_0x7dd38c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd38cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd394u: goto label_7dd394;
case 0x7dd3a0u: goto label_7dd3a0;
case 0x7dd3a8u: goto label_7dd3a8;
case 0x7dd3b0u: goto label_7dd3b0;
case 0x7dd3b8u: goto label_7dd3b8;
case 0x7dd3d0u: goto label_7dd3d0;
case 0x7dd3ecu: goto label_7dd3ec;
case 0x7dd3f8u: goto label_7dd3f8;
case 0x7dd400u: goto label_7dd400;
case 0x7dd418u: goto label_7dd418;
case 0x7dd42cu: goto label_7dd42c;
case 0x7dd440u: goto label_7dd440;
case 0x7dd46cu: goto label_7dd46c;
case 0x7dd474u: goto label_7dd474;
case 0x7dd47cu: goto label_7dd47c;
case 0x7dd480u: goto label_7dd480;
case 0x7dd4bcu: goto label_7dd4bc;
case 0x7dd53cu: goto label_7dd53c;
case 0x7dd578u: goto label_7dd578;
case 0x7dd58cu: goto label_7dd58c;
case 0x7dd59cu: goto label_7dd59c;
case 0x7dd5a4u: goto label_7dd5a4;
case 0x7dd5acu: goto label_7dd5ac;
case 0x7dd5b4u: goto label_7dd5b4;
case 0x7dd5ccu: goto label_7dd5cc;
case 0x7dd5e4u: goto label_7dd5e4;
case 0x7dd5f0u: goto label_7dd5f0;
case 0x7dd618u: goto label_7dd618;
case 0x7dd620u: goto label_7dd620;
case 0x7dd634u: goto label_7dd634;
case 0x7dd63cu: goto label_7dd63c;
case 0x7dd644u: goto label_7dd644;
case 0x7dd64cu: goto label_7dd64c;
case 0x7dd68cu: goto label_7dd68c;
case 0x7dd694u: goto label_7dd694;
case 0x7dd6a4u: goto label_7dd6a4;
case 0x7dd6c8u: goto label_7dd6c8;
case 0x7dd700u: goto label_7dd700;
case 0x7dd730u: goto label_7dd730;
case 0x7dd740u: goto label_7dd740;
case 0x7dd75cu: goto label_7dd75c;
case 0x7dd768u: goto label_7dd768;
case 0x7dd770u: goto label_7dd770;
case 0x7dd77cu: goto label_7dd77c;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD394u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD394u);
label_7dd394:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
if (branch_taken_0x7dd398) {
goto label_7dd480;
}
}
label_7dd3a0:
SET_GPR_U32(ctx, 31, 0x7DD3A8u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD3A8u);
label_7dd3a8:
{
const bool branch_taken_0x7dd3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
if (branch_taken_0x7dd3a8) {
goto label_7dd480;
}
}
label_7dd3b0:
SET_GPR_U32(ctx, 31, 0x7DD3B8u);
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD3B8u);
label_7dd3b8:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
{
const bool branch_taken_0x7dd3c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7dd3c0) {
goto label_7dd438;
}
}
SET_GPR_U32(ctx, 31, 0x7DD3D0u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD3D0u);
label_7dd3d0:
{
const bool branch_taken_0x7dd3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x7dd3d0) {
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
goto label_7dd408;
}
}
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
{
const bool branch_taken_0x7dd3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd3dc) {
goto label_7dd3f8;
}
}
SET_GPR_U32(ctx, 31, 0x7DD3ECu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD3ECu);
label_7dd3ec:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
if (branch_taken_0x7dd3f0) {
goto label_7dd480;
}
}
label_7dd3f8:
SET_GPR_U32(ctx, 31, 0x7DD400u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD400u);
label_7dd400:
{
const bool branch_taken_0x7dd400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
if (branch_taken_0x7dd400) {
goto label_7dd480;
}
}
label_7dd408:
{
const bool branch_taken_0x7dd408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd408) {
goto label_7dd424;
}
}
SET_GPR_U32(ctx, 31, 0x7DD418u);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD418u);
label_7dd418:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
if (branch_taken_0x7dd41c) {
goto label_7dd480;
}
}
label_7dd424:
SET_GPR_U32(ctx, 31, 0x7DD42Cu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD42Cu);
label_7dd42c:
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
{
const bool branch_taken_0x7dd430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
if (branch_taken_0x7dd430) {
goto label_7dd480;
}
}
label_7dd438:
SET_GPR_U32(ctx, 31, 0x7DD440u);
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD440u);
label_7dd440:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
{
const bool branch_taken_0x7dd448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7dd448) {
goto label_7dd684;
}
}
SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
{
const bool branch_taken_0x7dd45c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd45c) {
goto label_7dd474;
}
}
SET_GPR_U32(ctx, 31, 0x7DD46Cu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD46Cu);
label_7dd46c:
{
const bool branch_taken_0x7dd46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
if (branch_taken_0x7dd46c) {
goto label_7dd480;
}
}
label_7dd474:
SET_GPR_U32(ctx, 31, 0x7DD47Cu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD47Cu);
label_7dd47c:
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7dd480:
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
{
const bool branch_taken_0x7dd4a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
if (branch_taken_0x7dd4a0) {
goto label_7dd4bc;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
{
const bool branch_taken_0x7dd4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 3, ctx->hi);
if (branch_taken_0x7dd4b4) {
goto label_7dd4c0;
}
}
label_7dd4bc:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7dd4c0:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959028));
SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x7E2818u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7E2818u, _value); } while (0); }
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
{
const bool branch_taken_0x7dd4f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
if (branch_taken_0x7dd4f8) {
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7dd50c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
{ int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
SET_GPR_U64(ctx, 4, ctx->hi);
label_7dd50c:
SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959028));
SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
{ uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_U32(ctx, 31, 0x7DD53Cu);
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10268), bits); }
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD53Cu);
label_7dd53c:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
{
const bool branch_taken_0x7dd544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7dd544) {
goto label_7dd564;
}
}
{
const bool branch_taken_0x7dd54c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
if (branch_taken_0x7dd54c) {
goto label_7dd564;
}
}
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)126 << 16));
{ uint32_t bits = FAST_READ32(0x7E2704u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x7E281Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7E281Cu, _value); } while (0); }
label_7dd564:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x7E2808u));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
{
const bool branch_taken_0x7dd570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
if (branch_taken_0x7dd570) {
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
goto label_7dd694;
}
}
label_7dd578:
SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7E280Cu));
{
const bool branch_taken_0x7dd580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd580) {
goto label_7dd69c;
}
}
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943856)));
label_7dd58c:
{
const bool branch_taken_0x7dd58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd58c) {
goto label_7dd618;
}
}
SET_GPR_U32(ctx, 31, 0x7DD59Cu);
PS2_PANGGIL(0xC57C20u, m_game::sub_00C57C20_0xc57c20, 0x7DD59Cu);
label_7dd59c:
{
const bool branch_taken_0x7dd59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd59c) {
goto label_7dd618;
}
}
label_7dd5a4:
SET_GPR_U32(ctx, 31, 0x7DD5ACu);
PS2_PANGGIL(0xCA73E0u, m_training_common::sub_00CA73E0_0xca73e0, 0x7DD5ACu);
label_7dd5ac:
SET_GPR_U32(ctx, 31, 0x7DD5B4u);
PS2_PANGGIL(0xCA7420u, m_training_common::sub_00CA7420_0xca7420, 0x7DD5B4u);
label_7dd5b4:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10288));
SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
SET_GPR_U32(ctx, 31, 0x7DD5CCu);
SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x1BEF00u, m_main::sub_001BEF00_0x1bef00, 0x7DD5CCu);
label_7dd5cc:
SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10288));
SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7dd5e4:
SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7dd5f0:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
{
const bool branch_taken_0x7dd5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
if (branch_taken_0x7dd5f4) {
goto label_7dd6b4;
}
}
SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)15) ? 1 : 0);
{
const bool branch_taken_0x7dd600 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd600) {
goto label_7dd6b4;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
{
const bool branch_taken_0x7dd60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
if (branch_taken_0x7dd60c) {
ctx->pc = 0x7DD5F0u;
if (PS2_CEK(32)) {
return;
}
goto label_7dd5f0;
}
}
label_7dd618:
SET_GPR_U32(ctx, 31, 0x7DD620u);
PS2_PANGGIL(0xC57C20u, m_game::sub_00C57C20_0xc57c20, 0x7DD620u);
label_7dd620:
{
const bool branch_taken_0x7dd620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x7dd620) {
goto label_7dd644;
}
}
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x7DD634u);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC36CC0u, m_game::sub_00C36CC0_0xc36cc0, 0x7DD634u);
label_7dd634:
SET_GPR_U32(ctx, 31, 0x7DD63Cu);
PS2_PANGGIL(0xCA73E0u, m_training_common::sub_00CA73E0_0xca73e0, 0x7DD63Cu);
label_7dd63c:
SET_GPR_U32(ctx, 31, 0x7DD644u);
PS2_PANGGIL(0xCA7420u, m_training_common::sub_00CA7420_0xca7420, 0x7DD644u);
label_7dd644:
SET_GPR_U32(ctx, 31, 0x7DD64Cu);
PS2_PANGGIL(0xC57C20u, m_game::sub_00C57C20_0xc57c20, 0x7DD64Cu);
label_7dd64c:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)126 << 16));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x7E280Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7E280Cu, _value); } while (0);
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x7E2808u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7E2808u, _value); } while (0);
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
{ uint32_t bits = FAST_READ32(0x7E281Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x7E2818u));
{ float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x7E2824u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7E2824u, _value); } while (0); }
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
{
const bool branch_taken_0x7dd67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10272), GPR_U32(ctx, 5));
if (branch_taken_0x7dd67c) {
goto label_7dd798;
}
}
label_7dd684:
SET_GPR_U32(ctx, 31, 0x7DD68Cu);
PS2_PANGGIL(0xC57C10u, m_game::sub_00C57C10_0xc57c10, 0x7DD68Cu);
label_7dd68c:
{
const bool branch_taken_0x7dd68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7dd68c) {
ctx->pc = 0x7DD480u;
if (PS2_CEK(32)) {
return;
}
goto label_7dd480;
}
}
label_7dd694:
{
const bool branch_taken_0x7dd694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 28), 4294943856), GPR_U32(ctx, 2));
if (branch_taken_0x7dd694) {
ctx->pc = 0x7DD578u;
if (PS2_CEK(32)) {
return;
}
goto label_7dd578;
}
}
label_7dd69c:
SET_GPR_U32(ctx, 31, 0x7DD6A4u);
PS2_PANGGIL(0xC57C20u, m_game::sub_00C57C20_0xc57c20, 0x7DD6A4u);
label_7dd6a4:
{
const bool branch_taken_0x7dd6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
if (branch_taken_0x7dd6a4) {
ctx->pc = 0x7DD5A4u;
if (PS2_CEK(32)) {
return;
}
goto label_7dd5a4;
}
}
{
const bool branch_taken_0x7dd6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943856)));
if (branch_taken_0x7dd6ac) {
ctx->pc = 0x7DD58Cu;
if (PS2_CEK(32)) {
return;
}
goto label_7dd58c;
}
}
label_7dd6b4:
{
const bool branch_taken_0x7dd6b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd6b4) {
goto label_7dd6e0;
}
}
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
{
const bool branch_taken_0x7dd6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
if (branch_taken_0x7dd6c0) {
goto label_7dd764;
}
}
label_7dd6c8:
WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 22));
SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 128));
SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_7dd6e0:
SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
{
const bool branch_taken_0x7dd6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
if (branch_taken_0x7dd6e8) {
ctx->pc = 0x7DD5E4u;
if (PS2_CEK(32)) {
return;
}
goto label_7dd5e4;
}
}
SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
SET_GPR_U32(ctx, 31, 0x7DD700u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
PS2_PANGGIL(0xCB9350u, m_training_common::sub_00CB9350_0xcb9350, 0x7DD700u);
label_7dd700:
SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 160)));
SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
SET_GPR_U32(ctx, 31, 0x7DD730u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10264));
PS2_PANGGIL(0xCA7540u, m_training_common::sub_00CA7540_0xca7540, 0x7DD730u);
label_7dd730:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
WRITE32(ADD32(GPR_U32(ctx, 28), 4294943856), GPR_U32(ctx, 0));
SET_GPR_U32(ctx, 31, 0x7DD740u);
WRITE32(ADD32(GPR_U32(ctx, 3), 10240), GPR_U32(ctx, 2));
PS2_PANGGIL(0x257C60u, m_main::sub_00257C60_0x257c60, 0x7DD740u);
label_7dd740:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
{
const bool branch_taken_0x7dd748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
if (branch_taken_0x7dd748) {
ctx->pc = 0x7DD618u;
if (PS2_CEK(32)) {
return;
}
goto label_7dd618;
}
}
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
SET_GPR_U32(ctx, 31, 0x7DD75Cu);
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0xC36CC0u, m_game::sub_00C36CC0_0xc36cc0, 0x7DD75Cu);
label_7dd75c:
{
const bool branch_taken_0x7dd75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd75c) {
ctx->pc = 0x7DD618u;
if (PS2_CEK(32)) {
return;
}
goto label_7dd618;
}
}
label_7dd764:
SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7dd768:
SET_GPR_U32(ctx, 31, 0x7DD770u);
SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
PS2_PANGGIL(0x1E6F60u, m_main::sub_001E6F60_0x1e6f60, 0x7DD770u);
label_7dd770:
SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
SET_GPR_U32(ctx, 31, 0x7DD77Cu);
SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
PS2_PANGGIL(0x121070u, m_main::sub_00121070_0x121070, 0x7DD77Cu);
label_7dd77c:
SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
{
const bool branch_taken_0x7dd784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
if (branch_taken_0x7dd784) {
ctx->pc = 0x7DD768u;
if (PS2_CEK(32)) {
return;
}
goto label_7dd768;
}
}
{
const bool branch_taken_0x7dd78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd78c) {
ctx->pc = 0x7DD6C8u;
if (PS2_CEK(32)) {
return;
}
goto label_7dd6c8;
}
}
label_7dd798:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7dd7d0u;
}
void sub_007DD7D0_0x7dd7d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
PS2_LOMPAT(0xCA7420u, m_training_common::sub_00CA7420_0xca7420);
ctx->pc = 0x7dd7e0u;
}
void sub_007DD7E0_0x7dd7e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd7e0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd7e8u: goto label_7dd7e8;
case 0x7dd7ecu: goto label_7dd7ec;
case 0x7dd7f4u: goto label_7dd7f4;
case 0x7dd7f8u: goto label_7dd7f8;
case 0x7dd808u: goto label_7dd808;
case 0x7dd80cu: goto label_7dd80c;
case 0x7dd810u: goto label_7dd810;
default: break;
}
label_7dd7e0:
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7dd7e8:
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_7dd7ec:
ctx->pc = 0x7dd7ecu;
SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
label_7dd7f4:
if (ctx->pc == 0x7DD7F4u) {
goto label_7dd7f8;
}
{
const bool branch_taken_0x7dd7f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
if (branch_taken_0x7dd7f0) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7dd7f8:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10048));
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7dd808:
ctx->pc = 0x7dd808u;
SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7dd80c:
label_7dd810:
if (ctx->pc == 0x7DD810u) {
goto label_fallthrough_0x7dd80c;
}
{
const uint32_t jumpTarget = GPR_U32(ctx, 3);
PS2_LOMPAT(jumpTarget, PS2_TABEL(jumpTarget));
}
label_fallthrough_0x7dd80c:
ctx->pc = 0x7DD814u;
}
void sub_007DD814_0x7dd814(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd814u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd81cu: goto label_7dd81c;
case 0x7dd844u: goto label_7dd844;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD81Cu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x1C3EB0u, m_main::sub_001C3EB0_0x1c3eb0, 0x7DD81Cu);
label_7dd81c:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7dd820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0x7dd820) {
goto label_7dd830;
}
}
{
const bool branch_taken_0x7dd828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
if (branch_taken_0x7dd828) {
goto label_7dd844;
}
}
label_7dd830:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959008));
{
const bool branch_taken_0x7dd83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd83c) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7dd844:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958080));
{
const bool branch_taken_0x7dd84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd84c) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD854u;
}
void sub_007DD854_0x7dd854(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959936));
{
const bool branch_taken_0x7dd860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd860) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD868u;
}
void sub_007DD868_0x7dd868(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960608));
{
const bool branch_taken_0x7dd874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd874) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD87Cu;
}
void sub_007DD87C_0x7dd87c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd87cu, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd884u: goto label_7dd884;
case 0x7dd898u: goto label_7dd898;
case 0x7dd8acu: goto label_7dd8ac;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD884u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x1C3EB0u, m_main::sub_001C3EB0_0x1c3eb0, 0x7DD884u);
label_7dd884:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7dd888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0x7dd888) {
goto label_7dd898;
}
}
{
const bool branch_taken_0x7dd890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
if (branch_taken_0x7dd890) {
goto label_7dd8ac;
}
}
label_7dd898:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961408));
{
const bool branch_taken_0x7dd8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd8a4) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7dd8ac:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961008));
{
const bool branch_taken_0x7dd8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd8b4) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD8BCu;
}
void sub_007DD8BC_0x7dd8bc(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961808));
{
const bool branch_taken_0x7dd8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd8c8) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD8D0u;
}
void sub_007DD8D0_0x7dd8d0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd8d0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd8d8u: goto label_7dd8d8;
case 0x7dd8ecu: goto label_7dd8ec;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD8D8u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x1C3EB0u, m_main::sub_001C3EB0_0x1c3eb0, 0x7DD8D8u);
label_7dd8d8:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7dd8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0x7dd8dc) {
goto label_7dd8ec;
}
}
{
const bool branch_taken_0x7dd8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
if (branch_taken_0x7dd8e4) {
goto label_7dd900;
}
}
label_7dd8ec:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962608));
{
const bool branch_taken_0x7dd8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd8f8) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7dd900:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962080));
{
const bool branch_taken_0x7dd908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd908) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD910u;
}
void sub_007DD910_0x7dd910(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963136));
{
const bool branch_taken_0x7dd91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd91c) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD924u;
}
void sub_007DD924_0x7dd924(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd924u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd92cu: goto label_7dd92c;
case 0x7dd940u: goto label_7dd940;
case 0x7dd954u: goto label_7dd954;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD92Cu);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x1C3EB0u, m_main::sub_001C3EB0_0x1c3eb0, 0x7DD92Cu);
label_7dd92c:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7dd930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0x7dd930) {
goto label_7dd940;
}
}
{
const bool branch_taken_0x7dd938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
if (branch_taken_0x7dd938) {
goto label_7dd954;
}
}
label_7dd940:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964192));
{
const bool branch_taken_0x7dd94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd94c) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7dd954:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963664));
{
const bool branch_taken_0x7dd95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd95c) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD964u;
}
void sub_007DD964_0x7dd964(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964720));
{
const bool branch_taken_0x7dd970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd970) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD978u;
}
void sub_007DD978_0x7dd978(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965776));
{
const bool branch_taken_0x7dd984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd984) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD98Cu;
}
void sub_007DD98C_0x7dd98c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966304));
{
const bool branch_taken_0x7dd998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd998) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD9A0u;
}
void sub_007DD9A0_0x7dd9a0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd9a0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd9a8u: goto label_7dd9a8;
case 0x7dd9bcu: goto label_7dd9bc;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD9A8u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x1C3EB0u, m_main::sub_001C3EB0_0x1c3eb0, 0x7DD9A8u);
label_7dd9a8:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7dd9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0x7dd9ac) {
goto label_7dd9bc;
}
}
{
const bool branch_taken_0x7dd9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
if (branch_taken_0x7dd9b4) {
goto label_7dd9d0;
}
}
label_7dd9bc:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1664));
{
const bool branch_taken_0x7dd9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd9c8) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7dd9d0:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966704));
{
const bool branch_taken_0x7dd9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dd9d8) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DD9E0u;
}
void sub_007DD9E0_0x7dd9e0(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dd9e0u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dd9e8u: goto label_7dd9e8;
case 0x7dd9fcu: goto label_7dd9fc;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DD9E8u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x1C3EB0u, m_main::sub_001C3EB0_0x1c3eb0, 0x7DD9E8u);
label_7dd9e8:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7dd9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0x7dd9ec) {
goto label_7dd9fc;
}
}
{
const bool branch_taken_0x7dd9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
if (branch_taken_0x7dd9f4) {
goto label_7dda10;
}
}
label_7dd9fc:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4064));
{
const bool branch_taken_0x7dda08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dda08) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7dda10:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3920));
{
const bool branch_taken_0x7dda18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dda18) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDA20u;
}
void sub_007DDA20_0x7dda20(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dda20u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dda28u: goto label_7dda28;
case 0x7dda50u: goto label_7dda50;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DDA28u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x1C3EB0u, m_main::sub_001C3EB0_0x1c3eb0, 0x7DDA28u);
label_7dda28:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7dda2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0x7dda2c) {
goto label_7dda3c;
}
}
{
const bool branch_taken_0x7dda34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
if (branch_taken_0x7dda34) {
goto label_7dda50;
}
}
label_7dda3c:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4480));
{
const bool branch_taken_0x7dda48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dda48) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7dda50:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4208));
{
const bool branch_taken_0x7dda58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dda58) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDA60u;
}
void sub_007DDA60_0x7dda60(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4752));
{
const bool branch_taken_0x7dda6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dda6c) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDA74u;
}
void sub_007DDA74_0x7dda74(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4896));
{
const bool branch_taken_0x7dda80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7dda80) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDA88u;
}
void sub_007DDA88_0x7dda88(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7dda88u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7dda90u: goto label_7dda90;
case 0x7ddaa4u: goto label_7ddaa4;
case 0x7ddab8u: goto label_7ddab8;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DDA90u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x1C3EB0u, m_main::sub_001C3EB0_0x1c3eb0, 0x7DDA90u);
label_7dda90:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7dda94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0x7dda94) {
goto label_7ddaa4;
}
}
{
const bool branch_taken_0x7dda9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
if (branch_taken_0x7dda9c) {
goto label_7ddab8;
}
}
label_7ddaa4:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5440));
{
const bool branch_taken_0x7ddab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddab0) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7ddab8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5040));
{
const bool branch_taken_0x7ddac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddac0) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDAC8u;
}
void sub_007DDAC8_0x7ddac8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ddac8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ddad0u: goto label_7ddad0;
case 0x7ddae4u: goto label_7ddae4;
case 0x7ddaf8u: goto label_7ddaf8;
default: break;
}
SET_GPR_U32(ctx, 31, 0x7DDAD0u);
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
PS2_PANGGIL(0x1C3EB0u, m_main::sub_001C3EB0_0x1c3eb0, 0x7DDAD0u);
label_7ddad0:
SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
{
const bool branch_taken_0x7ddad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
if (branch_taken_0x7ddad4) {
goto label_7ddae4;
}
}
{
const bool branch_taken_0x7ddadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
if (branch_taken_0x7ddadc) {
goto label_7ddaf8;
}
}
label_7ddae4:
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
{
const bool branch_taken_0x7ddaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddaf0) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
label_7ddaf8:
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5840));
{
const bool branch_taken_0x7ddb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddb00) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDB08u;
}
void sub_007DDB08_0x7ddb08(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6640));
{
const bool branch_taken_0x7ddb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddb14) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDB1Cu;
}
void sub_007DDB1C_0x7ddb1c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6912));
{
const bool branch_taken_0x7ddb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddb28) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDB30u;
}
void sub_007DDB30_0x7ddb30(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7312));
{
const bool branch_taken_0x7ddb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddb3c) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDB44u;
}
void sub_007DDB44_0x7ddb44(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7984));
{
const bool branch_taken_0x7ddb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddb50) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDB58u;
}
void sub_007DDB58_0x7ddb58(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8512));
{
const bool branch_taken_0x7ddb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddb64) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDB6Cu;
}
void sub_007DDB6C_0x7ddb6c(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8912));
{
const bool branch_taken_0x7ddb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddb78) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDB80u;
}
void sub_007DDB80_0x7ddb80(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9312));
{
const bool branch_taken_0x7ddb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddb8c) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDB94u;
}
void sub_007DDB94_0x7ddb94(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9584));
{
const bool branch_taken_0x7ddba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
WRITE32(ADD32(GPR_U32(ctx, 3), 10256), GPR_U32(ctx, 4));
if (branch_taken_0x7ddba0) {
PS2_LOMPAT(0x7ddbb8u, sub_007DDBA8_0x7ddba8);
}
}
ctx->pc = 0x7DDBA8u;
}
void sub_007DDBA8_0x7ddba8(uint8_t* PS2_RESTRICT rdram, PS2_NE R5900Context* PS2_RESTRICT ctx, PS2Runtime* runtime) {
if (__builtin_expect(ctx->pc != 0x7ddba8u, 0)) switch (ps2Lanjut(ctx->pc)) {
case 0x7ddbb8u: goto label_7ddbb8;
default: break;
}
SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9728));
do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x7E2810u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7E2810u, _value); } while (0);
label_7ddbb8:
SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
{
const uint32_t jumpTarget = GPR_U32(ctx, 31);
SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
ctx->pc = jumpTarget;
return;
}
ctx->pc = 0x7ddc00u;
}
}
