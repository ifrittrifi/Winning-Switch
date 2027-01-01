# Tambalan kecil pada kode terjemahan: (modul, awal fungsi, [(lama, baru), ...]); 'lama' harus muncul tepat sekali.
# Layar lebar tanpa melar: skala X proyeksi dikali g_lebarX (0,75 pada 16:9), jadi bidang pandang yang melebar.
_X='extern float g_lebarX;\n'
TAMBAL=[
('main',0x1255D0,[
 ('ctx->f[13] = FPU_MOV_S(ctx->f[22]);\nSET_GPR_U32(ctx, 31, 0x1257ACu);','ctx->f[13] = FPU_MUL_S(ctx->f[22], ::g_lebarX);\nSET_GPR_U32(ctx, 31, 0x1257ACu);'),
 ('ctx->f[13] = FPU_MOV_S(ctx->f[22]);\nctx->f[14] = FPU_MOV_S(ctx->f[26]);\nctx->f[12]','ctx->f[13] = FPU_MUL_S(ctx->f[22], ::g_lebarX);\nctx->f[14] = FPU_MOV_S(ctx->f[26]);\nctx->f[12]'),
 ('ctx->f[4] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }','ctx->f[4] = FPU_MUL_S(FPU_DIV_S(ctx->f[5], ctx->f[4]), ::g_lebarX); }'),
]),
# Gim menunggu vsync dengan berputar membaca penghitung (93 ribu putaran per frame): waktu maya langsung dimajukan ke kejadian berikutnya.
('main',0x1397D0,[
 ('ctx->pc = 0x139AC8u;\nif (PS2_CEK(32)) {','ctx->pc = 0x139AC8u;\nif (::ps2Menunggu(runtime)) {'),
 ('ctx->pc = 0x139AE8u;\nif (PS2_CEK(32)) {','ctx->pc = 0x139AE8u;\nif (::ps2Menunggu(runtime)) {'),
 ('ctx->pc = 0x139B18u;\nif (PS2_CEK(32)) {','ctx->pc = 0x139B18u;\nif (::ps2Menunggu(runtime)) {'),
]),
]

# Daftar sumber daya game (0x4EA810: 2 x 2 daftar berantai) dicari 500x per frame dengan menelusuri simpul satu per satu
# (23 ribu simpul per frame). sub_00144870 memakai indeks (ganti.cpp); setiap tulisan di modul pemiliknya menandai indeks basi.
import re
DAFTAR_CARI=0x144870
DAFTAR_UBAH=(0x142800,0x144870)
def tandaiDaftar(t):
    t=re.sub(r'(?m)^(PS2_PANGGIL\(0x1BE[0-9A-F]{3}u.*)$',r'++::g_daftarUbah; \1',t)   # memset/memcpy
    return re.sub(r'(\bWRITE(?:8|16|32|64|128)\(ADD32\(GPR_U32\(ctx, (?!29\))\d+\), \d+\), (?:[^;]*?)\);)',r'\1 ++::g_daftarUbah;',t)
def gantiCari(t):
    a=t.index('SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0)')
    return t[:a]+'if (::ps2CariDaftar(rdram, ctx)) return;\n'+t[a:]
