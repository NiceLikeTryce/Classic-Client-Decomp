// 0x141194980 (278B) - player_update_strafe_direction  [real=0x141194980]
// Matches 0x141194980: updates player strafe/move direction bits, computes scaled velocity vector, and notifies movement helpers.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerVec3 {
    float x;
    float y;
    float z;
};

struct PlayerMoveState {
    uint8_t pad00[0x58];
    uint32_t moveFlags;
    uint8_t pad5C[0x20];
    float dirX;
    float dirY;
    float dirZ;
    uint8_t pad88[0x1C];
    float moveSpeed;
};
static_assert(offsetof(PlayerMoveState, moveFlags) == 0x58, "moveFlags offset");
static_assert(offsetof(PlayerMoveState, dirX) == 0x7C, "dirX offset");
static_assert(offsetof(PlayerMoveState, dirY) == 0x80, "dirY offset");
static_assert(offsetof(PlayerMoveState, dirZ) == 0x84, "dirZ offset");
static_assert(offsetof(PlayerMoveState, moveSpeed) == 0xA4, "moveSpeed offset");

} // namespace

extern "C" void sub_141195740(void* self, uint8_t isMoving, uint8_t flag);
extern "C" void sub_141190C60(PlayerMoveState* self, uint8_t isMoving, uint32_t zero);
extern "C" void sub_141193B20(PlayerMoveState* self, const PlayerVec3* vel, uint8_t flag);

extern "C" uint8_t player_update_strafe_direction(PlayerMoveState* self, uint8_t isForward) {
    uint32_t flags = self->moveFlags & 0xFFFE5FFFu;
    self->moveFlags = flags;

    uint8_t moving = 0u;
    if ((flags & (1u << 11)) != 0) {
        if ((flags & 0xFu) != 0) {
            if (isForward != 0u) {
                if ((flags & 1u) == 0) {
                    self->moveFlags = flags | (1u << 15);
                    return 0u;
                }
            } else {
                if ((flags & 2u) == 0) {
                    self->moveFlags = flags | (1u << 16);
                    return 0u;
                }
            }
        }
    } else {
        moving = 1u;
        if (isForward != 0u) {
            flags = (flags & ~2u) | 1u;
        } else {
            flags = (flags & ~1u) | 2u;
        }
        self->moveFlags = flags;
    }

    uint32_t activeMask = flags & 0x60000Fu;
    float speed = self->moveSpeed;
    PlayerVec3 vel{};
    vel.x = self->dirX * speed;
    vel.y = self->dirY * speed;
    vel.z = self->dirZ * speed;

    sub_141195740(self, moving, 1u);
    if ((self->moveFlags & (1u << 11)) != 0 && moving != 0u) {
        sub_141190C60(self, moving, 0u);
    }
    if (activeMask != 0u) {
        sub_141193B20(self, &vel, 1u);
    }
    return 1u;
}
