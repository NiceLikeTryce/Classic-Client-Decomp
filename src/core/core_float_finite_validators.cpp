#include "wow/core.h"

#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

// CRT _dclass(double): returns <= 0 for finite/zero/subnormal, > 0 for NaN/Inf.
extern "C" i16 sub_1405265E0(double value); // 0x1405265E0

constexpr float kTwoPiUpperBound = 6.283186435699463f; // 0x14278FAC4

inline bool IsFiniteFloat(float value) {
    return sub_1405265E0(static_cast<double>(value)) <= 0;
}

inline bool IsFiniteNonZeroOrZero(float value) {
    return value == 0.0f || IsFiniteFloat(value);
}

inline bool IsValidGuidType(u64 guidHigh) {
    return static_cast<u8>(guidHigh >> 58) < 0x35u;
}

inline bool IsNullTerminated(const char* text, u32 limit) {
    bool found = false;
    for (u32 idx = 0; idx < limit; ++idx) {
        if (text[idx] == '\0') {
            found = true;
            break;
        }
    }
    return found;
}

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec2f {
    float x;
    float y;
};

struct ObjectGuid {
    u64 low;
    u64 high;
};

struct FloatArrayView {
    const float* data;
    i32 capacity;
    i32 count;
};

struct GroupEntry {
    u8 leadPad[0x10];
    FloatArrayView values;
    u8 trailPad[0x28 - 0x20];
};
static_assert(sizeof(GroupEntry) == 0x28);

struct MotionFrame {
    u8 leadPad[0x88];
    ObjectGuid ownerGuid;   // 0x88
    ObjectGuid targetGuid;  // 0x98
    u8 midPad[0x2D0 - 0x08];
    const Vec3f* points;    // 0x370 (base + 0xA0 + 0x2D0)
    i32 pointCount;         // 0x378
    i32 pointCap;           // 0x37C
    u8 extraPad[0x08];      // 0x380
    float facingStart;      // 0x388
    float facingEnd;        // 0x38C
    float bounds[4];        // 0x390..0x39F
    u8 endPad[0x3A8 - 0x3A0];
};
static_assert(sizeof(MotionFrame) == 0x3A8);

struct MotionList {
    u8 pad[0x490];
    const MotionFrame* frames;
    i32 count;
};

struct TimedTarget {
    u8 pad0[0x48];
    u64 guidAHigh;
    u8 hasGuidA;
    u8 pad1[0x17];
    u64 guidBHigh;
    u8 hasGuidB;
    u8 pad2[0x07];
    Vec3f position;
    u8 hasPosition;
    u8 pad3[0x03];
    float heading;
    u8 hasHeading;
    u8 pad4[0x13];
    u64 guidCHigh;
    u8 hasGuidC;
    u8 pad6[0x07];
    float scale;
    u8 hasScale;
    u8 pad7[0x03];
    float radius;
    u8 hasRadius;
    u8 pad8[0x1B];
    const Vec2f* samples;
    i32 sampleCount;
};

struct TransformRecord {
    u8 pad0[0x08];
    float weight;
    u8 pad1[0x18];
    Vec3f origin;
    u8 pad2[0x04];
    Vec3f offset;
    const struct TransformNode* nodes;
    i32 nodeCount;
};

struct TransformNode {
    u8 pad0[0x08];
    Vec3f pos;
};

struct UnitBoundsItem {
    u8 pad0[0x18];
    float scalar;
    u8 pad1[0x138 - 0x1C];
};

struct UnitBoundsState {
    u8 pad0[0x30];
    float valueA;
    u8 pad1[0x08];
    float valueB;
    u8 pad2[0x0C];
    float valueC;
    u8 pad3[0x04];
    float valueD;
    u8 pad4[0x18];
    float valueE;
    float valueF;
    u8 pad5[0x2E20 - 0x78];
    const UnitBoundsItem* items;
    i32 itemCount;
};

struct DualCurveData {
    const Vec2f* first;
    i32 firstCount;
    i32 firstCap;
    u8 pad0[0x08];
    const Vec2f* second;
    i32 secondCount;
    i32 secondCap;
    u8 pad1[0x08];
    float minVal;
    float maxVal;
};

