#include "wow/core.h"

#include <cstdint>
#include <xmmintrin.h>

extern "C" {

// 0x142967680
extern const __m128 g_hkInvMatZeroVec;
// 0x1429676D0
extern const __m128 g_hkInvMatEps;

} // extern "C"

namespace {

struct CoreTexRawDesc {
    std::uint8_t pad00[0x08];
    std::uint32_t dims08;   // 0x08 (width-1 | (height-1)<<16)
    std::uint32_t flags0C;  // 0x0C
    std::uint32_t misc10;   // 0x10
};

struct CoreTexParsedDesc {
    std::uint8_t format00;     // 0x00
    std::uint8_t pad01[0x03];
    std::uint32_t sample04;    // 0x04
    std::uint8_t mode08;       // 0x08
    std::uint8_t reserved09[9]; // 0x09..0x11
    std::uint8_t pad12[0x02];
    std::uint32_t width14;     // 0x14
    std::uint32_t height18;    // 0x18
    std::uint32_t depth1C;     // 0x1C
    std::uint32_t array20;     // 0x20
    std::uint32_t mips24;      // 0x24
    std::uint8_t msaa28;       // 0x28
    std::uint8_t pad29[0x13];
    std::uint8_t flag3C;       // 0x3C
    std::uint8_t flag3D;       // 0x3D
    std::uint8_t flag3E;       // 0x3E
};

} // namespace

// 0x140491700 (215B)
void CoreTex_UnpackDesc_140491700(void* /*unused*/, const void* rawPtr, void* outPtr) {
    const auto* raw = reinterpret_cast<const CoreTexRawDesc*>(rawPtr);
    auto* out = reinterpret_cast<CoreTexParsedDesc*>(outPtr);

    const std::uint8_t fmt = static_cast<std::uint8_t>(raw->flags0C & 0xFu);
    out->format00 = fmt;
    out->mode08 = static_cast<std::uint8_t>(raw->flags0C >> 4);
    for (int i = 0; i < 9; ++i) {
        out->reserved09[i] = 0u;
    }

    const std::uint32_t width = (raw->dims08 & 0xFFFFu) + 1u;
    const std::uint32_t height = (raw->dims08 >> 16) + 1u;
    const std::uint32_t countField = ((raw->flags0C >> 12) & 0x7FFu) + 1u;

    out->width14 = width;
    out->height18 = height;
    out->depth1C = (fmt == 8u) ? countField : 1u;
    out->array20 = (fmt == 8u) ? 1u : countField;
    out->mips24 = ((raw->flags0C >> 23) & 0xFu) + 1u;
    out->msaa28 = static_cast<std::uint8_t>((raw->flags0C >> 27) & 0x7u);

    out->sample04 = raw->misc10 & 0x1Fu;
    out->flag3C = static_cast<std::uint8_t>((raw->misc10 >> 5) & 1u);
    out->flag3D = static_cast<std::uint8_t>((raw->misc10 >> 6) & 1u);
    out->flag3E = static_cast<std::uint8_t>((raw->misc10 >> 7) & 1u);
}

// 0x1423B6B80 (214B)
__m128 HkMat2_SolveVec2_1423B6B80(const float* matPtr, const float* vecPtr) {
    const __m128 r0 = _mm_loadu_ps(matPtr);
    const __m128 r1 = _mm_loadu_ps(matPtr + 4);
    const __m128 v = _mm_loadu_ps(vecPtr);

    const __m128 a = _mm_shuffle_ps(r0, r0, 0x00);
    const __m128 b = _mm_shuffle_ps(r0, r0, 0x55);
    const __m128 d = _mm_shuffle_ps(r1, r1, 0x55);
    const __m128 vx = _mm_shuffle_ps(v, v, 0x00);
    const __m128 vy = _mm_shuffle_ps(v, v, 0x55);

    const __m128 det = _mm_sub_ps(_mm_mul_ps(d, a), _mm_mul_ps(b, b));
    const __m128 absDet = _mm_max_ps(_mm_sub_ps(g_hkInvMatZeroVec, det), det);
    const __m128 valid = _mm_cmplt_ps(g_hkInvMatEps, absDet);

    const __m128 est = _mm_rcp_ps(det);
    const __m128 invDet = _mm_mul_ps(_mm_sub_ps(_mm_set1_ps(2.0f), _mm_mul_ps(det, est)), est);
    const __m128 safeInv = _mm_or_ps(_mm_and_ps(invDet, valid), _mm_andnot_ps(valid, g_hkInvMatZeroVec));

    const __m128 numX = _mm_sub_ps(_mm_mul_ps(vx, d), _mm_mul_ps(vy, b));
    const __m128 numY = _mm_sub_ps(_mm_mul_ps(vy, a), _mm_mul_ps(vx, b));
    const __m128 num = _mm_movelh_ps(_mm_unpacklo_ps(numX, numY), g_hkInvMatZeroVec);
    return _mm_mul_ps(safeInv, num);
}
