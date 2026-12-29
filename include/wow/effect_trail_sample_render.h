#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct EffectTrailGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(EffectTrailGuid128) == 16, "EffectTrailGuid128 size mismatch");

struct EffectTrailSnapshot {
    uint32_t timestampMs;      // +0
    uint32_t pad04;            // +4
    EffectTrailGuid128 parent; // +8..23
    float matCols[16];         // +24..87 (unaligned 4x4 float matrix)
    uint8_t bonePayload[760];  // +88..847
};
static_assert(sizeof(EffectTrailSnapshot) == 848, "EffectTrailSnapshot size mismatch");
static_assert(offsetof(EffectTrailSnapshot, parent) == 8, "EffectTrailSnapshot::parent");
static_assert(offsetof(EffectTrailSnapshot, matCols) == 24, "EffectTrailSnapshot::matCols");

struct EffectTrailRingBuffer {
    EffectTrailSnapshot* slots; // +0
    uint64_t pad08[2];          // +8..23
    uint64_t capacity;          // +24
    uint64_t indexMask;         // +32
    uint64_t writeCursor;       // +40
    uint64_t readCursor;        // +48
};
static_assert(offsetof(EffectTrailRingBuffer, capacity) == 24, "EffectTrailRingBuffer::capacity");
static_assert(offsetof(EffectTrailRingBuffer, writeCursor) == 40, "EffectTrailRingBuffer::writeCursor");
static_assert(offsetof(EffectTrailRingBuffer, readCursor) == 48, "EffectTrailRingBuffer::readCursor");

struct EffectTrailModelOwnerVtbl {
    uint8_t pad00[32];
    void* (*getSkeleton)(void* self); // +32
};

struct EffectTrailModelOwner {
    EffectTrailModelOwnerVtbl* vtbl;
};

struct EffectTrailVisual {
    uint64_t pad00;
    EffectTrailModelOwner* modelOwner; // +8
};

struct EffectTrailInstance {
    uint8_t pad00[140];
    uint32_t expireTimeMs;                // +140
    uint32_t trailDelayMs;                // +144
    uint8_t pad94[12];
    uint32_t startTimeMs;                 // +160
    uint8_t padA4[8];
    uint32_t kitVisualId;                 // +172
    uint32_t offsetTransformId;           // +176
    uint8_t kitApplied;                   // +180
    uint8_t freezeInitialSnapshot;        // +181
    uint8_t padB6[2];
    EffectTrailVisual* visual;            // +184
    EffectTrailSnapshot* frozenSnapshot;  // +192
    uint8_t* cachedBoneState;             // +200
    EffectTrailRingBuffer* ringBuffer;    // +208
};
static_assert(offsetof(EffectTrailInstance, expireTimeMs) == 140, "EffectTrailInstance::expireTimeMs");
static_assert(offsetof(EffectTrailInstance, trailDelayMs) == 144, "EffectTrailInstance::trailDelayMs");
static_assert(offsetof(EffectTrailInstance, startTimeMs) == 160, "EffectTrailInstance::startTimeMs");
static_assert(offsetof(EffectTrailInstance, kitVisualId) == 172, "EffectTrailInstance::kitVisualId");
static_assert(offsetof(EffectTrailInstance, visual) == 184, "EffectTrailInstance::visual");
static_assert(offsetof(EffectTrailInstance, ringBuffer) == 208, "EffectTrailInstance::ringBuffer");

struct EffectTrailParentLinkVtbl {
    const EffectTrailGuid128* (*getParentGuid)(void* self); // +0
};

struct EffectTrailParentLink {
    EffectTrailParentLinkVtbl* vtbl;
};

struct EffectTrailOwnerVtbl {
    uint64_t slots00_18[4];
    void* (*getSkeletonProvider)(void* self); // +32
};

struct EffectTrailOwner {
    EffectTrailOwnerVtbl* vtbl;        // +0
    EffectTrailGuid128 guid;           // +8
    uint8_t pad18[24];
    EffectTrailParentLink* parentLink; // +48 (a2[6])
};
static_assert(offsetof(EffectTrailOwner, guid) == 8, "EffectTrailOwner::guid");
static_assert(offsetof(EffectTrailOwner, parentLink) == 48, "EffectTrailOwner::parentLink");

struct EffectTrailUnitCheckFields {
    uint8_t pad00[408];
    int32_t mountDisplayId; // +408
};

struct EffectTrailUnitCheck {
    uint8_t pad00[392];
    EffectTrailUnitCheckFields* fields; // +392
    uint8_t pad190[59008];
    uint64_t vehicleOrPhasePtr;         // +59408
};
static_assert(offsetof(EffectTrailUnitCheck, fields) == 392, "EffectTrailUnitCheck::fields");
static_assert(offsetof(EffectTrailUnitCheck, vehicleOrPhasePtr) == 59408, "EffectTrailUnitCheck::vehicleOrPhasePtr");

int64_t EffectTrailSampleAndRender(EffectTrailInstance* trail, EffectTrailOwner* owner);

} // namespace wow
