// 0x141164E10 (377B) - Combat_UpdateTransformSnapshot  [real=0x141165A10]
#include "wow/combat.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_141597610(void*, void*); // 0x141597610
extern float sub_141596040(const float* mat); // 0x141596040
extern void sub_141596490(const float* mat, float* outInv, float det); // 0x141596490
}

namespace {

struct SnapshotState {
    uint8_t  pad00[0x80];
    uint32_t version;
    uint8_t  enabled;
    uint8_t  pad85[3];
    uint32_t appliedVersion;
    uint8_t  pad8C[0xD3CC];
    float    worldMat[16];
    float    invMat[16];
    float    viewMat[16];
    float    anchorPos[3];
    float    extraA[3];
    float    extraB[3];
};

} // namespace

// 0x141164E10 (377B) - Combat_UpdateTransformSnapshot
extern "C" void Combat_UpdateTransformSnapshot(
    uint8_t* statePtr, const float* anchorPos, const float* worldMat,
    const float* viewMat, const float* extraA, const float* extraB, uint8_t forceFlag) {
    auto* st = reinterpret_cast<SnapshotState*>(statePtr);
    if (st->enabled == 0 || forceFlag == 0) {
        return;
    }

    st->version++;
    std::memcpy(st->worldMat, worldMat, sizeof(st->worldMat));
    std::memcpy(st->viewMat, viewMat, sizeof(st->viewMat));
    std::memcpy(st->extraA, extraA, sizeof(st->extraA));
    std::memcpy(st->extraB, extraB, sizeof(st->extraB));

    float negPos[3]{ -anchorPos[0], -anchorPos[1], -anchorPos[2] };
    sub_141597610(st->worldMat, negPos);
    float det = sub_141596040(st->worldMat);
    float inv[16]{};
    sub_141596490(st->worldMat, inv, det);
    std::memcpy(st->invMat, inv, sizeof(st->invMat));
    std::memcpy(st->anchorPos, anchorPos, sizeof(st->anchorPos));
    st->appliedVersion = st->version;
}
