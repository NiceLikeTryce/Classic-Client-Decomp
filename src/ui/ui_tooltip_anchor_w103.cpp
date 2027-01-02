#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using SetVertexColorFn = void (*)(void* tex, const float* rgba);
using SetRotationFn = void (*)(void* tex, uint64_t pivot, float angle);
using SetPointFn = void (*)(void* reg, uint32_t point, void* rel, uint32_t relPoint,
                            float x, float y, uint8_t flag);

const auto fn_setColor = reinterpret_cast<SetVertexColorFn>(0x1408FB890ULL);
const auto fn_setRot = reinterpret_cast<SetRotationFn>(0x1408FB830ULL);
const auto fn_setPoint = reinterpret_cast<SetPointFn>(0x1408CB9B0ULL);

static const float* const g_thresholds = reinterpret_cast<const float*>(0x142806908ULL);
static const float* const g_colorA = reinterpret_cast<const float*>(0x14276FC60ULL);
static const float* const g_colorB = reinterpret_cast<const float*>(0x142806FE0ULL);
static const float* const g_screenScale = reinterpret_cast<const float*>(0x142B8CE54ULL);
static const float* const g_dpiScale = reinterpret_cast<const float*>(0x142B8CE5CULL);

inline uint64_t PackHalfHalf() {
    float pair[2] = {0.5f, 0.5f};
    return *reinterpret_cast<const uint64_t*>(pair);
}

} // namespace

// 0x1417708D0 (698B) - UiBar_UpdateIndicator
void UiBar_UpdateIndicator(uint8_t* bar, float progress) {
    int32_t seg = 2;
    float base = 0.0f;
    for (; seg >= 0; --seg) {
        base = g_thresholds[seg];
        if (progress > base) {
            break;
        }
    }
    if (seg < 0) {
        return;
    }
    float endVal = (seg == 2) ? 1.0f : g_thresholds[seg + 1];
    float t = (progress - base) / (endVal - base);

    uint8_t* ind = *reinterpret_cast<uint8_t**>(bar + 0x318);
    uint8_t* track = *reinterpret_cast<uint8_t**>(bar + 0x310);
    void** indVtbl = *reinterpret_cast<void***>(ind + 0x28);
    reinterpret_cast<void (*)(void*)>(indVtbl[0x18 / 8])(ind + 0x28);

    float pxBase = (16.0f / (*g_dpiScale * 1024.0f)) * *g_screenScale;
    void** trkVtbl = *reinterpret_cast<void***>(track + 0x28);
    if (seg == 0) {
        float col[4]{g_colorA[0], g_colorA[1], g_colorA[2], g_colorA[3]};
        fn_setColor(ind, col);
        fn_setRot(ind, PackHalfHalf(), -1.5707964f);
        float h = reinterpret_cast<float (*)(void*)>(trkVtbl[0x68 / 8])(track + 0x28);
        float x = (5.0f / (*g_dpiScale * 1024.0f)) * *g_screenScale;
        float y = -(h * t + pxBase);
        fn_setPoint(ind + 0x28, 5, bar + 0x28, 0, x, y, 1);
    } else if (seg == 1) {
        float col[4]{g_colorA[0], g_colorA[1], g_colorA[2], g_colorA[3]};
        fn_setColor(ind, col);
        fn_setRot(ind, PackHalfHalf(), 0.0f);
        float w = reinterpret_cast<float (*)(void*)>(trkVtbl[0x60 / 8])(track + 0x28);
        float x = w * t + pxBase;
        float y = (6.0f / (*g_dpiScale * 1024.0f)) * *g_screenScale;
        fn_setPoint(ind + 0x28, 2, bar + 0x28, 6, x, y, 1);
    } else if (seg == 2) {
        float col[4]{g_colorB[0], g_colorB[1], g_colorB[2], g_colorB[3]};
        fn_setColor(ind, col);
        fn_setRot(ind, PackHalfHalf(), 1.5707964f);
        float h = reinterpret_cast<float (*)(void*)>(trkVtbl[0x68 / 8])(track + 0x28);
        float y = h * t + pxBase;
        fn_setPoint(ind + 0x28, 3, bar + 0x28, 8, -5.0f, y, 1);
    }
}

} // namespace wow
