#include "wow/player.h"
#include <cstdint>

extern "C" {
void sub_141190D90(void* state, uint8_t flag);
void sub_141190C60(void* state, uint8_t isMoving, uint32_t zero);
void sub_141195740(void* state, uint8_t flagA, uint8_t flagB);
void sub_141193B20(void* state, const float* vel, uint8_t flag);
void sub_141194980(void* state, uint8_t flag);
}

namespace {

struct MoveTransitionState {
    uint8_t pad00[0x58];
    uint32_t moveFlags;
    uint32_t moveFlags2;
    uint8_t pad60[0x1C];
    float dirX;
    float dirY;
    float dirZ;
    uint8_t pad88[0x1C];
    float speed;
};

} // namespace

// 0x141191d80 (486B) - player_process_move_flag_transitions
bool player_process_move_flag_transitions(MoveTransitionState* state) {
    const uint32_t prevFlags = state->moveFlags;
    if ((prevFlags & 0x2000u) != 0) {
        sub_141190D90(state, 1);
    }

    uint32_t flags = state->moveFlags;
    if ((flags & 0x4000u) != 0) {
        const float vel[3] = {
            state->speed * state->dirX,
            state->speed * state->dirY,
            state->speed * state->dirZ,
        };
        state->moveFlags = flags & 0xFFFFBFF3u;
        sub_141190C60(state, 0, 0);
        sub_141195740(state, 0, 1);
        if ((flags & 0x0Cu) != 0) {
            sub_141193B20(state, vel, 1);
        }
    }

    flags = state->moveFlags;
    if ((flags & 0x18000u) != 0) {
        sub_141194980(state, static_cast<uint8_t>((flags >> 15) & 1u));
    }

    flags = state->moveFlags;
    if ((flags & 0x60000u) != 0) {
        const uint8_t wantBackward = static_cast<uint8_t>((flags >> 17) & 1u);
        flags &= 0xFFF9BFFFu;
        state->moveFlags = flags;
        if ((state->moveFlags2 & 1u) == 0) {
            if (((flags >> 11) & 1u) != 0) {
                if ((flags & 0x0Fu) != 0) {
                    if (wantBackward != 0) {
                        if (((flags >> 2) & 1u) == 0) {
                            state->moveFlags = flags | 0x20000u;
                        }
                    } else if (((flags >> 3) & 1u) == 0) {
                        state->moveFlags = flags | 0x40000u;
                    }
                } else {
                    const uint32_t dirMask = wantBackward != 0
                        ? ((flags & ~0x08u) | 0x04u)
                        : ((flags & ~0x04u) | 0x08u);
                    state->moveFlags = dirMask;
                    const uint32_t activeMove = dirMask & 0x60000Fu;
                    const float vel[3] = {
                        state->speed * state->dirX,
                        state->speed * state->dirY,
                        state->speed * state->dirZ,
                    };
                    sub_141195740(state, 1, 1);
                    if (((state->moveFlags >> 11) & 1u) != 0) {
                        sub_141190C60(state, 1, 0);
                    }
                    if (activeMove != 0) {
                        sub_141193B20(state, vel, 1);
                    }
                }
            } else {
                const uint32_t dirMask = wantBackward != 0
                    ? ((flags & ~0x08u) | 0x04u)
                    : ((flags & ~0x04u) | 0x08u);
                state->moveFlags = dirMask;
                const uint32_t activeMove = dirMask & 0x60000Fu;
                const float vel[3] = {
                    state->speed * state->dirX,
                    state->speed * state->dirY,
                    state->speed * state->dirZ,
                };
                sub_141195740(state, 0, 1);
                if (activeMove != 0) {
                    sub_141193B20(state, vel, 1);
                }
            }
        }
    }

    state->moveFlags &= 0xFFF81FFFu;
    return ((state->moveFlags ^ prevFlags) & 0x0Fu) != 0;
}
