// 0x1413f43f0 (666B) - unit_compute_ground_placement_pos  [real=0x1413f43f0]
// Matches 0x1413f43f0: resolves caster/target trace parameters, runs collision trace sub_141BA12A0, and clamps height/offset bounds.

#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace {

struct UnitVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitVec3) == 0x0C, "UnitVec3 size");

struct UnitBBox {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct UnitTraceQuery {
    UnitVec3 start;
    float heightA;
    float heightB;
    uint8_t useExtended;
    uint8_t pad15[3];
    uint32_t flags;
    uint32_t pad1C;
    uint32_t pad20;
    uint32_t pad24;
    uint32_t pad28;
    UnitVec3 end;
    uint32_t traceFlags;
    uint8_t flagByte;
    uint8_t pad3D[3];
    UnitVec3 resultPos;
};
static_assert(offsetof(UnitTraceQuery, heightA) == 0x0C, "heightA offset");
static_assert(offsetof(UnitTraceQuery, flags) == 0x18, "flags offset");
static_assert(offsetof(UnitTraceQuery, end) == 0x2C, "end offset");
static_assert(offsetof(UnitTraceQuery, resultPos) == 0x40, "resultPos offset");

struct UnitMoverSub {
    void** vtbl;
};

struct UnitMoverObj {
    uint8_t pad00[0x08];
    uint8_t ownerGuid[0x10];
    uint8_t pad18[0x18];
    UnitMoverSub* moveSub;
    uint8_t pad38[0x1C8];
    UnitMoverSub* stateSub;
};
static_assert(offsetof(UnitMoverObj, ownerGuid) == 0x08, "ownerGuid offset");
static_assert(offsetof(UnitMoverObj, moveSub) == 0x30, "moveSub offset");
static_assert(offsetof(UnitMoverObj, stateSub) == 0x200, "stateSub offset");

struct UnitPlacementMode {
    uint8_t pad00[0x5C];
    int32_t mode;
};
static_assert(offsetof(UnitPlacementMode, mode) == 0x5C, "mode offset");

} // namespace

extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
extern "C" void* sub_141268AF0();
extern "C" int32_t sub_141296CF0(UnitMoverObj* mover);
extern "C" uint8_t sub_141296DE0(UnitMoverObj* mover);
extern "C" void sub_141627490(uint32_t kind, float* outA, float* outB);
extern "C" uint8_t sub_141628EB0();
extern "C" void sub_141627170(void* arg0, void* arg1, uint8_t flagA, uint8_t flagB, uint8_t isForced);
extern "C" uint8_t sub_141BA12A0(void* model, const UnitTraceQuery* query);
extern "C" uint8_t sub_1408C92B0(void* modelSub, void* outBox);
extern "C" int32_t sub_1412F2550(void* owner, void* player);

extern "C" UnitPlacementMode* g_unit_placement_mode;

extern "C" uint8_t unit_compute_ground_placement_pos(
    UnitVec3* outPos,
    UnitMoverObj* mover,
    uint8_t isForced,
    uint8_t* model,
    uint8_t* outSnapped) {
    void* owner = sub_141484770(mover->ownerGuid, 8u, "UnitPlacement", 0x1AF1u);
    void* player = sub_141268AF0();

    UnitVec3 posA{};
    UnitVec3 posB{};
    using GetVecFn = void (*)(UnitMoverSub*, UnitVec3*);
    reinterpret_cast<GetVecFn>(mover->moveSub->vtbl[1])(mover->moveSub, &posA);
    reinterpret_cast<GetVecFn>(mover->moveSub->vtbl[29])(mover->moveSub, &posB);

    uint32_t kind = 0;
    if (sub_141296CF0(mover) != 0) {
        kind = 0;
    } else {
        kind = (sub_141296DE0(mover) != 0) ? 1u : 2u;
    }

    uint8_t isKindZero = (kind == 0u) ? 1u : 0u;
    using GetBoolFn = uint8_t (*)(UnitMoverSub*);
    uint8_t stateFlag = reinterpret_cast<GetBoolFn>(mover->stateSub->vtbl[29])(mover->stateSub);

    *outSnapped = 0u;
    float heightA = 0.0f;
    float heightB = 0.0f;
    sub_141627490(kind, &heightA, &heightB);

    UnitTraceQuery query{};
    query.start = posB;
    query.end = posB;
    query.heightA = heightA;
    query.heightB = heightB;
    query.useExtended = (isForced != 0 || kind == 0u) ? 1u : 0u;

    if (kind == 0u) {
        query.flags = 3u;
    } else if (isForced != 0) {
        if (sub_141628EB0() != 0 && g_unit_placement_mode != nullptr && g_unit_placement_mode->mode >= 1) {
            query.flags = 0x4Du;
            *outSnapped = 1u;
        } else {
            query.flags = 0x13u;
        }
    }

    if (query.flags != 0u) {
        sub_141627170(
            reinterpret_cast<uint8_t*>(&query) + 0x1C,
            reinterpret_cast<uint8_t*>(&query) + 0x24,
            isKindZero,
            stateFlag,
            isForced);
        query.end = posA;
    }

    if (sub_141BA12A0(model, &query) == 0) {
        outPos->x = 0.0f;
        outPos->y = 0.0f;
        outPos->z = 0.0f;
        return 1u;
    }

    *outPos = query.resultPos;
    *outSnapped |= static_cast<uint8_t>((query.traceFlags >> 4) & 1u);

    if (kind == 0u) {
        UnitBBox box{};
        sub_1408C92B0(model + 0x28, &box);
        float span = box.maxZ - box.minZ;
        float margin = span * 0.6f * 0.5f;
        if (outPos->x >= margin) {
            float limit = span - margin;
            float clamped = (limit < outPos->x) ? limit : outPos->x;
            outPos->x = clamped;
            float mid = (box.maxZ + box.minZ) * 0.5f;
            if (std::fabs(clamped - mid) < 0.001f) {
                outPos->x = mid;
            }
        }
    } else if (g_unit_placement_mode != nullptr) {
        int32_t mode = g_unit_placement_mode->mode;
        if (mode == 1) {
            if (owner != nullptr && (player == nullptr || sub_1412F2550(owner, player) <= 1)) {
                outPos->y -= heightB;
            }
        } else if (mode != 0) {
            outPos->y -= heightB;
        }
    }

    return 1u;
}
