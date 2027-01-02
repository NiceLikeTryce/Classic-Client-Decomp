#include "wow/unit.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1412FAB40(void*, void*, int32_t, uint8_t); // 0x1412FAB40
extern int32_t sub_141481450(void* a, void* b); // 0x141481450
extern float w98b_cos_141597bf0(); // 0x1415987F0
extern uint8_t g_data_1413005D0[]; // 0x1413005D0
extern uint8_t g_data_142F911C8[]; // 0x142F911C8
extern uint8_t g_data_142F911D0[]; // 0x142F911D0
extern uint8_t g_data_142F919D0[]; // 0x142F919D0
}


namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct AreaHitEntry {
    void* obj;
    uint64_t pad08;
};
static_assert(sizeof(AreaHitEntry) == 0x10, "AreaHitEntry size");

struct AreaQueryContext {
    void* hits[16];
    float startX;
    float startY;
    float endX;
    float endY;
    float dirX;
    float dirY;
    float perpX;
    float perpY;
    float length;
    float invDuration;
    float duration;
    uint32_t padAC;
    uint64_t filterMask;
};
static_assert(offsetof(AreaQueryContext, startX) == 0x80, "AreaQueryContext::startX");
static_assert(offsetof(AreaQueryContext, startY) == 0x84, "AreaQueryContext::startY");
static_assert(offsetof(AreaQueryContext, endX) == 0x88, "AreaQueryContext::endX");
static_assert(offsetof(AreaQueryContext, endY) == 0x8C, "AreaQueryContext::endY");
static_assert(offsetof(AreaQueryContext, dirX) == 0x90, "AreaQueryContext::dirX");
static_assert(offsetof(AreaQueryContext, dirY) == 0x94, "AreaQueryContext::dirY");
static_assert(offsetof(AreaQueryContext, perpX) == 0x98, "AreaQueryContext::perpX");
static_assert(offsetof(AreaQueryContext, perpY) == 0x9C, "AreaQueryContext::perpY");
static_assert(offsetof(AreaQueryContext, length) == 0xA0, "AreaQueryContext::length");
static_assert(offsetof(AreaQueryContext, invDuration) == 0xA4, "AreaQueryContext::invDuration");
static_assert(offsetof(AreaQueryContext, duration) == 0xA8, "AreaQueryContext::duration");
static_assert(offsetof(AreaQueryContext, filterMask) == 0xB0, "AreaQueryContext::filterMask");

}  // namespace

// 0x1412FFDC0 (671B) - AreaQuery_SweepLine
extern "C" void __cdecl AreaQuery_SweepLine(
    AreaQueryContext* ctx,
    const Vec3f* start,
    const Vec3f* end,
    float angle,
    float speed,
    uint64_t filterMask,
    uint64_t extraFilter) {
    using ScaleFn = float(__cdecl*)(float);
    using EnumObjectsFn = void(__cdecl*)(const void*, AreaQueryContext*);
    using SortHitsFn = void(__cdecl*)(AreaHitEntry*, AreaHitEntry*, int32_t, uint8_t);

    const auto scaleFn = reinterpret_cast<ScaleFn>(&w98b_cos_141597bf0);
    const auto enumObjects = reinterpret_cast<EnumObjectsFn>(&sub_141481450);
    const auto sortHits = reinterpret_cast<SortHitsFn>(&sub_1412FAB40);
    const auto* hitCb = reinterpret_cast<const void*>(g_data_1413005D0);

    auto* const hitCount = reinterpret_cast<int32_t*>(g_data_142F911C8);
    auto* const hitList = reinterpret_cast<AreaHitEntry*>(g_data_142F911D0);
    auto* const globalExtra = reinterpret_cast<uint64_t*>(g_data_142F919D0);

    ctx->startX = start->x;
    ctx->startY = start->y;
    ctx->endX = end->x;
    ctx->endY = end->y;

    float dx = end->x - start->x;
    float dy = end->y - start->y;
    ctx->dirX = dx;
    ctx->dirY = dy;

    if (std::fabs(dx) < 0.001f && std::fabs(dy) < 0.001f) {
        float distTime = 1.0f;
        if (speed > 0.0001f) {
            const float ox = end->x - start->x;
            const float oy = end->y - start->y;
            const float oz = end->z - start->z;
            distTime = std::sqrt(ox * ox + oy * oy + oz * oz) / speed;
        }
        ctx->dirX = 1.0f;
        ctx->dirY = 0.0f;
        ctx->length = 1.0f;
        ctx->duration = 0.01f / distTime;
        ctx->startX -= 0.01f;
    } else {
        const float len2 = dx * dx + dy * dy;
        ctx->length = std::sqrt(len2);
        const float invLen = 1.0f / std::sqrt(dx * dx + dy * dy);
        ctx->dirX = dx * invLen;
        ctx->dirY = dy * invLen;
        const float dur = scaleFn(angle) * speed;
        ctx->duration = (dur >= 0.0001f) ? dur : 0.0001f;
    }

    ctx->perpX = -ctx->dirY;
    ctx->perpY = ctx->dirX;
    ctx->invDuration = ctx->length / ctx->duration;
    ctx->filterMask = filterMask;
    *hitCount = 0;
    *globalExtra = extraFilter;

    enumObjects(hitCb, ctx);

    int32_t count = *hitCount;
    if (count > 15) {
        sortHits(hitList, hitList + count, count, static_cast<uint8_t>(filterMask));
        count = 15;
        *hitCount = count;
    }
    for (int32_t i = 0; i < count; ++i) {
        ctx->hits[i] = hitList[i].obj;
    }
    ctx->hits[count] = nullptr;
}
