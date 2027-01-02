#version 450
// Efek latar kabur: game menggambar 5-10 salinan layar yang digeser sedikit, satu per satu. Di sini semuanya dihitung sekali jalan
// dengan urutan dan rumus yang sama, sehingga target hanya ditulis sekali.
layout(constant_id = 0) const int JUMLAH = 10;
layout(location = 1) in vec3 pos;                 // koordinat GS
layout(location = 0) out vec4 keluar;
layout(set = 0, binding = 0) uniform sampler2D tex;
layout(push_constant) uniform P { layout(offset = 32) vec4 ukuran; uvec4 lapis[5]; } p;   // ukuran: uv per piksel, lebar, tinggi
void main() {
    vec4 d = vec4(0.0);
    for (int i = 0; i < JUMLAH; ++i) {
        uvec2 l = (i & 1) == 0 ? p.lapis[i >> 1].xy : p.lapis[i >> 1].zw;
        vec2 q = pos.xy - vec2(float(int(l.x << 16) >> 16), float(int(l.x) >> 16)) / 16.0;
        if (q.x < 0.0 || q.y < 0.0 || q.x >= p.ukuran.z || q.y >= p.ukuran.w) continue;
        uint date = l.y >> 27 & 3u;
        if (date != 0u && (d.a > 0.998) != (date == 2u)) continue;
        vec4 t = textureLod(tex, q * p.ukuran.xy, 0.0);
        float a = t.a * (128.0 / 255.0), n = floor(a * 255.0 + 0.5), r = float(l.y >> 19 & 255u);
        uint atst = l.y >> 16 & 7u;
        if (atst == 2u && !(n < r) || atst == 3u && !(n <= r) || atst == 4u && n != r || atst == 5u && !(n >= r) || atst == 6u && !(n > r) || atst == 7u && n == r) continue;
        vec3 c = min(t.rgb * (float(l.y >> 8 & 255u) / 128.0), vec3(1.0));
        d.rgb = mix(d.rgb, c, float(l.y & 255u) / 128.0);
        d.a = (l.y >> 30 & 1u) != 0u ? 1.0 : (l.y >> 31) != 0u ? (t.a > 0.998 ? 1.0 : 0.0) : min(t.a, 1.0);
    }
    keluar = d;
}
