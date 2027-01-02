// 0x14119dbe0 (376B) - player_apply_movement_update_packet  [real=0x14119dbe0]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PlayerMovePacket {
    uint8_t head[0x18];
    uint8_t posBlock[0x0c];
    uint32_t tickA;
    uint32_t tickB;
    uint8_t pad2C[4];
    uint8_t authBlock[0x10];
    uint32_t flagsA;
    uint32_t flagsB;
    uint32_t timeMs;
    uint16_t pad4C;
    uint8_t modeByte;
    uint8_t pad4F;
    uint32_t fallTime;
    float jumpCos;
    float jumpSin;
    float jumpVelocity;
    uint32_t extraD0;
    uint8_t pad64[0x0c];
    uint64_t splineXY;
    uint32_t splineZ;
    uint32_t pad7C;
    uint32_t splineTime;
};

struct PlayerMovePrevFlags {
    uint8_t head[0x1c];
    uint32_t flagsA;
    uint32_t flagsB;
};

struct PlayerMoveSpline {
    uint8_t head[0x04];
    uint32_t timeMs;
    uint8_t mid08[0x10];
    uint64_t posXY;
    uint32_t posZ;
};

struct PlayerMoveState {
    uint8_t head[0x30];
    uint32_t tickA;
    uint32_t tickB;
    uint8_t mid38[0x20];
    uint32_t flagsA;
    uint32_t flagsB;
    uint32_t timeMs;
    uint8_t mid64[0x18];
    float dirCos;
    float dirSin;
    float zeroField;
    uint64_t rawDirPair;
    uint8_t mid90[0x08];
    uint32_t fallTime;
    float speedFactor;
    uint32_t padA0;
    uint32_t jumpVelocity;
    uint8_t midA8[0x28];
    uint32_t extraD0;
    uint8_t midD4[0x14];
    PlayerMoveSpline* spline;
    uint8_t midF0[0x08];
    uint8_t modeByte;
};

uint8_t sub_1411ABE50(void* state, const void* authBlock, uint8_t modeByte, uint32_t zeroFlag);
void sub_14118EB00(void* state, const void* posBlock);
float sub_14118F960(void* state);
uint8_t sub_141192010(void* state);
uint8_t sub_14118FDD0(void* state);
void sub_14118EF50(void* state);
void sub_141190750(void* state);
void sub_141195740(void* state, uint32_t zeroA, uint32_t zeroB);
void sub_14118F580(void* state, uint32_t zeroA, uint32_t zeroB);
}

namespace {

static_assert(offsetof(PlayerMovePacket, flagsA) == 0x40, "pkt flagsA offset");
static_assert(offsetof(PlayerMovePacket, modeByte) == 0x4e, "pkt modeByte offset");
static_assert(offsetof(PlayerMovePacket, fallTime) == 0x50, "pkt fallTime offset");
static_assert(offsetof(PlayerMovePacket, jumpCos) == 0x54, "pkt jumpCos offset");
static_assert(offsetof(PlayerMovePacket, jumpVelocity) == 0x5c, "pkt jumpVelocity offset");
static_assert(offsetof(PlayerMovePacket, splineXY) == 0x70, "pkt splineXY offset");
static_assert(offsetof(PlayerMovePacket, splineTime) == 0x80, "pkt splineTime offset");
static_assert(offsetof(PlayerMoveState, flagsA) == 0x58, "state flagsA offset");
static_assert(offsetof(PlayerMoveState, dirCos) == 0x7c, "state dirCos offset");
static_assert(offsetof(PlayerMoveState, fallTime) == 0x98, "state fallTime offset");
static_assert(offsetof(PlayerMoveState, speedFactor) == 0x9c, "state speedFactor offset");
static_assert(offsetof(PlayerMoveState, spline) == 0xe8, "state spline offset");
static_assert(offsetof(PlayerMoveState, modeByte) == 0xf8, "state modeByte offset");

} // namespace

uint8_t player_apply_movement_update_packet(void* statePtr, const void* pktPtr, const void* prevPtr) {
    auto* state = static_cast<PlayerMoveState*>(statePtr);
    const auto* pkt = static_cast<const PlayerMovePacket*>(pktPtr);
    const auto* prev = static_cast<const PlayerMovePrevFlags*>(prevPtr);

    if (sub_1411ABE50(state, pkt->authBlock, pkt->modeByte, 0u) == 0u) {
        return 0u;
    }

    state->flagsA ^= (pkt->flagsA ^ state->flagsA) & 0x3fffffffu;
    state->flagsB ^= (pkt->flagsB ^ state->flagsB) & 0x7fffu;
    state->timeMs = pkt->timeMs;
    state->modeByte = pkt->modeByte;

    sub_14118EB00(state, pkt->posBlock);
    state->tickA = pkt->tickA;
    state->tickB = pkt->tickB;

    if (((state->flagsA >> 11) & 1u) != 0u) {
        state->fallTime = pkt->fallTime;
        state->dirCos = pkt->jumpCos;
        state->dirSin = pkt->jumpSin;
        state->zeroField = 0.0f;
        const uint64_t lo = *reinterpret_cast<const uint32_t*>(&pkt->jumpCos);
        const uint64_t hi = *reinterpret_cast<const uint32_t*>(&pkt->jumpSin);
        state->rawDirPair = lo | (hi << 32);
        state->jumpVelocity = pkt->jumpVelocity != 0.0f ? *reinterpret_cast<const uint32_t*>(&pkt->jumpVelocity) : 0u;
        state->extraD0 = pkt->extraD0;
        state->speedFactor = sub_14118F960(state);
    }

    if (sub_141192010(state) != 0u) {
        state->spline->posXY = pkt->splineXY;
        state->spline->posZ = pkt->splineZ;
        state->spline->timeMs = pkt->splineTime;
    }

    const bool maskAChanged = ((prev->flagsA ^ state->flagsA) & 0x80400u) != 0u;
    const bool maskBChanged = (((prev->flagsB ^ state->flagsB) >> 11) & 1u) != 0u;
    if (maskAChanged || maskBChanged) {
        if (sub_14118FDD0(state) != 0u) {
            sub_14118EF50(state);
        } else {
            sub_141190750(state);
        }
        sub_141195740(state, 0u, 0u);
        sub_14118F580(state, 0u, 0u);
    }
    return 1u;
}
