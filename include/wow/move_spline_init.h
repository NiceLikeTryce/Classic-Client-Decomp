#pragma once
// CMoveSpline::InitFromPacket (0x142528490, 1,316B)
// Unpacks movement spline parameters, optional spell effect, filter keys,
// turning data, and animation tier from a movement packet into CMoveSpline.

#include <cstddef>
#include <cstdint>

namespace wow {

struct MoveSplineVec3 {
    float x;
    float y;
    float z;
};

struct MoveSplineGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct MoveSplineSpellEffectExtra {
    MoveSplineGuid128 targetGuid;      // +0x00
    uint32_t          spellVisualId;   // +0x10
    uint32_t          progressCurveId; // +0x14
    uint32_t          parabolicCurveId;// +0x18
    float             jumpGravity;     // +0x1C
};
static_assert(sizeof(MoveSplineSpellEffectExtra) == 32, "MoveSplineSpellEffectExtra size");

struct MoveSplineFilterKey {
    float idx;
    float speed;
};
static_assert(sizeof(MoveSplineFilterKey) == 8, "MoveSplineFilterKey size");

struct MoveSplineFilterExtra {
    MoveSplineFilterKey* keys;            // +0x00
    uint64_t             count;           // +0x08
    int64_t              capacityOrFlags; // +0x10
    uint16_t             filterFlags;     // +0x18
    uint8_t              pad1A[6];        // +0x1A
};
static_assert(sizeof(MoveSplineFilterExtra) == 32, "MoveSplineFilterExtra size");

struct MoveSplineTurnExtra {
    float startFacing;
    float totalTurnRads;
    float radsPerSec;
};
static_assert(sizeof(MoveSplineTurnExtra) == 12, "MoveSplineTurnExtra size");

struct MoveSplineAnimTierExtra {
    uint32_t tierTransitionId;
    uint32_t startTime;
    uint32_t endTime;
    uint8_t  animTier;
    uint8_t  pad0D[3];
};
static_assert(sizeof(MoveSplineAnimTierExtra) == 16, "MoveSplineAnimTierExtra size");

struct MoveSplineAuxBlock {
    MoveSplineSpellEffectExtra* spellEffect; // +0x00
    MoveSplineFilterExtra*      filter;      // +0x08
    MoveSplineTurnExtra*        turn;        // +0x10
    MoveSplineAnimTierExtra*    animTier;    // +0x18
};

struct MoveSplinePacketData {
    uint32_t                   id;                 // +0x000 (0)
    MoveSplineVec3             position;           // +0x004 (4)
    uint32_t                   flags;              // +0x010 (16)
    uint8_t                    facingType;         // +0x014 (20)
    uint8_t                    pad15[3];           // +0x015
    uint32_t                   timePassed;         // +0x018 (24)
    uint32_t                   duration;           // +0x01C (28)
    uint32_t                   durationMod;        // +0x020 (32)
    uint32_t                   durationModNext;    // +0x024 (36)
    uint32_t                   verticalAccel;      // +0x028 (40)
    uint8_t                    hasVerticalAccel;   // +0x02C (44)
    uint8_t                    pad2D[3];           // +0x02D
    const MoveSplineVec3*      points;             // +0x030 (48)
    uint32_t                   pointCount;         // +0x038 (56)
    uint8_t                    pad3C[324];         // +0x03C
    const MoveSplineFilterKey* filterKeys;         // +0x180 (384)
    uint64_t                   filterKeyCount;     // +0x188 (392)
    uint64_t                   pad190;             // +0x190
    uint16_t                   filterFlags;        // +0x198 (408)
    uint8_t                    pad19A[6];          // +0x19A
    uint8_t                    hasFilter;          // +0x1A0 (416)
    uint8_t                    pad1A1[7];          // +0x1A1
    MoveSplineSpellEffectExtra spellEffect;        // +0x1A8 (424)
    uint8_t                    hasSpellEffect;     // +0x1C8 (456)
    uint8_t                    pad1C9[7];          // +0x1C9
    MoveSplineTurnExtra        turn;               // +0x1D0 (464)
    uint8_t                    hasTurn;            // +0x1DC (476)
    uint8_t                    pad1DD[3];          // +0x1DD
    MoveSplineAnimTierExtra    animTier;           // +0x1E0 (480)
    uint8_t                    hasAnimTier;        // +0x1F0 (496)
    uint8_t                    pad1F1[3];          // +0x1F1
    float                      facingAngle;        // +0x1F4 (500)
    MoveSplineGuid128          facingTargetGuid;   // +0x1F8 (504)
    MoveSplineVec3             facingSpot;         // +0x208 (520)
    uint32_t                   pad214;             // +0x214
    uint8_t                    hasSplineData;      // +0x218 (536)
};
static_assert(offsetof(MoveSplinePacketData, filterKeys) == 384, "filterKeys offset");
static_assert(offsetof(MoveSplinePacketData, hasFilter) == 416, "hasFilter offset");
static_assert(offsetof(MoveSplinePacketData, spellEffect) == 424, "spellEffect offset");
static_assert(offsetof(MoveSplinePacketData, hasSpellEffect) == 456, "hasSpellEffect offset");
static_assert(offsetof(MoveSplinePacketData, turn) == 464, "turn offset");
static_assert(offsetof(MoveSplinePacketData, hasTurn) == 476, "hasTurn offset");
static_assert(offsetof(MoveSplinePacketData, animTier) == 480, "animTier offset");
static_assert(offsetof(MoveSplinePacketData, hasAnimTier) == 496, "hasAnimTier offset");
static_assert(offsetof(MoveSplinePacketData, facingAngle) == 500, "facingAngle offset");
static_assert(offsetof(MoveSplinePacketData, facingTargetGuid) == 504, "facingTargetGuid offset");
static_assert(offsetof(MoveSplinePacketData, facingSpot) == 520, "facingSpot offset");
static_assert(offsetof(MoveSplinePacketData, hasSplineData) == 536, "hasSplineData offset");

struct MoveSplineState {
    union {
        MoveSplineVec3    spot;
        MoveSplineGuid128 targetGuid;
        float             angle;
    } facing;                           // +0x000 (0)
    MoveSplineAuxBlock* aux;            // +0x010 (16)
    uint32_t            flags;          // +0x018 (24)
    uint32_t            startTime;      // +0x01C (28)
    uint32_t            pad20;          // +0x020
    uint32_t            duration;       // +0x024 (36)
    uint32_t            id;             // +0x028 (40)
    uint32_t            pad2C;          // +0x02C
    uint8_t             pointsStorage[456]; // +0x030 (48)
    MoveSplineVec3      position;       // +0x1F8 (504)
    uint32_t            durationMod;    // +0x204 (516)
    uint32_t            durationModNext;// +0x208 (520)
    uint32_t            verticalAccel;  // +0x20C (524)
    uint8_t             facingType;     // +0x210 (528)
};
static_assert(offsetof(MoveSplineState, aux) == 16, "MoveSplineState::aux");
static_assert(offsetof(MoveSplineState, id) == 40, "MoveSplineState::id");
static_assert(offsetof(MoveSplineState, pointsStorage) == 48, "MoveSplineState::pointsStorage");
static_assert(offsetof(MoveSplineState, position) == 504, "MoveSplineState::position");
static_assert(offsetof(MoveSplineState, facingType) == 528, "MoveSplineState::facingType");

int64_t MoveSplineInitFromPacket(MoveSplineState* spline, const MoveSplinePacketData* pkt);

} // namespace wow
