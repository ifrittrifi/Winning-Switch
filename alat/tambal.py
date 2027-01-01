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
