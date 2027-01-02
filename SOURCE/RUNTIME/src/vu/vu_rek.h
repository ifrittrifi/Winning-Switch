// Dukungan untuk mikroprogram VU yang sudah diterjemahkan ke C++ (lihat TOOLS/recomp/vu2cpp.py).
#pragma once
#include <cmath>
#include <cstdint>
#include <cstring>
#include <limits>

struct VuRek
{
    uint8_t *data;
    void *kt;               // penerima XGKICK
    float (*vf)[4];
    float *acc, *q, *i;
    int32_t *vi;
    uint32_t *cw, *cv, *status;
    uint32_t pc, top, itop;
    bool lanjut;            // true: sisa program harus dilanjutkan penafsir dari pc
};
void vuKirimGif(void *kt, uint8_t *data, uint32_t qw);
#define kirim vuKirimGif

static inline float bitf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static inline float vuJepit(float f)
{
    const float m = std::numeric_limits<float>::max();
    return f > m ? m : f < -m ? -m : f;
}
static inline float vuBagi(float a, float b)
{
    if (b == 0.0f)
        return std::signbit(a) != std::signbit(b) ? -std::numeric_limits<float>::max() : std::numeric_limits<float>::max();
    return vuJepit(a / b);
}
static inline float vuRsqrt(float a, float b)
{
    const float d = std::sqrt(std::fabs(b));
    if (d == 0.0f)
        return std::signbit(a) ? -std::numeric_limits<float>::max() : std::numeric_limits<float>::max();
    return vuJepit(a / d);
}

