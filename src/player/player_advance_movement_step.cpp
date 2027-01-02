// 0x1411abb70 (316B) - player_advance_movement_step  [real=0x1411abb70]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PlayerStepCallbackVtbl {
    void* slot00;
    void (*onStep)(void* self, const uint32_t* dtPtr, const void* prevState);
};

struct PlayerStepMove {
    uint8_t head[0x58];
    uint32_t flagsA;
    uint8_t mid5C[0x14c];
    uintptr_t taggedCallback;
};

struct PlayerStepSnapshot {
    uint8_t head[0x80];
    uint64_t snapPosXY;
    uint64_t snapPosZAndFacing;
    uint64_t snapVelocity;
    uint32_t snapPitch;
    uint32_t pad9C;
    uint8_t flagA0;
    uint8_t padA1[7];
    float speedA8;
};

void sub_141199F80(void* snapshotOut, void* move);
uint8_t sub_1411BDF30(void* move, uint32_t dtMs, void* outPos, uint32_t* outElapsed, uint8_t flagA, uint8_t flagB);
uint8_t sub_1411A94B0(void* move);
uint8_t sub_14119DB70(void* move);
void sub_1411A7F60(void* move, uint8_t oneFlag);
void sub_14119A650(void* move);
void sub_14119A730(
    void* move,
    uint32_t totalTimeMs,
    uint32_t modeArg,
    uint32_t zeroA,
    uint32_t zeroB,
    uint64_t s80,
    uint64_t s88,
    uint64_t s90,
    uint32_t s98,
    uint8_t sA0,
    float sA8,
    uint32_t zeroC,
    void* outPos);
}

namespace {

static_assert(offsetof(PlayerStepMove, flagsA) == 0x58, "flagsA offset");
static_assert(offsetof(PlayerStepMove, taggedCallback) == 0x1a8, "taggedCallback offset");

} // namespace

uint8_t player_advance_movement_step(void* movePtr, uint32_t dtMs, void* outPos, uint32_t modeArg) {
    auto* move = static_cast<PlayerStepMove*>(movePtr);
    uint8_t snapshotBuf[0xb0];
    sub_141199F80(snapshotBuf, move);

    uint32_t elapsedMs = 0u;
    if (sub_1411BDF30(move, dtMs, outPos, &elapsedMs, 0u, 0u) != 0u) {
        if ((move->flagsA & 0x6008ffu) != 0u || sub_1411A94B0(move) != 0u || sub_14119DB70(move) != 0u) {
            sub_14119A650(move);
        } else {
            sub_1411A7F60(move, 1u);
        }

        const bool isHeap = (move->taggedCallback & 1u) != 0u;
        void* const cb = isHeap
                       ? reinterpret_cast<void*>(move->taggedCallback & ~uintptr_t(1))
                       : &move->taggedCallback;
        auto* vtbl = *static_cast<PlayerStepCallbackVtbl**>(cb);
        vtbl->onStep(cb, &dtMs, snapshotBuf + 8);
        return 1u;
    }

    const auto* snap = reinterpret_cast<const PlayerStepSnapshot*>(snapshotBuf);
    sub_14119A730(
        move,
        elapsedMs + dtMs,
        modeArg,
        0u,
        0u,
        snap->snapPosXY,
        snap->snapPosZAndFacing,
        snap->snapVelocity,
        snap->snapPitch,
        snap->flagA0,
        snap->speedA8,
        0u,
        outPos);
    return 0u;
}
