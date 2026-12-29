#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct MoveSweepVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(MoveSweepVec3) == 12, "MoveSweepVec3 size mismatch");

struct MoveSweepVec2 {
    float x;
    float y;
};
static_assert(sizeof(MoveSweepVec2) == 8, "MoveSweepVec2 size mismatch");

struct MoveSweepGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(MoveSweepGuid) == 16, "MoveSweepGuid size mismatch");

struct MoveSweepContactPlane {
    float nx;
    float ny;
    float nz;
    uint8_t pad0C[40];
};
static_assert(sizeof(MoveSweepContactPlane) == 52, "MoveSweepContactPlane size mismatch");

struct MoveSweepEventPayload {
    uint64_t reserved[3];
    int32_t field18;
    int64_t field1C;
    int64_t field24;
    int64_t field2C;
    int64_t field34;
    int32_t field3C;
    int32_t eventKind; // 0x10000
};

struct MoveSweepNotifierVtable {
    uint64_t slot00;
    void (*onBlocked)(void* self, const float* timestampOrDelta, const MoveSweepEventPayload* payload); // +8
};
static_assert(offsetof(MoveSweepNotifierVtable, onBlocked) == 8, "MoveSweepNotifierVtable::onBlocked");

struct MoveSweepController {
    uint8_t pad00[32];
    MoveSweepVec3 position;        // 0x020 (32)
    uint8_t pad2C[12];
    MoveSweepGuid* transportGuid;  // 0x038 (56)
    uint8_t pad40[24];
    uint32_t moveFlags0;           // 0x058 (88): bit 0x2000000 = swimming/flying clamp
    uint32_t moveFlags1;           // 0x05C (92): bit 0x200 = sweep active
    uint8_t pad60[64];
    float maxClimbHeightOffset;    // 0x0A0 (160)
    uint8_t padA4[60];
    uint64_t liquidStatePtr;       // 0x0E0 (224)
    uint8_t padE8[36];
    float maxStepUpSlopeRatio;     // 0x10C (268)
    uint8_t pad110[152];
    uint64_t notifierTagged;       // 0x1A8 (424)
};
static_assert(offsetof(MoveSweepController, position) == 32, "MoveSweepController::position");
static_assert(offsetof(MoveSweepController, transportGuid) == 56, "MoveSweepController::transportGuid");
static_assert(offsetof(MoveSweepController, moveFlags0) == 88, "MoveSweepController::moveFlags0");
static_assert(offsetof(MoveSweepController, moveFlags1) == 92, "MoveSweepController::moveFlags1");
static_assert(offsetof(MoveSweepController, maxClimbHeightOffset) == 160, "MoveSweepController::maxClimbHeightOffset");
static_assert(offsetof(MoveSweepController, liquidStatePtr) == 224, "MoveSweepController::liquidStatePtr");
static_assert(offsetof(MoveSweepController, maxStepUpSlopeRatio) == 268, "MoveSweepController::maxStepUpSlopeRatio");
static_assert(offsetof(MoveSweepController, notifierTagged) == 424, "MoveSweepController::notifierTagged");

uint32_t MovementSweepStepHorizontal(
    MoveSweepController* ctrl,
    int32_t startTimeMs,
    uint32_t deltaMs,
    int32_t collisionMask,
    const float* dir2D,
    float totalDistance);

} // namespace wow
