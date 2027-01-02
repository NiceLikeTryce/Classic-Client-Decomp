// 0x1411a69d0 (254B) - player_queue_move_interrupt  [real=0x1411a69d0]
// Matches 0x1411a69d0: if movement state permits, dispatches interrupt opcode 0x80 and notifies listener; otherwise queues a deferred event (opcode 0x17).

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerDeferredEvent {
    uint8_t pad00[0x4C];
    uint8_t byteFlags;
    uint8_t pad4D[0x3F];
    uint32_t dwordFlags;
};
static_assert(offsetof(PlayerDeferredEvent, byteFlags) == 0x4C, "byteFlags offset");
static_assert(offsetof(PlayerDeferredEvent, dwordFlags) == 0x8C, "dwordFlags offset");

struct PlayerMoveInterruptObj {
    uint8_t pad00[0x58];
    uint32_t moveFlags;
    uint8_t pad5C[0x7C];
    void* timerState;
    uint8_t padE0[0xB0];
    uint8_t eventQueue[0x18];
    uintptr_t listenerEncoded;
};
static_assert(offsetof(PlayerMoveInterruptObj, moveFlags) == 0x58, "moveFlags offset");
static_assert(offsetof(PlayerMoveInterruptObj, timerState) == 0xD8, "timerState offset");
static_assert(offsetof(PlayerMoveInterruptObj, eventQueue) == 0x190, "eventQueue offset");
static_assert(offsetof(PlayerMoveInterruptObj, listenerEncoded) == 0x1A8, "listenerEncoded offset");

} // namespace

extern "C" uint8_t sub_141192300(void* self, uint32_t flag);
extern "C" void sub_141199F80(void* snapshot, void* self);
extern "C" void sub_141195110(void* self);
extern "C" uint8_t sub_1411A94B0(void* self);
extern "C" uint8_t sub_14119DB70(void* self);
extern "C" void sub_14119A650(void* self);
extern "C" void sub_1411BC440(void* self, uint32_t timeMs, uint8_t flag);
extern "C" PlayerDeferredEvent* sub_1411ACDF0(uint32_t timeMs, uint32_t eventKind);
extern "C" void sub_1411AC830(void* queue, PlayerDeferredEvent* ev);

extern "C" void player_queue_move_interrupt(PlayerMoveInterruptObj* self, uint32_t timeMs) {
    if (self->timerState == nullptr || sub_141192300(self, 0x80u) != 0u) {
        if (((self->moveFlags >> 30) & 1u) != 0u) {
            return;
        }
        PlayerDeferredEvent* ev = sub_1411ACDF0(timeMs, 0x17u);
        ev->byteFlags |= 2u;
        ev->dwordFlags |= 0x400u;
        sub_1411AC830(self->eventQueue, ev);
        sub_14119A650(self);
        return;
    }

    uint8_t snapshot[0x50]{};
    sub_141199F80(snapshot, self);
    sub_141195110(self);

    if ((self->moveFlags & 0x6008FFu) != 0u ||
        sub_1411A94B0(self) != 0u ||
        sub_14119DB70(self) != 0u) {
        sub_14119A650(self);
    }

    sub_1411BC440(self, timeMs, 1u);

    uint32_t timeVal = timeMs;
    uintptr_t enc = self->listenerEncoded;
    void* listener = ((enc & 1u) != 0u)
        ? reinterpret_cast<void*>(enc & ~uintptr_t(1))
        : &self->listenerEncoded;
    using NotifyFn = void (*)(void*, const uint32_t*, const void*);
    auto vtbl = *static_cast<NotifyFn**>(listener);
    vtbl[1](listener, &timeVal, snapshot);
}
