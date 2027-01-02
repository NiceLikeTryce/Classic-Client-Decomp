// 0x1411abcb0 (267B) - player_apply_move_opcode  [real=0x1411abcb0]
// Matches 0x1411abcb0: validates and applies a player movement state opcode, triggers movement sync or dispatches failure callback.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerMoveDispatchObj {
    uint8_t pad00[0x58];
    uint32_t moveFlags;
    uint8_t pad5C[0x14C];
    uintptr_t listenerEncoded;
};
static_assert(offsetof(PlayerMoveDispatchObj, moveFlags) == 0x58, "moveFlags offset");
static_assert(offsetof(PlayerMoveDispatchObj, listenerEncoded) == 0x1A8, "listenerEncoded offset");

} // namespace

extern "C" void sub_141199F80(void* snapshot, void* self);
extern "C" uint8_t sub_1411BDF30(
    PlayerMoveDispatchObj* self,
    uint32_t opcode,
    void* arg2,
    uint8_t flag0,
    uint8_t flag1,
    uint32_t* outDelta);
extern "C" uint8_t sub_1411A94B0(void* self);
extern "C" uint8_t sub_14119DB70(void* self);
extern "C" void sub_1411A7F60(PlayerMoveDispatchObj* self, uint8_t allowStart);
extern "C" void sub_14119A650(void* self);
extern "C" void sub_14119A8A0(
    PlayerMoveDispatchObj* self,
    uint32_t timeMs,
    uint32_t mode,
    uint32_t zero,
    uint32_t flag0,
    void* arg5,
    uint32_t arg6,
    void* arg7);

extern "C" uint8_t player_apply_move_opcode(
    PlayerMoveDispatchObj* self,
    uint32_t opcode,
    void* arg2,
    uint32_t mode,
    void* arg4,
    uint32_t arg5) {
    uint8_t snapshot[0x50]{};
    sub_141199F80(snapshot, self);

    uint32_t outDelta = 0u;
    if (sub_1411BDF30(self, opcode, arg2, 0u, 0u, &outDelta) != 0u) {
        if ((self->moveFlags & 0x6008FFu) == 0u &&
            sub_1411A94B0(self) == 0u &&
            sub_14119DB70(self) == 0u) {
            sub_1411A7F60(self, 1u);
        } else {
            sub_14119A650(self);
        }

        uint32_t opcodeVal = opcode;
        uintptr_t enc = self->listenerEncoded;
        void* listener = ((enc & 1u) != 0u)
            ? reinterpret_cast<void*>(enc & ~uintptr_t(1))
            : &self->listenerEncoded;
        using NotifyFn = void (*)(void*, const uint32_t*, const void*);
        auto vtbl = *static_cast<NotifyFn**>(listener);
        vtbl[1](listener, &opcodeVal, snapshot);
        return 1u;
    }

    sub_14119A8A0(self, outDelta + opcode, mode, 0u, 0u, arg4, arg5, arg2);
    return 0u;
}
