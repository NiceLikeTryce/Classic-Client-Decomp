// 0x1411a7f60 (292B) - player_try_trigger_move_sync  [real=0x1411a7f60]
// Matches 0x1411a7f60: checks movement flags, height delta, and timer state before firing a movement sync update.

#include "wow/player.h"

#include <cmath>
#include <cstdint>

namespace {

struct PlayerMoveTimerState {
    uint8_t pad00[0x18];
    uint32_t flags;
};
static_assert(offsetof(PlayerMoveTimerState, flags) == 0x18, "flags offset");

struct PlayerMoveEntity {
    uint8_t pad00[0x48];
    uint8_t syncQueue[8];
    void* activeLink;
    uint32_t moveFlags;
    uint8_t pad5C[0x70];
    float lastHeight;
    uint8_t padD0[0x08];
    PlayerMoveTimerState* timerState;
};
static_assert(offsetof(PlayerMoveEntity, syncQueue) == 0x48, "syncQueue offset");
static_assert(offsetof(PlayerMoveEntity, activeLink) == 0x50, "activeLink offset");
static_assert(offsetof(PlayerMoveEntity, moveFlags) == 0x58, "moveFlags offset");
static_assert(offsetof(PlayerMoveEntity, lastHeight) == 0xCC, "lastHeight offset");
static_assert(offsetof(PlayerMoveEntity, timerState) == 0xD8, "timerState offset");

struct PlayerMoveGlobals {
    uint8_t pad00[0x160];
    uint32_t defaultMode;
};
static_assert(offsetof(PlayerMoveGlobals, defaultMode) == 0x160, "defaultMode offset");

} // namespace

extern "C" PlayerMoveGlobals* sub_141285E90();
extern "C" uint8_t sub_1411A94B0(void* self);
extern "C" uint8_t sub_14119DB70(void* self);
extern "C" uint8_t sub_1411B3840(PlayerMoveEntity* self, float* outHeight, uint32_t arg2, uint32_t arg3);
extern "C" uint8_t sub_141192300(void* self, uint32_t flag);
extern "C" void sub_1411A6240(PlayerMoveEntity* self, uint32_t mode, float speed, uint32_t arg3, float arg4);
extern "C" uint8_t sub_141191FF0(PlayerMoveEntity* self);
extern "C" uint8_t sub_141192050(PlayerMoveEntity* self);
extern "C" void sub_1405F30A0(void* queue);

extern "C" void player_try_trigger_move_sync(PlayerMoveEntity* self, uint8_t allowStart) {
    PlayerMoveGlobals* globals = sub_141285E90();
    if (self->activeLink == nullptr) {
        return;
    }
    if ((self->moveFlags & 0x6008FFu) != 0) {
        return;
    }
    if (sub_1411A94B0(self) != 0 || sub_14119DB70(self) != 0) {
        return;
    }

    if ((self->moveFlags & (1u << 28)) != 0) {
        float curHeight = 0.0f;
        if (sub_1411B3840(self, &curHeight, 0u, 0u) == 0) {
            return;
        }
        if (std::fabs(curHeight - self->lastHeight) >= 9.5367431640625e-07f) {
            return;
        }
    }

    if (self->timerState != nullptr && sub_141192300(self, 0x80u) == 0) {
        if (allowStart != 0) {
            sub_1411A6240(self, globals->defaultMode, 3.0f, 0u, 0.0f);
            if ((self->moveFlags & 0x6008FFu) != 0) {
                return;
            }
        } else {
            self->timerState->flags |= 0x80u;
        }
    }

    if (sub_141191FF0(self) != 0 || sub_141192050(self) != 0) {
        return;
    }
    sub_1405F30A0(self->syncQueue);
}
