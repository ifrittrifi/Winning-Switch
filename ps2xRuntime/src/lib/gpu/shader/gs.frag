#version 450
// Satu shader untuk semua keadaan; percabangannya ditentukan konstanta spesialisasi sehingga hilang saat pipeline dibuat.
layout(constant_id = 0) const int TME = 0;
layout(constant_id = 1) const int TFX = 0;
layout(constant_id = 2) const int TCC = 1;
layout(constant_id = 3) const int KABUT = 0;
layout(constant_id = 4) const int ATST = 1;
layout(constant_id = 5) const int AREF = 0;
layout(constant_id = 6) const int CAMPUR = 0;
layout(location = 0) in vec4 warna;
layout(location = 1) in vec3 stq;
layout(location = 2) in float kabut;
layout(location = 0) out vec4 keluar;
layout(set = 0, binding = 0) uniform sampler2D tex;
layout(push_constant) uniform P { vec4 skala; vec4 fogcol; } p;
const float S = 255.0 / 128.0;
void main() {
    vec3 c = warna.rgb;
    float a = warna.a;
    if (TME != 0) {
        vec4 t = texture(tex, stq.xy / stq.z);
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
    float f = a * S;
    if (CAMPUR == 2) keluar = vec4(c * f, min(f, 1.0));
    else keluar = vec4(c, min(f, 1.0));
}
