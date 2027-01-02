// 0x1411AB8B0 (303B) - Player_ApplyMovementEvent  [real=0x1411AC4B0]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern void* sub_14119AB80(void* outSnapshot, void* mover); // 0x14119AB80
extern uint8_t sub_1411BEB30(void* mover, uint32_t tick, const void* ctx, uint32_t* outDelta, uint8_t a, uint8_t b); // 0x1411BEB30
extern uint8_t sub_1411AA0B0(void* mover); // 0x1411AA0B0
extern uint8_t sub_14119E770(void* mover); // 0x14119E770
extern void sub_1411A8B60(void* mover, uint8_t flag); // 0x1411A8B60
extern void sub_14119B250(void* mover); // 0x14119B250
extern void sub_14119AE80(void* mover, uint32_t timeMs, uint32_t opcode, uint32_t a, uint32_t b, float f, uint8_t c, uint32_t d, const void* ctx); // 0x14119AE80
extern void sub_14119B120(void* mover, uint32_t timeMs, uint32_t opcode, uint32_t a, uint32_t b, float f, const void* ctx); // 0x14119B120
}

namespace {

struct MoveEventListenerVtbl {
    void* slot0;
    void (*onEvent)(void* self, const uint32_t* tick, const void* snapshot);
};

} // namespace

// 0x1411AB8B0 (303B) - Player_ApplyMovementEvent
extern "C" uint8_t Player_ApplyMovementEvent(uint8_t* mover, uint32_t tick, const void* ctx, uint32_t opcode, uint32_t* outDelta) {
    uint8_t snapshot[0x50]{};
    sub_14119AB80(snapshot, mover);
    snapshot[0x3D] = (opcode == 0x31u) ? 1 : 0;

    if (sub_1411BEB30(mover, tick, ctx, outDelta, 0u, 0u)) {
        if ((*reinterpret_cast<const uint32_t*>(mover + 0x58) & 0x6008FFu) == 0 &&
            !sub_1411AA0B0(mover) &&
            !sub_14119E770(mover)) {
            sub_1411A8B60(mover, 1u);
        } else {
            sub_14119B250(mover);
        }

        uint64_t listenerRaw = *reinterpret_cast<const uint64_t*>(mover + 0x1A8);
        if ((listenerRaw & 1ULL) != 0) {
            auto* listener = reinterpret_cast<void*>(listenerRaw & ~1ULL);
            auto* vtbl = *reinterpret_cast<MoveEventListenerVtbl* const*>(listener);
            vtbl->onEvent(listener, &tick, snapshot);
        }
        return 1;
    }

    uint32_t nextTick = tick + outDelta[0];
    float speed = *reinterpret_cast<const float*>(outDelta + 2);
    if (opcode == 0x3Eu) {
        sub_14119AE80(mover, nextTick, opcode, 0u, 0u, speed, 0u, 0u, ctx);
    } else {
        sub_14119B120(mover, nextTick, opcode, 0u, 0u, speed, ctx);
    }
    return 0;
}
