// Clean Tier 2 world reconstruction: FadeRegion weight and sphere inclusion tests.

#include "wow/world.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

using namespace wow;

struct FadeVec3 {
    float x;
    float y;
    float z;
};

struct FadeGuid128 {
    u64 lo;
    u64 hi;
};

struct FadeMatrix4x4 {
    float m[4][4];
};

struct FadePredicate {
    virtual ~FadePredicate() = default;
    virtual bool Test(const FadeGuid128* guid, const u32* mapId) const = 0;
};

struct FadePredicateSlot {
    u64 raw;
    u8 storage[0x20];

    const FadePredicate* Get() const {
        const uintptr_t addr = ((raw & 1ull) != 0)
            ? static_cast<uintptr_t>(raw & ~1ull)
            : reinterpret_cast<uintptr_t>(this);
        return reinterpret_cast<const FadePredicate*>(addr);
    }
};

struct FadeTransportObj {
    virtual void vfunc0() = 0;
    // vtable offset 0x2D0 returns object world transform matrix.
};

struct FadeRegion {
    FadeVec3 center;
    u32 pad0C;
    FadeGuid128 transportGuid;
    float radius;
    u32 pad24;
    FadePredicateSlot excludePredicate;
    FadePredicateSlot forceIncludePredicate;
};
static_assert(offsetof(FadeRegion, transportGuid) == 0x10, "transportGuid");
static_assert(offsetof(FadeRegion, radius) == 0x20, "radius");
static_assert(offsetof(FadeRegion, excludePredicate) == 0x28, "excludePredicate");
static_assert(offsetof(FadeRegion, forceIncludePredicate) == 0x50, "forceIncludePredicate");

extern const float g_fadeRegionTransitionHalf;
extern const float g_fadeRegionTransitionInvSpan;
extern const float g_fadeRegionMaxWeight;
extern const char g_fadeRegionSourceFile[];

extern "C" FadeTransportObj* ObjMgrLookupFadeTransport(
    const FadeGuid128* guid,
    u32 typeMask,
    const char* file,
    i32 line); // 0x141485370

extern "C" const FadeMatrix4x4* GetFadeTransportTransform(
    FadeTransportObj* obj,
    FadeMatrix4x4* outMat); // vtable +0x2D0

static inline FadeVec3 TransformPoint4x4(const FadeMatrix4x4& mat, const FadeVec3& p) {
    FadeVec3 out;
    out.x = p.x * mat.m[0][0] + p.y * mat.m[1][0] + p.z * mat.m[2][0] + mat.m[3][0];
    out.y = p.x * mat.m[0][1] + p.y * mat.m[1][1] + p.z * mat.m[2][1] + mat.m[3][1];
    out.z = p.x * mat.m[0][2] + p.y * mat.m[1][2] + p.z * mat.m[2][2] + mat.m[3][2];
    return out;
}

static inline bool HasFadeTransport(const FadeGuid128& guid) {
    return (guid.hi >> 58) != 0;
}

// 0x141429D90 (535B)
float EvalFadeRegionWeight(
    const FadeRegion* region,
    const u32* mapId,
    const FadeGuid128* guid,
    const FadeVec3* point) {
    if (const FadePredicate* exc = region->excludePredicate.Get()) {
        FadeGuid128 guidCopy = *guid;
        u32 mapCopy = *mapId;
        if (exc->Test(&guidCopy, &mapCopy)) {
            return g_fadeRegionMaxWeight;
        }
    }
    if (const FadePredicate* inc = region->forceIncludePredicate.Get()) {
        FadeGuid128 guidCopy = *guid;
        u32 mapCopy = *mapId;
        if (inc->Test(&guidCopy, &mapCopy)) {
            return 0.0f;
        }
    }

    FadeVec3 center = region->center;
    if (HasFadeTransport(region->transportGuid)) {
        FadeTransportObj* transport = ObjMgrLookupFadeTransport(
            &region->transportGuid, 1u, g_fadeRegionSourceFile, 0x7F);
        if (transport == nullptr) {
            return g_fadeRegionMaxWeight;
        }
        FadeMatrix4x4 mat{};
        const FadeMatrix4x4* xform = GetFadeTransportTransform(transport, &mat);
        center = TransformPoint4x4(*xform, region->center);
    }

    const float dx = point->x - center.x;
    const float dy = point->y - center.y;
    const float dz = point->z - center.z;
    const float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    const float innerR = region->radius - g_fadeRegionTransitionHalf;
    const float outerR = region->radius + g_fadeRegionTransitionHalf;
    float clamped = dist;
    if (clamped < innerR) {
        clamped = innerR;
    } else if (clamped > outerR) {
        clamped = outerR;
    }
    return (clamped - innerR) * g_fadeRegionTransitionInvSpan;
}

// 0x14142A0C0 (530B)
bool IsPointInsideFadeRegion(
    const FadeRegion* region,
    const u32* mapId,
    const FadeGuid128* guid,
    const FadeVec3* point,
    i32 useOuterMargin,
    i32* outExcluded) {
    if (const FadePredicate* exc = region->excludePredicate.Get()) {
        FadeGuid128 guidCopy = *guid;
        u32 mapCopy = *mapId;
        if (exc->Test(&guidCopy, &mapCopy)) {
            *outExcluded = 1;
            return false;
        }
    }
    if (const FadePredicate* inc = region->forceIncludePredicate.Get()) {
        FadeGuid128 guidCopy = *guid;
        u32 mapCopy = *mapId;
        if (inc->Test(&guidCopy, &mapCopy)) {
            return true;
        }
    }

    FadeVec3 center = region->center;
    if (HasFadeTransport(region->transportGuid)) {
        FadeTransportObj* transport = ObjMgrLookupFadeTransport(
            &region->transportGuid, 1u, g_fadeRegionSourceFile, 0x49);
        if (transport == nullptr) {
            return true;
        }
        FadeMatrix4x4 mat{};
        const FadeMatrix4x4* xform = GetFadeTransportTransform(transport, &mat);
        center = TransformPoint4x4(*xform, region->center);
    }

    const float dx = point->x - center.x;
    const float dy = point->y - center.y;
    const float dz = point->z - center.z;
    const float distSq = dx * dx + dy * dy + dz * dz;
    const float effRadius = (useOuterMargin != 0)
        ? (region->radius + g_fadeRegionTransitionHalf)
        : (region->radius - g_fadeRegionTransitionHalf);
    return (effRadius * effRadius) > distSq;
}
