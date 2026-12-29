#pragma once
// Classic/Source/Animation/SpellVisualTransform.cpp
// SpellVisualEffectResolveTransform (0x1409D3380, 4,016B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellVisGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(SpellVisGuid128) == 16, "SpellVisGuid128 size");

struct SpellVisMatrix4x4 {
    float row[4][4];
};
static_assert(sizeof(SpellVisMatrix4x4) == 64, "SpellVisMatrix4x4 size");

struct SpellVisParentNode {
    SpellVisMatrix4x4 transform; // +0x00 (0)
    uint8_t           pad40[80]; // +0x40 (64)
    SpellVisGuid128   ownerGuid; // +0x90 (144)
};
static_assert(offsetof(SpellVisParentNode, ownerGuid) == 144, "ownerGuid");

struct SpellVisTransformDesc {
    float    param0;      // +0x00 (0)
    float    param1;      // +0x04 (4)
    uint32_t curveId;     // +0x08 (8)
    uint16_t pad0C;       // +0x0C (12)
    int16_t  attachSlotA; // +0x0E (14)
    uint16_t pad10;       // +0x10 (16)
    int16_t  attachSlotB; // +0x12 (18)
    uint8_t  pad14;       // +0x14 (20)
    uint8_t  mode;        // +0x15 (21)
    uint8_t  sourceA;     // +0x16 (22)
    uint8_t  sourceB;     // +0x17 (23)
};
static_assert(offsetof(SpellVisTransformDesc, curveId) == 8, "curveId");
static_assert(offsetof(SpellVisTransformDesc, attachSlotA) == 14, "attachSlotA");
static_assert(offsetof(SpellVisTransformDesc, attachSlotB) == 18, "attachSlotB");
static_assert(offsetof(SpellVisTransformDesc, mode) == 21, "mode");
static_assert(offsetof(SpellVisTransformDesc, sourceA) == 22, "sourceA");
static_assert(offsetof(SpellVisTransformDesc, sourceB) == 23, "sourceB");

struct SpellVisEffectState {
    uint32_t            pad00;          // +0x000 (0)
    uint32_t            runtimeFlags;   // +0x004 (4)
    uint32_t            configFlags;    // +0x008 (8)
    uint32_t            pad0C;          // +0x00C (12)
    SpellVisGuid128     casterGuid;     // +0x010 (16)
    SpellVisGuid128     targetGuid;     // +0x020 (32)
    uint8_t             pad30[28];      // +0x030 (48)
    int8_t              attachPointId;  // +0x04C (76)
    uint8_t             pad4D[3];       // +0x04D (77)
    SpellVisParentNode* parentNode;     // +0x050 (80)
    uint8_t             pad58[112];     // +0x058 (88)
    float               progressT;      // +0x0C8 (200)
    uint8_t             padCC[12];      // +0x0CC (204)
    uint8_t             extraFlags216;  // +0x0D8 (216)
    uint8_t             padD9[27];      // +0x0D9 (217)
    float               lastPos[3];     // +0x0F4 (244)
    float               lastMatrix[12]; // +0x100 (256)
};
static_assert(offsetof(SpellVisEffectState, runtimeFlags) == 4, "runtimeFlags");
static_assert(offsetof(SpellVisEffectState, configFlags) == 8, "configFlags");
static_assert(offsetof(SpellVisEffectState, casterGuid) == 16, "casterGuid");
static_assert(offsetof(SpellVisEffectState, targetGuid) == 32, "targetGuid");
static_assert(offsetof(SpellVisEffectState, attachPointId) == 76, "attachPointId");
static_assert(offsetof(SpellVisEffectState, parentNode) == 80, "parentNode");
static_assert(offsetof(SpellVisEffectState, progressT) == 200, "progressT");
static_assert(offsetof(SpellVisEffectState, extraFlags216) == 216, "extraFlags216");
static_assert(offsetof(SpellVisEffectState, lastPos) == 244, "lastPos");
static_assert(offsetof(SpellVisEffectState, lastMatrix) == 256, "lastMatrix");

bool SpellVisualEffectResolveTransform(
    SpellVisEffectState* state,
    const SpellVisTransformDesc* desc,
    bool updateLastPos,
    SpellVisMatrix4x4* outMatA,
    SpellVisMatrix4x4* outMatB,
    float* outBlendFactor);

} // namespace wow
