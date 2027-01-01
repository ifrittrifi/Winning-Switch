#version 450
layout(location = 0) in vec3 pos;
layout(location = 1) in vec3 stq;
layout(location = 2) in vec4 warna;
layout(location = 3) in uint kabut;
layout(location = 0) out vec4 oWarna;
layout(location = 1) out vec3 oStq;
layout(location = 2) out float oKabut;
layout(push_constant) uniform P { vec4 skala; vec4 fogcol; vec4 klem; } p;
void main() {
    gl_Position = vec4(pos.xy * p.skala.xy + p.skala.zw, pos.z, 1.0);
    oWarna = warna;
    oStq = stq;
    oKabut = float(kabut) * (1.0 / 255.0);
}
