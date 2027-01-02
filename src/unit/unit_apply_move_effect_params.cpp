// 0x141325290 (355B) - Unit_ApplyMoveEffectParams  [real=0x141325290]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitVec3Move {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitVec3Move) == 12, "UnitVec3Move size");

struct UnitMoveParams {
    uint8_t headerBytes[16];
    uint8_t hasHeader;
    uint8_t pad11[7];
    UnitVec3Move offset;
    uint8_t hasOffset;
    uint8_t pad25[3];
    uint32_t targetId;
    uint32_t sequenceId;
    uint32_t durationDelta;
    float blendIn;
    float blendOut;
    float speedScale;
    uint32_t stateCode;
    uint8_t activeFlag;
    uint8_t flagBit2;
};
static_assert(offsetof(UnitMoveParams, hasHeader) == 0x10, "hasHeader offset");
static_assert(offsetof(UnitMoveParams, offset) == 0x18, "offset offset");
static_assert(offsetof(UnitMoveParams, hasOffset) == 0x24, "hasOffset offset");
static_assert(offsetof(UnitMoveParams, targetId) == 0x28, "targetId offset");
static_assert(offsetof(UnitMoveParams, sequenceId) == 0x2C, "sequenceId offset");
static_assert(offsetof(UnitMoveParams, durationDelta) == 0x30, "durationDelta offset");
static_assert(offsetof(UnitMoveParams, blendIn) == 0x34, "blendIn offset");
static_assert(offsetof(UnitMoveParams, blendOut) == 0x38, "blendOut offset");
static_assert(offsetof(UnitMoveParams, speedScale) == 0x3C, "speedScale offset");
static_assert(offsetof(UnitMoveParams, stateCode) == 0x40, "stateCode offset");
static_assert(offsetof(UnitMoveParams, activeFlag) == 0x44, "activeFlag offset");
static_assert(offsetof(UnitMoveParams, flagBit2) == 0x45, "flagBit2 offset");

struct UnitMoveSubState {
    uint8_t pad00[0x4C];
    uint32_t targetId;
};
static_assert(offsetof(UnitMoveSubState, targetId) == 0x4C, "targetId offset");

struct UnitMoveEffectNode {
    const void* vtbl;
    void* owner;
    void* anchor;
    uint32_t enabled;
    uint32_t pad1C;
    uint8_t* headerPtr;
    UnitVec3Move offset;
    float blendIn;
    float speedScale;
    float blendOut;
    uint32_t sequenceId;
    uint8_t flags;
};
static_assert(offsetof(UnitMoveEffectNode, anchor) == 0x10, "anchor offset");
static_assert(offsetof(UnitMoveEffectNode, headerPtr) == 0x20, "headerPtr offset");
static_assert(offsetof(UnitMoveEffectNode, offset) == 0x28, "offset offset");
static_assert(offsetof(UnitMoveEffectNode, blendIn) == 0x34, "blendIn offset");
static_assert(offsetof(UnitMoveEffectNode, speedScale) == 0x38, "speedScale offset");
static_assert(offsetof(UnitMoveEffectNode, blendOut) == 0x3C, "blendOut offset");
static_assert(offsetof(UnitMoveEffectNode, sequenceId) == 0x40, "sequenceId offset");
static_assert(offsetof(UnitMoveEffectNode, flags) == 0x44, "flags offset");

struct UnitMoveHost {
    uint8_t pad00[0x180];
    UnitMoveSubState* subState;
    uint8_t pad188[0x08];
    uint8_t anchorData[0x48];
    uint8_t headerData[0x10];
    uint8_t pad1E8[0x404];
    uint32_t baseTime;
    uint8_t pad5F0[0x21C];
    uint32_t stateCode;
    uint32_t endTime;
    uint8_t pad814[0x64];
    UnitMoveEffectNode* effectNode;
    uint8_t pad880[0x1D];
    uint8_t modeFlags;
};
static_assert(offsetof(UnitMoveHost, subState) == 0x180, "subState offset");
static_assert(offsetof(UnitMoveHost, headerData) == 0x1D8, "headerData offset");
static_assert(offsetof(UnitMoveHost, baseTime) == 0x5EC, "baseTime offset");
static_assert(offsetof(UnitMoveHost, stateCode) == 0x80C, "stateCode offset");
static_assert(offsetof(UnitMoveHost, endTime) == 0x810, "endTime offset");
static_assert(offsetof(UnitMoveHost, effectNode) == 0x878, "effectNode offset");
static_assert(offsetof(UnitMoveHost, modeFlags) == 0x89D, "modeFlags offset");

extern "C" const void* g_unitMoveEffectVtbl;

}  // namespace

void Unit_ApplyMoveEffectParams(UnitMoveHost* host, const UnitMoveParams* params) {
    host->subState->targetId = params->targetId;
    host->endTime = host->baseTime + params->durationDelta;

    if (params->hasHeader != 0) {
        for (size_t i = 0; i < 16; ++i) {
            host->headerData[i] = params->headerBytes[i];
        }
        host->modeFlags = static_cast<uint8_t>((host->modeFlags & ~0x04u) | ((params->flagBit2 << 2) & 0x04u));
        host->stateCode = params->stateCode;

        UnitVec3Move localOffset = { 0.0f, 0.0f, 0.0f };
        if (params->hasOffset != 0) {
            localOffset = params->offset;
        }

        UnitMoveEffectNode* node = host->effectNode;
        if (node != nullptr) {
            node->anchor = host->anchorData;
            node->headerPtr = host->headerData;
            node->offset = localOffset;
            node->owner = host;
            node->enabled = 1u;
            node->sequenceId = 0u;
            node->speedScale = params->speedScale;
            node->blendIn = (params->blendIn > 0.0f) ? params->blendIn : 0.0f;
            node->blendOut = (params->blendOut > 0.0f) ? params->blendOut : 0.0f;
            node->flags = static_cast<uint8_t>((node->flags & 0xFEu) | (params->activeFlag & 1u));
            node->vtbl = &g_unitMoveEffectVtbl;
            host->effectNode->sequenceId = params->sequenceId;
            return;
        }
    }

    host->effectNode->sequenceId = params->sequenceId;
}
