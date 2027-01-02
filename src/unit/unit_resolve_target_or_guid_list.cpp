// 0x1413E73E0 (399B) - Unit_ResolveTargetOrGuidList  [real=0x1413E73E0]
#include "wow/unit.h"
#include <cstdint>

struct UnitTargetGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitTargetGuid128) == 0x10, "UnitTargetGuid128 size");

struct UnitTargetPos3 {
    float x;
    float y;
    float z;
    uint8_t valid;
};
static_assert(sizeof(UnitTargetPos3) == 0x10, "UnitTargetPos3 size");

struct UnitTargetQuery {
    uint8_t pad00[0x40];
    UnitTargetGuid128 moverGuid; // 0x40
    uint8_t pad50[0x20];
    UnitTargetGuid128 casterGuid;// 0x70
    UnitTargetGuid128 targetGuid;// 0x80
    uint8_t pad90[0x14];
    uint32_t targetFlags;        // 0xA4
};
static_assert(offsetof(UnitTargetQuery, moverGuid) == 0x40, "moverGuid offset");
static_assert(offsetof(UnitTargetQuery, casterGuid) == 0x70, "casterGuid offset");
static_assert(offsetof(UnitTargetQuery, targetGuid) == 0x80, "targetGuid offset");
static_assert(offsetof(UnitTargetQuery, targetFlags) == 0xA4, "targetFlags offset");

struct UnitTargetOwner {
    uint8_t pad00[0x08];
    UnitTargetGuid128 selfGuid;  // 0x08
    uint8_t pad18[0x248];
    UnitTargetGuid128 altGuid;   // 0x260
};
static_assert(offsetof(UnitTargetOwner, selfGuid) == 0x08, "selfGuid offset");
static_assert(offsetof(UnitTargetOwner, altGuid) == 0x260, "altGuid offset");

struct UnitTargetMover {
    uint8_t pad00[0x360];
    uint8_t flags360; // 0x360
};
static_assert(offsetof(UnitTargetMover, flags360) == 0x360, "flags360 offset");

extern "C" {
extern UnitTargetGuid128* sub_1410ACF20(UnitTargetGuid128* out, UnitTargetGuid128* zero); // 0x1410ACF20
extern UnitTargetMover* sub_141102100(const UnitTargetGuid128* guid);                       // 0x141102100
extern void sub_1410F9D70(UnitTargetMover* mover, UnitTargetPos3* outPos);                  // 0x1410F9D70
extern void sub_140A3D1E0(uint8_t* vecPtr, const UnitTargetGuid128* itemPtr);               // 0x140A3D1E0
extern void Unit_Vec16PushBack(uint8_t* vecPtr, const uint8_t* itemPtr);                    // 0x141286800
}

namespace {

static bool GuidsEqual(const UnitTargetGuid128& a, const UnitTargetGuid128& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

static bool HasGuidTag(const UnitTargetGuid128& g) {
    return (g.hi >> 58) != 0;
}

} // namespace

// 0x1413E73E0 (399B) - Unit_ResolveTargetOrGuidList
extern "C" bool Unit_ResolveTargetOrGuidList(
    const UnitTargetOwner* owner,
    const UnitTargetQuery* query,
    uint8_t* outGuidVec,
    UnitTargetPos3* outPos)
{
    *reinterpret_cast<uint64_t*>(outGuidVec + 8) = 0;

    UnitTargetGuid128 mover = query->moverGuid;
    uint32_t moverTag = static_cast<uint32_t>(mover.hi >> 58);
    if (moverTag != 0x2Fu && moverTag != 0u) {
        UnitTargetGuid128 zero{ 0, 0 };
        mover = *sub_1410ACF20(&mover, &zero);
    }

    UnitTargetMover* moverObj = sub_141102100(&mover);
    if (moverObj != nullptr && (moverObj->flags360 & 2u) != 0) {
        UnitTargetPos3 pos{};
        sub_1410F9D70(moverObj, &pos);
        if (pos.valid != 0) {
            outPos->x = pos.x;
            outPos->y = pos.y;
            outPos->z = pos.z;
            outPos->valid = 1;
            return true;
        }
    }

    outPos->valid = 0;
    uint32_t flags = query->targetFlags & 0x1000u;
    if (flags != 0 && HasGuidTag(query->casterGuid)) {
        if (!GuidsEqual(owner->selfGuid, query->casterGuid)) {
            Unit_Vec16PushBack(outGuidVec, reinterpret_cast<const uint8_t*>(&query->targetGuid));
            return true;
        }
        if (owner->altGuid.hi != 0) {
            sub_140A3D1E0(outGuidVec, &owner->altGuid);
            return true;
        }
    }

    if (flags != 0 && HasGuidTag(query->targetGuid)) {
        if (!GuidsEqual(owner->selfGuid, query->targetGuid)) {
            Unit_Vec16PushBack(outGuidVec, reinterpret_cast<const uint8_t*>(&query->targetGuid));
            return true;
        }
        return false;
    }

    if (HasGuidTag(query->casterGuid) && GuidsEqual(owner->selfGuid, query->casterGuid)) {
        Unit_Vec16PushBack(outGuidVec, reinterpret_cast<const uint8_t*>(&query->casterGuid));
        return true;
    }
    return false;
}