struct AreaSphere {
    i32 flags;
    Vec3f center;
    float angle;
    Vec3f cornerA;
    Vec3f cornerB;
};

struct EffectNode {
    u8 pad0[0x18];
    u64 guidHigh;
    u8 pad1[0x10];
};
static_assert(sizeof(EffectNode) == 0x30);

struct EffectArray {
    u8 pad0[0x08];
    i64 expectedCount;
    u8 pad1[0x08];
    const EffectNode* nodes;
    i32 count;
};

struct ChannelEntry {
    u8 pad0[0x338];
    const Vec3f* points;
    i32 pointCount;
    u8 pad1[0x350 - 0x344];
};
static_assert(sizeof(ChannelEntry) == 0x350);

struct ChannelList {
    u8 pad0[0x10];
    const ChannelEntry* entries;
    i32 count;
};

struct SegmentList {
    u8 pad0[0x08];
    const Vec3f* points;
    i32 count;
};

struct SplineState {
    const Vec3f* points;
    i32 count;
    u8 pad0[0x3C];
    float tension;
};

struct OptionalTarget {
    Vec3f position;
    u8 hasPosition;
    u8 pad0[0x0B];
    u64 guidAHigh;
    u8 hasGuidA;
    u8 pad1[0x0F];
    u64 guidBHigh;
    u8 hasGuidB;
    u8 pad2[0x07];
    float range;
    u8 hasRange;
};

struct OrientedPoint {
    i32 id;
    Vec3f coords;
    float angle;
};

struct PathVertex {
    u8 pad0[0x110];
    u64 guidHigh;
    u8 pad1[0x48];
    Vec3f position;
    float scale;
};

struct LabelledPoint {
    i32 id;
    float x;
    float y;
    char shortName[0x40];
    char longName[0x80];
};

struct NamedTarget {
    u8 pad0[0x08];
    u64 guidHigh;
    u8 pad1[0x01];
    char name[0x31];
    u8 pad2[0x1E];
    float minRange;
    u8 hasMinRange;
    u8 pad3[0x03];
    float maxRange;
    u8 hasMaxRange;
};

struct OptionalVec {
    u8 pad0[0x08];
    float x;
    float y;
    float z;
};

struct CastSnapshot {
    u8 pad0[0x08];
    u64 casterGuidHigh;
    u8 pad1[0x64];
    Vec3f impactPos;
    u8 pad2[0x08];
    u64 targetGuidHigh;
};

struct ActorRefEntry {
    ObjectGuid guid;
    u8 pad0[0x104];
    float radius;
    u8 pad1[0x28];
};
static_assert(sizeof(ActorRefEntry) == 0x140);

struct ActorRefList {
    u8 pad0[0x10];
    const ActorRefEntry* entries;
    i32 count;
};

struct ActorGroupPacket {
    ObjectGuid owner;
    u8 pad0[0x90];
    const GroupEntry* groups;
    i32 groupCount;
};

struct TrackScalar {
    u8 pad0[0x08];
    u64 guidHigh;
    u8 hasGuid;
    u8 pad1[0x07];
    Vec3f offset;
    u8 hasOffset;
    u8 pad2[0x0F];
    float params[4];
};

} // namespace

// 0x140BB8380 (478B)
extern "C" bool MotionList_ValidateFrames(const MotionList* list) {
    for (i32 i = 0; i < list->count; ++i) {
        const MotionFrame& frame = list->frames[i];
        if (!IsFiniteFloat(frame.bounds[3]) ||
            !IsFiniteFloat(frame.bounds[2]) ||
            !IsFiniteFloat(frame.bounds[1]) ||
            !IsFiniteFloat(frame.bounds[0])) {
            return false;
        }
        if ((frame.ownerGuid.low != 0 || frame.ownerGuid.high != 0) &&
            !IsValidGuidType(frame.ownerGuid.high)) {
            return false;
        }
        if ((frame.targetGuid.low != 0 || frame.targetGuid.high != 0) &&
            !IsValidGuidType(frame.targetGuid.high)) {
            return false;
        }
        for (i32 j = 0; j < frame.pointCount; ++j) {
            const Vec3f& pt = frame.points[j];
            if (!IsFiniteFloat(pt.z) || !IsFiniteFloat(pt.y) || !IsFiniteFloat(pt.x)) {
                return false;
            }
        }
        if (!IsFiniteNonZeroOrZero(frame.facingStart) ||
            !IsFiniteNonZeroOrZero(frame.facingEnd)) {
            return false;
        }
    }
    return true;
}

