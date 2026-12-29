#pragma once
// Classic/Source/Object/ObjectClient/Effect_C.cpp — EffectClientUpdate (0x141343D80, 3,276B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct EffectVec3 {
    float x;
    float y;
    float z;
};

struct EffectQuat {
    float x;
    float y;
    float z;
    float w;
};

struct EffectMat4 {
    float m[16];
};

struct EffectGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct EffectPositioner {
    uint32_t pad00;
    uint32_t flags;       // +0x04
    uint8_t  modeBits;    // +0x08
    uint8_t  pad09[71];
    void*    trackData;   // +0x50 (80)
    uint32_t extraFlags;  // +0x54 (84)
};
static_assert(offsetof(EffectPositioner, flags) == 4, "EffectPositioner::flags");
static_assert(offsetof(EffectPositioner, trackData) == 80, "EffectPositioner::trackData");

struct EffectVisualNode {
    uint8_t           pad00[24];
    void*             animController; // +0x18 (24)
    void*             modelHandle;    // +0x20 (32)
    uint8_t           pad28[8];
    EffectPositioner* positioner;     // +0x30 (48)
    uint8_t           pad38[92];
    uint32_t          renderFlags;    // +0x94 (148)
};
static_assert(offsetof(EffectVisualNode, animController) == 24, "animController");
static_assert(offsetof(EffectVisualNode, modelHandle) == 32, "modelHandle");
static_assert(offsetof(EffectVisualNode, positioner) == 48, "positioner");
static_assert(offsetof(EffectVisualNode, renderFlags) == 148, "renderFlags");

union EffectAttachmentPayload {
    struct {
        EffectPositioner* positioner;      // +0x00 (136)
        uint32_t          trailSoundId;    // +0x08 (144)
        uint8_t           attachSlotA;     // +0x0C (148)
        uint8_t           attachSlotB;     // +0x0D (149)
        uint16_t          attachFlags;     // +0x0E (150)
        uint32_t          soundHandle;     // +0x10 (152)
        uint32_t          soundParam;      // +0x14 (156)
    };
    struct {
        uint64_t          guidLo;          // +0x00 (136)
        uint64_t          guidHi;          // +0x08 (144)
        uint64_t          extra;           // +0x10 (152)
    };
    struct {
        uint32_t          word0;           // +0x00 (136)
        uint32_t          deferredFlag;    // +0x04 (140)
        uint32_t          word2;           // +0x08 (144)
        uint32_t          attachPacked;    // +0x0C (148)
        uint32_t          word4;           // +0x10 (152)
        uint32_t          word5;           // +0x14 (156)
    };
};
static_assert(sizeof(EffectAttachmentPayload) == 24, "EffectAttachmentPayload size");

struct EffectClient {
    EffectVisualNode*       visualNode;          // +0x000 (0)
    EffectGuid128           ownerGuid;           // +0x008 (8)
    EffectGuid128           targetGuid;          // +0x018 (24)
    EffectGuid128           secondaryGuid;       // +0x028 (40)
    uint32_t                pad38;               // +0x038 (56)
    uint32_t                spellVisualKitId;    // +0x03C (60)
    uint32_t                subEffectId;         // +0x040 (64)
    uint8_t                 pad44[32];           // +0x044 (68)
    uint32_t                stateFlagsA;         // +0x064 (100)
    uint32_t                stateFlagsB;         // +0x068 (104)
    uint32_t                stateFlagsC;         // +0x06C (108)
    uint8_t                 pad70[16];           // +0x070 (112)
    uint64_t                animEventKey;        // +0x080 (128)
    EffectAttachmentPayload attachment;          // +0x088 (136..159)
    uint8_t                 padA0[148];          // +0x0A0 (160)
    EffectVec3              cachedPos;           // +0x134 (308)
    uint8_t                 pad140[16];          // +0x140 (320)
    union {
        EffectQuat          cachedRot;           // +0x150 (336)
        EffectGuid128       cachedTargetGuid;    // +0x150 (336)
    };
    int32_t                 startTimeMs;         // +0x160 (352)
    int32_t                 endTimeMs;           // +0x164 (356)
    uint8_t                 pad168[8];           // +0x168 (360)
    int32_t                 animTriggerTimeMs;   // +0x170 (368)
    int32_t                 fadeCompleteTimeMs;  // +0x174 (372)
    uint32_t                pad178;              // +0x178 (376)
    int32_t                 scaleStartTimeMs;    // +0x17C (380)
    int32_t                 scaleEndTimeMs;      // +0x180 (384)
    uint8_t                 pad184[44];          // +0x184 (388)
    void*                   subEmitter;          // +0x1B0 (432)
    uint8_t                 pad1B8[8];           // +0x1B8 (440)
    float                   fadeDurationSec;     // +0x1C0 (448)
    uint32_t                pad1C4;              // +0x1C4 (452)
    uint64_t                deferredHandle;      // +0x1C8 (456)
    uint8_t                 pad1D0[16];          // +0x1D0 (464)
    void*                   beamController;      // +0x1E0 (480)
};
static_assert(offsetof(EffectClient, ownerGuid) == 8, "ownerGuid");
static_assert(offsetof(EffectClient, spellVisualKitId) == 60, "spellVisualKitId");
static_assert(offsetof(EffectClient, stateFlagsA) == 100, "stateFlagsA");
static_assert(offsetof(EffectClient, stateFlagsB) == 104, "stateFlagsB");
static_assert(offsetof(EffectClient, stateFlagsC) == 108, "stateFlagsC");
static_assert(offsetof(EffectClient, attachment) == 136, "attachment");
static_assert(offsetof(EffectClient, cachedPos) == 308, "cachedPos");
static_assert(offsetof(EffectClient, cachedRot) == 336, "cachedRot");
static_assert(offsetof(EffectClient, startTimeMs) == 352, "startTimeMs");
static_assert(offsetof(EffectClient, endTimeMs) == 356, "endTimeMs");
static_assert(offsetof(EffectClient, animTriggerTimeMs) == 368, "animTriggerTimeMs");
static_assert(offsetof(EffectClient, scaleStartTimeMs) == 380, "scaleStartTimeMs");
static_assert(offsetof(EffectClient, subEmitter) == 432, "subEmitter");
static_assert(offsetof(EffectClient, fadeDurationSec) == 448, "fadeDurationSec");
static_assert(offsetof(EffectClient, beamController) == 480, "beamController");

bool EffectClientUpdate(EffectClient* effect);

} // namespace wow
