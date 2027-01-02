#include "wow/unit.h"

#include <cmath>
#include <cstdint>

extern "C" {
extern uint8_t sub_1410AFD50(void* rec); // 0x1410AFD50
extern uint8_t w98a_unit_hostile_1412b7220(void* a, void* b, int32_t f); // 0x1412B7E20
extern void* sub_1412C93A0(); // 0x1412C93A0
extern float sub_1412FE740(void* rec); // 0x1412FE740
extern void sub_1412FEA20(void* unit, void* out, const float* fwd); // 0x1412FEA20
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
}

namespace wow {

namespace {

struct AreaVolume {
    uint8_t pad0[0x80];
    float originX;       // +0x80
    float originY;       // +0x84
    float centerX;       // +0x88
    float centerY;       // +0x8C
    float fwdX;          // +0x90
    float fwdY;          // +0x94
    float rightX;        // +0x98
    float rightY;        // +0x9C
    float halfLen;       // +0xA0
    float slope;         // +0xA4
    float minRadius;     // +0xA8
    uint32_t padAC;
    void* dbRec;         // +0xB0
};

struct UnitBoundsData {
    uint8_t pad0[0xAC];
    float extentX;       // +0xAC
    uint32_t padB0;
    float extentY;       // +0xB4
    uint32_t padB8;
    float extentZ;       // +0xBC
};

struct UnitExtraData {
    uint8_t pad0[0xE8];
    uint32_t flags;      // +0xE8
};

struct TargetUnit {
    uint8_t pad0[0x20];
    uint8_t typeId;      // +0x20
    uint8_t pad21[0x177];
    UnitBoundsData* bounds; // +0x198
    uint8_t pad1A0[0x16B8];
    UnitExtraData* extra; // +0x1858
};

struct LocalPos {
    float x;
    float y;
    float z;
    float radius;
};

using GetFlagsFn = uint8_t (*)(void* rec);
using GetTargetFn = TargetUnit* (*)();
using IsEnemyFn = uint8_t (*)(TargetUnit* a, TargetUnit* b, uint32_t zero);
using TransformPosFn = void (*)(TargetUnit* unit, LocalPos* out, const float* fwd);
using GetBaseRadiusFn = float (*)(void* rec);

const auto fn_getFlags = reinterpret_cast<GetFlagsFn>(&sub_1410AFD50);
const auto fn_getTarget = reinterpret_cast<GetTargetFn>(&sub_1412C93A0);
const auto fn_isEnemy = reinterpret_cast<IsEnemyFn>(&w98a_unit_hostile_1412b7220);
const auto fn_transformPos = reinterpret_cast<TransformPosFn>(&sub_1412FEA20);
const auto fn_getBaseRadius = reinterpret_cast<GetBaseRadiusFn>(&sub_1412FE740);

static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);

} // namespace

// 0x1412FFA50 (719B) - UnitArea_ComputeDistanceToTarget
float UnitArea_ComputeDistanceToTarget(const AreaVolume* vol, TargetUnit* unit) {
    if ((g_typeFlags[unit->typeId] >> 4) & 1u) {
        const uint8_t f = fn_getFlags(vol->dbRec) & 0x0Cu;
        if (f == 0) {
            return -1.0f;
        }
        if (f != 0x0Cu) {
            TargetUnit* me = fn_getTarget();
            if (!me) {
                return -1.0f;
            }
            if ((f & 4u) == 0 && fn_isEnemy(me, unit, 0)) {
                return -1.0f;
            }
        }
    } else {
        const uint8_t f = fn_getFlags(vol->dbRec) & 0x30u;
        if (f == 0 || !unit->extra || (unit->extra->flags & 0x80000u) == 0) {
            return -1.0f;
        }
        if (f != 0x30u) {
            TargetUnit* me = fn_getTarget();
            if (!me) {
                return -1.0f;
            }
            if ((f & 0x10u) == 0 && !fn_isEnemy(me, unit, 0)) {
                return -1.0f;
            }
        }
    }

    const UnitBoundsData* b = unit->bounds;
    float unitRad = (b->extentY > b->extentX) ? b->extentY : b->extentX;
    if (b->extentZ > unitRad) {
        unitRad = b->extentZ;
    }

    LocalPos pos{};
    fn_transformPos(unit, &pos, &vol->fwdX);
    const float rad = fn_getBaseRadius(vol->dbRec) + pos.radius;
    if (rad < 0.0001f) {
        return -1.0f;
    }

    const float dx = vol->centerX - pos.x;
    const float dy = vol->centerY - pos.y;
    float outDist = -1.0f;
    if (unitRad < vol->minRadius) {
        const float lat = std::fabs(dx * vol->rightX + dy * vol->rightY);
        const float px = vol->rightX * lat + pos.x;
        const float py = vol->rightY * lat + pos.y;
        const float proj = (px - vol->originX) * vol->fwdX + (py - vol->originY) * vol->fwdY;
        if (proj < 0.0001f) {
            const float ox = vol->originX - pos.x;
            const float oy = vol->originY - pos.y;
            outDist = (rad * rad - (ox * ox + oy * oy)) * 10000.0f;
        } else if (proj < vol->halfLen) {
            const float r = (proj / vol->halfLen) * vol->slope * unitRad + rad;
            outDist = (r * r - lat * lat) / proj;
        } else {
            const float r = unitRad * vol->slope + rad;
            const float t = (r * r - (dx * dx + dy * dy)) / vol->halfLen;
            if (t > 0.0f && t > -1.0f) {
                return t;
            }
            return -1.0f;
        }
    } else {
        const float r = unitRad * vol->slope + rad;
        const float t = (r * r - (dx * dx + dy * dy)) / vol->halfLen;
        if (t > 0.0f && t > -1.0f) {
            return t;
        }
        return -1.0f;
    }

    return (outDist > 0.0f) ? outDist : -1.0f;
}

} // namespace wow