// 0x140BB8D10 (365B)
extern "C" bool TimedTarget_Validate(const TimedTarget* target) {
    if (target->hasGuidA && !IsValidGuidType(target->guidAHigh)) {
        return false;
    }
    if (target->hasGuidB && !IsValidGuidType(target->guidBHigh)) {
        return false;
    }
    if (target->hasPosition) {
        if (!IsFiniteFloat(target->position.z) ||
            !IsFiniteFloat(target->position.y) ||
            !IsFiniteFloat(target->position.x)) {
            return false;
        }
    }
    if (target->hasHeading && !IsFiniteFloat(target->heading)) {
        return false;
    }
    if (target->hasGuidC && !IsValidGuidType(target->guidCHigh)) {
        return false;
    }
    if (target->hasScale && !IsFiniteFloat(target->scale)) {
        return false;
    }
    if (target->hasRadius && !IsFiniteFloat(target->radius)) {
        return false;
    }
    for (i32 i = 0; i < target->sampleCount; ++i) {
        if (!IsFiniteNonZeroOrZero(target->samples[i].y)) {
            return false;
        }
    }
    return true;
}

// 0x140C6ABE0 (332B)
extern "C" bool TransformRecord_Validate(const TransformRecord* rec) {
    if (!IsFiniteNonZeroOrZero(rec->weight) ||
        !IsFiniteNonZeroOrZero(rec->origin.x) ||
        !IsFiniteNonZeroOrZero(rec->origin.y) ||
        !IsFiniteNonZeroOrZero(rec->origin.z) ||
        !IsFiniteNonZeroOrZero(rec->offset.x) ||
        !IsFiniteNonZeroOrZero(rec->offset.y) ||
        !IsFiniteNonZeroOrZero(rec->offset.z)) {
        return false;
    }
    for (i32 i = 0; i < rec->nodeCount; ++i) {
        const Vec3f& p = rec->nodes[i].pos;
        if (!IsFiniteFloat(p.x) || !IsFiniteFloat(p.y) || !IsFiniteFloat(p.z)) {
            return false;
        }
    }
    return true;
}

// 0x140C28A10 (244B)
extern "C" bool UnitBoundsState_Validate(const UnitBoundsState* state) {
    if (!IsFiniteFloat(state->valueA) ||
        !IsFiniteFloat(state->valueB) ||
        !IsFiniteFloat(state->valueC) ||
        !IsFiniteFloat(state->valueD) ||
        !IsFiniteFloat(state->valueE) ||
        !IsFiniteFloat(state->valueF)) {
        return false;
    }
    for (i32 i = 0; i < state->itemCount; ++i) {
        if (!IsFiniteFloat(state->items[i].scalar)) {
            return false;
        }
    }
    return true;
}

// 0x140C76A30 (238B)
extern "C" bool DualCurveData_Validate(const DualCurveData* data) {
    if (!IsFiniteFloat(data->minVal) || !IsFiniteFloat(data->maxVal)) {
        return false;
    }
    for (i32 i = 0; i < data->firstCount; ++i) {
        if (!IsFiniteFloat(data->first[i].y) || !IsFiniteFloat(data->first[i].x)) {
            return false;
        }
    }
    for (i32 i = 0; i < data->secondCount; ++i) {
        if (!IsFiniteFloat(data->second[i].y) || !IsFiniteFloat(data->second[i].x)) {
            return false;
        }
    }
    return true;
}

