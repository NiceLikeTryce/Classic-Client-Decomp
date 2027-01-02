#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct WldVec3 {
    float x;
    float y;
    float z;
};

struct WldFloatVec {
    u64* data;
    u64 count;
    u64 capacity;
};

struct WldTrajectoryOwner {
    const char* sourceTag;
    void* trajObj;
    void* motionBlock;
    i32 stateCode;
};

struct WldTrajectoryPacket {
    u8 pad0[0x04];
    u8 flagA;
    u8 flagB;
    u8 flagC;
    u8 flagD;
    u8 flagE;
    u8 flagF;
    u8 padA[2];
    WldVec3 basePos;
    WldVec3 optPos;
    u8 hasOptPos;
    u8 pad25[3];
    i32 optA;
    u8 hasOptA;
    u8 pad2D[3];
    i32 optB;
    u8 hasOptB;
    u8 pad35[3];
    i32 optC;
    u8 hasOptC;
    u8 pad3D[3];
    i32 optD;
    u8 hasOptD;
    u8 pad45[3];
    i32 rangeLow;
    u8 hasRangeLow;
    u8 pad4D[3];
    i32 rangeHigh;
    u8 hasRangeHigh;
    u8 pad55[3];
    u8 overrideMode;
    u8 hasOverrideMode;
    u8 pad5A[2];
    i32 targetTime;
    u8 hasTargetTime;
    u8 pad61[3];
    i32 arcA;
    i32 arcB;
    u8 hasArc;
    u8 pad6D[3];
    i32 curveA[6];
    u8 hasCurveA;
    u8 pad89[7];
    u64* splineAData;
    u64 splineACount;
    u64 padA0;
    u64* splineBData;
    u64 splineBCount;
    u64 padB8;
    i32 splineParamA;
    i32 splineParamB;
    u8 hasSpline;
    u8 padC9[7];
    i32 curveB[6];
    u8 hasCurveB;
    u8 padE9[0x27];
    u8 primaryPayload[0x158];
    u8 hasPrimaryPayload;
    u8 pad269[7];
    u8 secondaryPayload[0x48];
    u8 hasSecondaryPayload;
};

struct WldMissileTrajectory {
    u8 pad0[0x190];
    u8 motionBlock[0x58];
    i32 rangeLow;
    i32 rangeHigh;
    u8 overrideMode;
    u8 pad1F1[3];
    i32 targetTime;
    u8 pad1F8[0x3F8];
    WldFloatVec splineA;
    WldFloatVec splineB;
    u8 pad620[0x1C8];
    WldVec3 startPos;
    WldVec3 optPos;
    WldVec3 endPos;
    i32 activeMode;
    u8 pad810[0x4C];
    i32 curveParams[6];
    u8 pad874[4];
    WldTrajectoryOwner* owner;
    i32 optOut[4];
    u8 pad890[8];
    i32 shapeKind;
    u8 flagByteA;
    u8 flagByteB;
};

extern "C" {
void wld_traj_apply_primary(WldMissileTrajectory* traj, const void* payload, u8 reset);
void wld_traj_apply_secondary(WldMissileTrajectory* traj, const void* payload);
void wld_vec_resize_u64(WldFloatVec* vec, u64 count);
}

inline u8 set_bit(u8 value, u8 mask, u8 bitVal) {
    return static_cast<u8>((value & ~mask) | (bitVal ? mask : 0));
}

} // namespace

// 0x141324E30 (real 0x141325A30, 943B) — UnitMissileTrajectory_C packet apply
extern "C" void wld_missile_trajectory_apply(WldMissileTrajectory* traj, const WldTrajectoryPacket* pkt) {
    if (pkt->hasPrimaryPayload) {
        wld_traj_apply_primary(traj, pkt->primaryPayload, 1);
    } else if (pkt->hasSecondaryPayload) {
        wld_traj_apply_secondary(traj, pkt->secondaryPayload);
    } else {
        traj->activeMode = 0;
        if (traj->owner) {
            traj->owner->sourceTag = "Classic\\Source\\Object\\ObjectClient\\UnitMissileTrajectory_C.cpp";
            traj->owner->trajObj = traj;
            traj->owner->motionBlock = traj->motionBlock;
            traj->owner->stateCode = 2;
        }
    }

    u8 flags = traj->flagByteA;
    flags = set_bit(flags, 0x04, pkt->flagA);
    flags = set_bit(flags, 0x08, pkt->flagC);
    flags = set_bit(flags, 0x10, pkt->flagB);
    flags = set_bit(flags, 0x20, pkt->flagD);
    flags = static_cast<u8>((flags & 0x7F) | (pkt->flagE ? 0x80 : 0));
    traj->flagByteA = flags;
    traj->flagByteB = set_bit(traj->flagByteB, 0x02, pkt->flagF);

    if (pkt->hasRangeHigh) {
        traj->rangeLow = -1;
        traj->rangeHigh = pkt->rangeHigh;
        traj->overrideMode = 0;
    } else if (pkt->hasRangeLow) {
        traj->rangeLow = pkt->rangeLow;
        traj->rangeHigh = 0;
    }
    if (pkt->hasOverrideMode) {
        traj->overrideMode = pkt->overrideMode;
    }
    if (pkt->hasTargetTime) {
        traj->targetTime = pkt->targetTime;
    }

    traj->optOut[0] = pkt->hasOptA ? pkt->optA : 0;
    traj->optOut[1] = pkt->hasOptB ? pkt->optB : 0;
    traj->optOut[2] = pkt->hasOptC ? pkt->optC : 0;
    traj->optOut[3] = pkt->hasOptD ? pkt->optD : 0;

    traj->flagByteA = static_cast<u8>(traj->flagByteA | 0x02);
    traj->startPos = pkt->basePos;
    traj->endPos = pkt->basePos;

    if (pkt->hasOptPos) {
        traj->optPos = pkt->optPos;
        traj->flagByteB = static_cast<u8>(traj->flagByteB | 0x01);
    } else {
        traj->flagByteB = static_cast<u8>(traj->flagByteB & 0xFE);
    }

    if (pkt->hasArc) {
        traj->shapeKind = 0;
        traj->curveParams[0] = pkt->arcA;
        traj->curveParams[1] = pkt->arcB;
        return;
    }
    if (pkt->hasCurveB) {
        traj->shapeKind = 4;
        std::memcpy(traj->curveParams, pkt->curveB, sizeof(pkt->curveB));
        return;
    }
    if (pkt->hasCurveA) {
        traj->shapeKind = 1;
        std::memcpy(traj->curveParams, pkt->curveA, sizeof(pkt->curveA));
        return;
    }
    if (pkt->hasSpline) {
        traj->shapeKind = 3;
        traj->curveParams[0] = pkt->splineParamA;
        traj->curveParams[1] = pkt->splineParamB;
        wld_vec_resize_u64(&traj->splineA, pkt->splineACount);
        std::memcpy(traj->splineA.data, pkt->splineAData, pkt->splineACount * sizeof(u64));
        if (pkt->splineBCount != 0) {
            wld_vec_resize_u64(&traj->splineB, pkt->splineBCount);
            std::memcpy(traj->splineB.data, pkt->splineBData, pkt->splineBCount * sizeof(u64));
        }
        return;
    }
    traj->flagByteA = static_cast<u8>(traj->flagByteA & 0xFD);
}
