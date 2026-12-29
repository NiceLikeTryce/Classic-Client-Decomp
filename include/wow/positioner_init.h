#pragma once
// Positioner::Initialize (0x1409CF1C0, 1,416B)
// Initializes a GameplaySystems Positioner from its DB2 record and entry,
// binds caster/target scene models, computes playback speed/duration, and
// captures the anchor transform and transport GUID.

#include <cstddef>
#include <cstdint>

namespace wow {

struct PositionerGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(PositionerGuid128) == 16, "PositionerGuid128 size");

struct PositionerAnchorData {
    float             transform[16];     // +0x000 (0..63)
    uint8_t           pad40[64];         // +0x040 (64..127)
    PositionerGuid128 transportGuid;     // +0x080 (128..143)
    PositionerGuid128 secondaryGuid;     // +0x090 (144..159)
    uint64_t          padA0;             // +0x0A0
    int8_t            attachmentId;      // +0x0A8 (168)
    uint8_t           padA9[7];          // +0x0A9
};
static_assert(offsetof(PositionerAnchorData, transportGuid) == 128, "transportGuid");
static_assert(offsetof(PositionerAnchorData, secondaryGuid) == 144, "secondaryGuid");
static_assert(offsetof(PositionerAnchorData, attachmentId) == 168, "attachmentId");

struct PositionerInitState {
    int32_t               recordId;          // +0x000 (0)
    uint32_t              statusFlags;       // +0x004 (4)
    uint32_t              modeFlags;         // +0x008 (8)
    uint32_t              pad0C;             // +0x00C
    PositionerGuid128     casterGuid;        // +0x010 (16)
    PositionerGuid128     targetGuid;        // +0x020 (32)
    void*                 casterModel;       // +0x030 (48)
    void*                 targetModel;       // +0x038 (56)
    uint8_t               pad40[16];         // +0x040
    PositionerAnchorData* anchor;            // +0x050 (80)
    uint8_t               pad58[96];         // +0x058
    int32_t               startTimeMs;       // +0x0B8 (184)
    int32_t               endTimeMs;         // +0x0BC (188)
    uint8_t               padC0[20];         // +0x0C0
    float                 speedScale;        // +0x0D4 (212)
};
static_assert(offsetof(PositionerInitState, casterGuid) == 16, "casterGuid");
static_assert(offsetof(PositionerInitState, targetGuid) == 32, "targetGuid");
static_assert(offsetof(PositionerInitState, casterModel) == 48, "casterModel");
static_assert(offsetof(PositionerInitState, targetModel) == 56, "targetModel");
static_assert(offsetof(PositionerInitState, anchor) == 80, "anchor");
static_assert(offsetof(PositionerInitState, startTimeMs) == 184, "startTimeMs");
static_assert(offsetof(PositionerInitState, speedScale) == 212, "speedScale");

struct PositionerUnitVtbl {
    void* slots0[57];
    const float* (*getPosition)(void* self, float outPos[3]);                 // +0x1C8 (456)
    void* slots1[2];
    const float* (*getWorldMatrix)(void* self, float outMat[16]);             // +0x1E0 (480)
    void* slots2[5];
    const PositionerGuid128* (*getTransportGuid)(void* self);                 // +0x210 (528)
};
static_assert(offsetof(PositionerUnitVtbl, getPosition) == 456, "getPosition");
static_assert(offsetof(PositionerUnitVtbl, getWorldMatrix) == 480, "getWorldMatrix");
static_assert(offsetof(PositionerUnitVtbl, getTransportGuid) == 528, "getTransportGuid");

struct PositionerUnitObj {
    PositionerUnitVtbl* vtbl;
};

struct PositionerMoveObjVtbl {
    const PositionerGuid128* (*getTransportGuid)(void* self);                 // +0x00 (0)
    void* slot08;
    void (*getPosition)(void* self, float outPos[3]);                         // +0x10 (16)
    void* slots1[4];
    float (*getFacing)(void* self);                                           // +0x38 (56)
};
static_assert(offsetof(PositionerMoveObjVtbl, getPosition) == 16, "getPosition");
static_assert(offsetof(PositionerMoveObjVtbl, getFacing) == 56, "getFacing");

struct PositionerMoveObj {
    PositionerMoveObjVtbl* vtbl;
};

struct PositionerFallbackObj {
    uint8_t            pad00[48];
    PositionerMoveObj* movement; // +0x30 (48)
};

uint8_t PositionerInitialize(PositionerInitState* pos,
                             int32_t recordId,
                             void* casterModel,
                             void* targetModel,
                             const PositionerAnchorData* initialAnchor,
                             const int32_t* startTimeMs,
                             const int32_t* endTimeMs,
                             uint8_t flag40000000);

} // namespace wow