// 0x140C531F0 (235B)
extern "C" bool AreaSphere_Validate(const AreaSphere* sphere) {
    if (!IsFiniteFloat(sphere->center.z) ||
        !IsFiniteFloat(sphere->center.y) ||
        !IsFiniteFloat(sphere->center.x)) {
        return false;
    }
    if (!IsFiniteNonZeroOrZero(sphere->angle)) {
        return false;
    }
    const Vec3f corners[2] = {sphere->cornerA, sphere->cornerB};
    for (i32 i = 0; i < 2; ++i) {
        if (!IsFiniteFloat(corners[i].z) ||
            !IsFiniteFloat(corners[i].y) ||
            !IsFiniteFloat(corners[i].x)) {
            return false;
        }
    }
    return sphere->angle >= 0.0f && sphere->angle < kTwoPiUpperBound;
}

// 0x140C76970 (179B)
extern "C" bool TrackScalar_Validate(const TrackScalar* item) {
    for (i32 i = 0; i < 4; ++i) {
        if (!IsFiniteFloat(item->params[i])) {
            return false;
        }
    }
    if (item->hasGuid && !IsValidGuidType(item->guidHigh)) {
        return false;
    }
    if (item->hasOffset) {
        if (!IsFiniteFloat(item->offset.z) ||
            !IsFiniteFloat(item->offset.y) ||
            !IsFiniteFloat(item->offset.x)) {
            return false;
        }
    }
    return true;
}

// 0x140C768C0 (172B)
extern "C" bool Float8_IsAllFinite(const float* values) {
    for (i32 i = 0; i < 8; ++i) {
        if (!IsFiniteFloat(values[i])) {
            return false;
        }
    }
    return true;
}

// 0x140BB8780 (168B)
extern "C" bool ActorGroupPacket_Validate(const ActorGroupPacket* packet) {
    if ((packet->owner.low != 0 || packet->owner.high != 0) &&
        !IsValidGuidType(packet->owner.high)) {
        return false;
    }
    for (i32 i = 0; i < packet->groupCount; ++i) {
        const FloatArrayView& view = packet->groups[i].values;
        for (i32 j = 0; j < view.count; ++j) {
            if (!IsFiniteFloat(view.data[j])) {
                return false;
            }
        }
    }
    return true;
}

// 0x140C763D0 (162B)
extern "C" bool EffectArray_Validate(const EffectArray* arr) {
    for (i32 i = 0; i < arr->count; ++i) {
        const Vec3f* pos = reinterpret_cast<const Vec3f*>(&arr->nodes[i]);
        if (!IsFiniteFloat(pos->z) || !IsFiniteFloat(pos->y) || !IsFiniteFloat(pos->x)) {
            return false;
        }
        if (!IsValidGuidType(arr->nodes[i].guidHigh)) {
            return false;
        }
    }
    return arr->expectedCount == static_cast<i64>(arr->count);
}

// 0x140BB8FE0 (155B)
extern "C" bool ChannelList_Validate(const ChannelList* list) {
    for (i32 i = 0; i < list->count; ++i) {
        const ChannelEntry& entry = list->entries[i];
        for (i32 j = 0; j < entry.pointCount; ++j) {
            if (!IsFiniteFloat(entry.points[j].z)) {
                return false;
            }
        }
    }
    return true;
}

// 0x140C76B20 (149B)
extern "C" bool SegmentList_Validate(const SegmentList* list) {
    for (i32 i = 0; i < list->count; ++i) {
        const Vec3f& pt = list->points[i];
        if (!IsFiniteFloat(pt.z) || !IsFiniteFloat(pt.y) || !IsFiniteFloat(pt.x)) {
            return false;
        }
    }
    return true;
}

// 0x140C00470 (147B)
extern "C" bool SplineState_Validate(const SplineState* state) {
    if (!IsFiniteFloat(state->tension)) {
        return false;
    }
    for (i32 i = 0; i < state->count; ++i) {
        const Vec3f& pt = state->points[i];
        if (!IsFiniteFloat(pt.y) || !IsFiniteFloat(pt.z)) {
            return false;
        }
    }
    return true;
}

