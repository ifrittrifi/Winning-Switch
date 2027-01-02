#version 450
// Satu shader untuk semua keadaan; percabangannya ditentukan konstanta spesialisasi sehingga hilang saat pipeline dibuat.
layout(constant_id = 0) const int TME = 0;
layout(constant_id = 1) const int TFX = 0;
layout(constant_id = 2) const int TCC = 1;
layout(constant_id = 3) const int KABUT = 0;
layout(constant_id = 4) const int ATST = 1;
layout(constant_id = 5) const int AREF = 0;
layout(constant_id = 6) const int CAMPUR = 0;
layout(constant_id = 7) const int KHUSUS = 0;   // KH_* di gs_rekam.h
layout(constant_id = 8) const int KLEM_U = 0;     // texel terakhir (REGION_CLAMP)
layout(constant_id = 9) const int KLEM_V = 0;
layout(constant_id = 10) const int TEX_W = 512;
layout(constant_id = 11) const int TEX_H = 512;
layout(location = 0) in vec4 warna;
layout(location = 1) in vec3 stq;
layout(location = 2) in float kabut;
layout(location = 0) out vec4 keluar;
layout(set = 0, binding = 0) uniform sampler2D tex;
layout(set = 1, binding = 0) uniform sampler2D tujuan;   // salinan target, hanya untuk uji alfa tujuan (DATE)
layout(push_constant) uniform P { vec4 skala; vec4 fogcol; } p;
const float S = 255.0 / 128.0;
void main() {
    if ((KHUSUS & 64) != 0) {                             // KH_PULIH: kembalikan piksel yang ditolak DATE, dari salinan di slot 0
        vec4 d = texelFetch(tex, ivec2(gl_FragCoord.xy), 0);
        if ((d.a > 0.998) != ((KHUSUS & 2) != 0)) discard;
        keluar = d;
        return;
    }
    if ((KHUSUS & 6) != 0) {
        bool satu = texelFetch(tujuan, ivec2(gl_FragCoord.xy), 0).a > 0.998;   // alfa target disimpan a/128: bit 7 menyala = 1.0
        if (satu == ((KHUSUS & 2) != 0)) discard;
    }
    vec3 c = warna.rgb;
    float a = warna.a;
    if (TME != 0) {
        vec2 uv = stq.xy / stq.z;
        if ((KHUSUS & 8) != 0) uv = clamp(uv, 0.5 / vec2(TEX_W, TEX_H), (vec2(KLEM_U, KLEM_V) + 0.5) / vec2(TEX_W, TEX_H));
        vec4 t = texture(tex, uv);
        if ((KHUSUS & 32) != 0) t.a *= 128.0 / 255.0;
        if (TFX == 0) { c = t.rgb * c * S; a = TCC != 0 ? t.a * a * S : a; }
        else if (TFX == 1) { c = t.rgb; a = TCC != 0 ? t.a : a; }
        else { c = t.rgb * c * S + a; a = TCC != 0 ? (TFX == 2 ? t.a + a : t.a) : a; }
        a = min(a, 1.0);
    }
    if (ATST != 1) {
        float n = floor(a * 255.0 + 0.5), r = float(AREF);
        bool lulus = ATST == 2 ? n < r : ATST == 3 ? n <= r : ATST == 4 ? n == r : ATST == 5 ? n >= r : ATST == 6 ? n > r : ATST == 7 ? n != r : false;
        if (!lulus) discard;
    }
    c = min(c, vec3(1.0));
    if (KABUT != 0) c = mix(p.fogcol.rgb, c, kabut);
    float f = a * S, k = min(f, 1.0);
    if ((KHUSUS & 16) != 0) k = f > 0.998 ? 1.0 : 0.0;   // target 16 bit: alfa satu bit
    if ((KHUSUS & 1) != 0) k = 1.0;                      // FBA
    if (CAMPUR == 2) keluar = vec4(c * f, k);
    else keluar = vec4(c, CAMPUR == 1 ? min(f, 1.0) : k);
}
