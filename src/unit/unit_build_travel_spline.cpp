// 0x1412FF1C0 (671B) - UnitBuildTravelSpline  [real=0x1412FFDC0]
#include "wow/unit.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
extern float w98b_cos_141597bf0(); // 0x1415987F0
extern int32_t sub_141481450(void* a, void* b); // 0x141481450
extern void sub_1412FAB40(void* buf, void* end, int32_t count, uint8_t flag); // 0x1412FAB40

extern float g_splineEps_1425E5690; // 0x1425E5690
extern float g_splineAbsMask_1425E792C; // 0x1425E792C
extern float g_splineOne_1425E5694; // 0x1425E5694
extern float g_splineMinDur_1425EA3E8; // 0x1425EA3E8
extern float g_splineMinSpeed_14275ED70; // 0x14275ED70
extern float g_splineMinScaled_14275EC80; // 0x14275EC80
extern int32_t g_splineHitCount_142F91408; // 0x142F91408
extern uint64_t g_splineHitData_142F91410[]; // 0x142F91410
extern uint64_t g_splineFilterTag_142F91C0C; // 0x142F91C0C
extern uint8_t g_splineQueryCtx_143000600[]; // 0x143000600
}

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct TravelSplineState {
    uint64_t hitPtrs[16];
    float    startX;
    float    startY;
    float    endX;
    float    endY;
    float    dirX;
    float    dirY;
    float    perpX;
    float    perpY;
    float    length;
    float    timeScale;
    float    speed;
    uint32_t padAC;
    uint64_t flags;
};
static_assert(offsetof(TravelSplineState, startX) == 0x80, "startX");
static_assert(offsetof(TravelSplineState, dirX) == 0x90, "dirX");
static_assert(offsetof(TravelSplineState, length) == 0xA0, "length");
static_assert(offsetof(TravelSplineState, flags) == 0xB0, "flags");

} // namespace

// 0x1412FF1C0 (671B) - UnitBuildTravelSpline
extern "C" void UnitBuildTravelSpline(
    TravelSplineState* st,
    const Vec3* start,
    const Vec3* end,
    float speedArg,
    float scaleArg,
    uint64_t flags,
    uint64_t filterTag) {
    st->startX = start->x;
    st->startY = start->y;
    st->endX = end->x;
    st->endY = end->y;
    float dx = end->x - start->x;
    float dy = end->y - start->y;
    st->dirX = dx;
    st->dirY = dy;

    if (std::fabs(dx) < g_splineEps_1425E5690 && std::fabs(dy) < g_splineEps_1425E5690) {
        float effSpeed = g_splineOne_1425E5694;
        if (scaleArg > g_splineMinSpeed_14275ED70) {
            float ddx = end->x - start->x;
            float ddy = end->y - start->y;
            float ddz = end->z - start->z;
            effSpeed = std::sqrt(ddx * ddx + ddy * ddy + ddz * ddz) / scaleArg;
        }
        float minDur = g_splineMinDur_1425EA3E8;
        st->dirX = 1.0f;
        st->dirY = 0.0f;
        st->length = 1.0f;
        st->startX -= minDur;
        st->speed = minDur / effSpeed;
    } else {
        float dx2 = dx * dx;
        float len = std::sqrt(dy * dy + dx2);
        st->length = len;
        float invLen = g_splineOne_1425E5694 / std::sqrt(dy * dy + dx2);
        st->dirX = dx * invLen;
        st->dirY = dy * invLen;
        float spd = reinterpret_cast<float (*)(float)>(&w98b_cos_141597bf0)(speedArg) * scaleArg;
        st->speed = spd;
        if (spd < g_splineMinScaled_14275EC80) {
            st->speed = 0.0001f;
        }
    }

    float spdFinal = st->speed;
    st->perpX = -st->dirY;
    st->perpY = st->dirX;
    st->timeScale = st->length / spdFinal;
    st->flags = flags;
    g_splineHitCount_142F91408 = 0;
    g_splineFilterTag_142F91C0C = filterTag;
    sub_141481450(g_splineQueryCtx_143000600, st);

    int32_t count = g_splineHitCount_142F91408;
    if (count > 15) {
        sub_1412FAB40(
            g_splineHitData_142F91410,
            reinterpret_cast<uint8_t*>(g_splineHitData_142F91410) + (count << 4),
            count,
            static_cast<uint8_t>(flags & 0xFFu));
        count = 15;
        g_splineHitCount_142F91408 = 15;
    }
    for (int32_t i = 0; i < count; ++i) {
        st->hitPtrs[i] = g_splineHitData_142F91410[i * 2];
    }
    st->hitPtrs[count] = 0;
}