// 0x140BB4830 (144B)
extern "C" bool OptionalTarget_Validate(const OptionalTarget* target) {
    if (target->hasPosition) {
        if (!IsFiniteFloat(target->position.z) ||
            !IsFiniteFloat(target->position.y) ||
            !IsFiniteFloat(target->position.x)) {
            return false;
        }
    }
    if (target->hasGuidA && !IsValidGuidType(target->guidAHigh)) {
        return false;
    }
    if (target->hasGuidB && !IsValidGuidType(target->guidBHigh)) {
        return false;
    }
    if (target->hasRange && !IsFiniteFloat(target->range)) {
        return false;
    }
    return true;
}

// 0x140BFECA0 (134B)
extern "C" bool OrientedPoint_Validate(const OrientedPoint* point) {
    if (!IsFiniteFloat(point->coords.z) ||
        !IsFiniteFloat(point->coords.y) ||
        !IsFiniteFloat(point->coords.x) ||
        !IsFiniteFloat(point->angle)) {
        return false;
    }
    if (point->angle < 0.0f || point->angle >= kTwoPiUpperBound) {
        return false;
    }
    return point->id >= 0;
}

// 0x140C76830 (132B)
extern "C" bool Float6_IsAllFiniteForward(const float* values) {
    for (i32 i = 0; i < 6; ++i) {
        if (!IsFiniteFloat(values[i])) {
            return false;
        }
    }
    return true;
}

// 0x140C767A0 (132B)
extern "C" bool Float6_IsAllFinitePairVec3(const Vec3f* pair) {
    return IsFiniteFloat(pair[0].z) && IsFiniteFloat(pair[0].y) && IsFiniteFloat(pair[0].x) &&
           IsFiniteFloat(pair[1].z) && IsFiniteFloat(pair[1].y) && IsFiniteFloat(pair[1].x);
}

// 0x140BB89B0 (129B)
extern "C" bool ActorRefList_Validate(const ActorRefList* list) {
    for (i32 i = 0; i < list->count; ++i) {
        const ActorRefEntry& entry = list->entries[i];
        if (!IsFiniteFloat(entry.radius)) {
            return false;
        }
        if ((entry.guid.low != 0 || entry.guid.high != 0) &&
            !IsValidGuidType(entry.guid.high)) {
            return false;
        }
    }
    return true;
}

// 0x140BB8C90 (124B)
extern "C" bool PathVertex_Validate(const PathVertex* vertex) {
    if (!IsValidGuidType(vertex->guidHigh)) {
        return false;
    }
    return IsFiniteFloat(vertex->position.z) &&
           IsFiniteFloat(vertex->position.y) &&
           IsFiniteFloat(vertex->position.x) &&
           IsFiniteFloat(vertex->scale);
}

// 0x140B5A230 (123B)
extern "C" bool LabelledPoint_Validate(const LabelledPoint* point) {
    if (!IsFiniteFloat(point->x) || !IsFiniteFloat(point->y)) {
        return false;
    }
    return IsNullTerminated(point->shortName, 0x40u) &&
           IsNullTerminated(point->longName, 0x80u);
}

// 0x140BFE040 (117B)
extern "C" bool NamedTarget_Validate(const NamedTarget* target) {
    if (!IsValidGuidType(target->guidHigh)) {
        return false;
    }
    if (target->hasMinRange && !IsFiniteFloat(target->minRange)) {
        return false;
    }
    if (target->hasMaxRange && !IsFiniteFloat(target->maxRange)) {
        return false;
    }
    return IsNullTerminated(target->name, 0x31u);
}

// 0x140B59BD0 (112B)
extern "C" bool OptionalVec_Validate(const OptionalVec* vec) {
    return IsFiniteNonZeroOrZero(vec->x) &&
           IsFiniteNonZeroOrZero(vec->y) &&
           IsFiniteNonZeroOrZero(vec->z);
}

// 0x140B5AC40 (106B)
extern "C" bool CastSnapshot_Validate(const CastSnapshot* snap) {
    if (!IsValidGuidType(snap->casterGuidHigh)) {
        return false;
    }
    if (!IsFiniteFloat(snap->impactPos.z) ||
        !IsFiniteFloat(snap->impactPos.y) ||
        !IsFiniteFloat(snap->impactPos.x)) {
        return false;
    }
    return IsValidGuidType(snap->targetGuidHigh);
}