#if defined(__aarch64__)
#include <arm_neon.h>
typedef float32x4_t V;
static inline V VSET4(float x, float y, float z, float w) { const float f[4] = {x, y, z, w}; return vld1q_f32(f); }
#define VSET(x) vdupq_n_f32(x)
#define VSETI(x) vreinterpretq_f32_s32(vdupq_n_s32(x))
#define LDV(p) vld1q_f32(p)
#define SDV(p, v) vst1q_f32(p, v)
#define BC(v, n) vdupq_laneq_f32(v, n)
#define LN(v, n) vgetq_lane_f32(v, n)
#define LNI(v, n) vgetq_lane_s32(vreinterpretq_s32_f32(v), n)
#define ADDV vaddq_f32
#define SUBV vsubq_f32
#define MULV vmulq_f32
#define MAXV vmaxq_f32
#define MINV vminq_f32
#define ABSV vabsq_f32
#define ITOF(v, s) vmulq_n_f32(vcvtq_f32_s32(vreinterpretq_s32_f32(v)), s)
#define FTOI(v, s) vreinterpretq_f32_s32(vcvtq_s32_f32(vmulq_n_f32(v, s)))
#define MR32V(v) vextq_f32(v, v, 1)
template <int M> static inline V vuBlend(V a, V b)
{
    static constexpr uint32_t m[4] = {M & 1 ? ~0u : 0u, M & 2 ? ~0u : 0u, M & 4 ? ~0u : 0u, M & 8 ? ~0u : 0u};
    if constexpr (M == 1) return vcopyq_laneq_f32(a, 0, b, 0);
    else if constexpr (M == 2) return vcopyq_laneq_f32(a, 1, b, 1);
    else if constexpr (M == 4) return vcopyq_laneq_f32(a, 2, b, 2);
    else if constexpr (M == 8) return vcopyq_laneq_f32(a, 3, b, 3);
    else if constexpr (M == 7) return vcopyq_laneq_f32(b, 3, a, 3);
    else if constexpr (M == 3) return vreinterpretq_f32_f64(vcopyq_laneq_f64(vreinterpretq_f64_f32(a), 0, vreinterpretq_f64_f32(b), 0));
    else return vbslq_f32(vld1q_u32(m), b, a);
}
#define BL(a, b, m) vuBlend<m>(a, b)
static inline V YZX(V v) { const V t = vextq_f32(v, v, 1); return vcopyq_laneq_f32(t, 2, v, 0); }
static inline V ZXY(V v) { const V t = vextq_f32(v, v, 3); return vcopyq_laneq_f32(t, 0, v, 2); }
static inline V BERSIH(V v) { const V m = vdupq_n_f32(3.40282347e+38f); return vmaxq_f32(vminq_f32(v, m), vnegq_f32(m)); }
static inline bool TANDA(V v, int m)
{
    const uint32_t b[4] = {m & 1 ? 0x80000000u : 0u, m & 2 ? 0x80000000u : 0u, m & 4 ? 0x80000000u : 0u, m & 8 ? 0x80000000u : 0u};
    return vmaxvq_u32(vandq_u32(vreinterpretq_u32_f32(v), vld1q_u32(b))) != 0;
}
static inline uint32_t CLIPV(V s, V t)
{
    const uint32_t w = vgetq_lane_u32(vreinterpretq_u32_f32(t), 3);
    const int32x4_t lim = vdupq_n_s32((w & 0x7F800000u) ? int32_t(w & 0x7FFFFFFFu) : 0x007FFFFF);
    const int32x4_t a = vreinterpretq_s32_f32(s), b = vreinterpretq_s32_f32(vnegq_f32(s));
    static constexpr uint32_t p[4] = {1, 4, 16, 0}, n[4] = {2, 8, 32, 0};
    return vaddvq_u32(vorrq_u32(vandq_u32(vcgtq_s32(a, lim), vld1q_u32(p)), vandq_u32(vcgtq_s32(b, lim), vld1q_u32(n))));
}
// Pembulatan ke nol + denormal jadi nol, sama seperti VU.
static inline uint64_t vuModeMasuk() { uint64_t o; __asm__ volatile("mrs %0, fpcr" : "=r"(o)); const uint64_t n = (o & ~(3ull << 22)) | (3ull << 22) | (1ull << 24); __asm__ volatile("msr fpcr, %0" :: "r"(n)); return o; }
static inline void vuModeKeluar(uint64_t o) { __asm__ volatile("msr fpcr, %0" :: "r"(o)); }
#else
#include <immintrin.h>
typedef __m128 V;
static inline V VSET4(float x, float y, float z, float w) { return _mm_set_ps(w, z, y, x); }
#define VSET(x) _mm_set1_ps(x)
#define VSETI(x) _mm_castsi128_ps(_mm_set1_epi32(x))
#define LDV(p) _mm_loadu_ps(p)
#define SDV(p, v) _mm_storeu_ps(p, v)
#define BC(v, n) _mm_shuffle_ps(v, v, (n) * 0x55)
#define LN(v, n) _mm_cvtss_f32(BC(v, n))
#define LNI(v, n) _mm_extract_epi32(_mm_castps_si128(v), n)
#define ADDV _mm_add_ps
#define SUBV _mm_sub_ps
#define MULV _mm_mul_ps
#define MAXV _mm_max_ps
#define MINV _mm_min_ps
#define ABSV(v) _mm_andnot_ps(_mm_set1_ps(-0.0f), v)
#define ITOF(v, s) _mm_mul_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), _mm_set1_ps(s))
static inline V FTOI(V v, float s)
{
    const V x = _mm_mul_ps(v, _mm_set1_ps(s));
    const __m128i besar = _mm_castps_si128(_mm_cmpge_ps(x, _mm_set1_ps(2147483648.0f)));
    return _mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(x), besar));
}
#define MR32V(v) _mm_shuffle_ps(v, v, 0x39)
#define BL(a, b, m) _mm_blend_ps(a, b, m)
#define YZX(v) _mm_shuffle_ps(v, v, 0xC9)
#define ZXY(v) _mm_shuffle_ps(v, v, 0xD2)
static inline V BERSIH(V v) { const V m = _mm_set1_ps(3.40282347e+38f); return _mm_max_ps(_mm_min_ps(v, m), _mm_sub_ps(_mm_setzero_ps(), m)); }
#define TANDA(v, m) ((_mm_movemask_ps(v) & (m)) != 0)
static inline uint32_t CLIPV(V s, V t)
{
    const uint32_t w = uint32_t(LNI(t, 3));
    const __m128i lim = _mm_set1_epi32((w & 0x7F800000u) ? int32_t(w & 0x7FFFFFFFu) : 0x007FFFFF);
    const int a = _mm_movemask_ps(_mm_castsi128_ps(_mm_cmpgt_epi32(_mm_castps_si128(s), lim)));
    const int b = _mm_movemask_ps(_mm_castsi128_ps(_mm_cmpgt_epi32(_mm_xor_si128(_mm_castps_si128(s), _mm_set1_epi32(int(0x80000000u))), lim)));
    return uint32_t((a & 1) | (b & 1) << 1 | (a & 2) << 1 | (b & 2) << 2 | (a & 4) << 2 | (b & 4) << 3);
}
static inline uint64_t vuModeMasuk() { const uint32_t o = _mm_getcsr(); _mm_setcsr(0xFFC0u); return o; }
static inline void vuModeKeluar(uint64_t o) { _mm_setcsr(uint32_t(o)); }
#endif

// Penjepit +-FLT_MAX setelah tiap operasi hanya berpengaruh bila hasilnya meluap. vuBagi tetap menjepit 1/0; aliran GIF
// dengan dan tanpa penjepit identik (SIDIK_GIF), dan tanpa penjepit tiap MADD butuh separuh instruksi.
#if !defined(VU_JEPIT)
#define BERSIH(v) (v)
#endif

#define LD(a) LDV(reinterpret_cast<const float *>(data + (a) * 16u))
#define ST(a, v) SDV(reinterpret_cast<float *>(data + (a) * 16u), v)
#define STM(a, v, m) do { float *p_ = reinterpret_cast<float *>(data + (a) * 16u); SDV(p_, BL(LDV(p_), v, m)); } while (0)
#define STW(a, c, x) do { const uint32_t w_ = uint32_t(x) & 0xFFFFu; std::memcpy(data + (a) * 16u + (c) * 4, &w_, 4); } while (0)
static inline int32_t vuLdw(const uint8_t *p) { int16_t v; std::memcpy(&v, p, 2); return v; }
#define LDW(a, c) vuLdw(data + (a) * 16u + (c) * 4)
