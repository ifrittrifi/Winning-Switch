#version 450
// Efek latar kabur. Game menggambar 5-10 salinan layar yang digeser ke target lain, lalu menempelnya kembali ke latar dengan uji alfa.
// Menempel dari target lain selalu hitam di Switch, jadi semuanya dihitung di sini dari SATU tekstur: salinan layar itu sendiri.
// Keadaan tiap lapisan (campuran, uji alfa, DATE) konstan, sehingga tidak ada percabangan saat berjalan.
layout(constant_id = 0) const uint L0 = 0u;
layout(constant_id = 1) const uint L1 = 0u;
layout(constant_id = 2) const uint L2 = 0u;
layout(constant_id = 3) const uint L3 = 0u;
layout(constant_id = 4) const uint L4 = 0u;
layout(constant_id = 5) const uint L5 = 0u;
layout(constant_id = 6) const uint L6 = 0u;
layout(constant_id = 7) const uint L7 = 0u;
layout(constant_id = 8) const uint L8 = 0u;
layout(constant_id = 9) const uint L9 = 0u;
layout(constant_id = 10) const int JUMLAH = 10;
layout(constant_id = 11) const int TOPENG = 0;    // alfa di bawah nilai ini juga termasuk latar
layout(location = 0) in vec4 warna;
layout(location = 1) in vec3 stq;
layout(location = 0) out vec4 keluar;
layout(set = 0, binding = 0) uniform sampler2D tex;
layout(push_constant) uniform P {
    layout(offset = 32) vec4 ukuran;              // uv per piksel GS, lebar dan tinggi lapisan
    vec4 lain;                                    // 1/ukuran tekstur, ukuran tekstur tempel menurut game
    vec4 geser[5];                                // letak tiap lapisan (piksel GS)
} p;
vec4 ambil(vec2 q) { return textureLod(tex, q * p.ukuran.xy, 0.0); }
vec4 lapis(vec4 d, vec4 t, vec2 q, uint l, bool awal) {
    uint atst = l >> 16 & 7u, date = l >> 27 & 3u;
    float n = floor(t.a * 128.0 + 0.5), r = float(l >> 19 & 255u);
    bool lulus = awal || (q.x >= 0.0 && q.y >= 0.0 && q.x < p.ukuran.z && q.y < p.ukuran.w);
    if (atst == 2u) lulus = lulus && n < r;
    if (atst == 3u) lulus = lulus && n <= r;
    if (atst == 4u) lulus = lulus && n == r;
    if (atst == 5u) lulus = lulus && n >= r;
    if (atst == 6u) lulus = lulus && n > r;
    if (atst == 7u) lulus = lulus && n != r;
    if (date == 1u) lulus = lulus && d.a <= 0.998;
    if (date == 2u) lulus = lulus && d.a > 0.998;
    float k = (l >> 30 & 1u) != 0u ? 1.0 : (l >> 31) != 0u ? (t.a > 0.998 ? 1.0 : 0.0) : t.a;
    vec3 c = min(t.rgb * (float(l >> 8 & 255u) / 128.0), vec3(1.0));
    vec4 b = vec4(mix(d.rgb, c, float(l & 255u) / 128.0), k);
    return lulus ? b : d;
}
void main() {
    float ad = textureLod(tex, gl_FragCoord.xy * p.lain.xy, 0.0).a;
    if (!(ad > 0.998 || (TOPENG != 0 && floor(ad * 128.0 + 0.5) < float(TOPENG)))) discard;
    vec2 a = stq.xy / stq.z * p.lain.zw - 0.5;
    vec2 q0 = a - p.geser[0].xy, q1 = a - p.geser[0].zw, q2 = a - p.geser[1].xy, q3 = a - p.geser[1].zw, q4 = a - p.geser[2].xy;
    vec2 q5 = a - p.geser[2].zw, q6 = a - p.geser[3].xy, q7 = a - p.geser[3].zw, q8 = a - p.geser[4].xy, q9 = a - p.geser[4].zw;
    vec4 t0 = ambil(q0), t1 = vec4(0), t2 = vec4(0), t3 = vec4(0), t4 = vec4(0), t5 = vec4(0), t6 = vec4(0), t7 = vec4(0), t8 = vec4(0), t9 = vec4(0);
    if (JUMLAH > 1) t1 = ambil(q1);
    if (JUMLAH > 2) t2 = ambil(q2);
    if (JUMLAH > 3) t3 = ambil(q3);
    if (JUMLAH > 4) t4 = ambil(q4);
    if (JUMLAH > 5) t5 = ambil(q5);
    if (JUMLAH > 6) t6 = ambil(q6);
    if (JUMLAH > 7) t7 = ambil(q7);
    if (JUMLAH > 8) t8 = ambil(q8);
    if (JUMLAH > 9) t9 = ambil(q9);
    vec4 d = lapis(vec4(0.0), t0, q0, L0, true);
    if (JUMLAH > 1) d = lapis(d, t1, q1, L1, false);
    if (JUMLAH > 2) d = lapis(d, t2, q2, L2, false);
    if (JUMLAH > 3) d = lapis(d, t3, q3, L3, false);
    if (JUMLAH > 4) d = lapis(d, t4, q4, L4, false);
    if (JUMLAH > 5) d = lapis(d, t5, q5, L5, false);
    if (JUMLAH > 6) d = lapis(d, t6, q6, L6, false);
    if (JUMLAH > 7) d = lapis(d, t7, q7, L7, false);
    if (JUMLAH > 8) d = lapis(d, t8, q8, L8, false);
    if (JUMLAH > 9) d = lapis(d, t9, q9, L9, false);
    keluar = vec4(min(d.rgb * warna.rgb * (255.0 / 128.0), vec3(1.0)), 1.0);
}
