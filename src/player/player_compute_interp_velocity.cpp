#include "wow/player.h"

namespace {

struct InterpMoveInfo {
    int32_t elapsedMs;
    int32_t durationMs;
    uint64_t flagA;
    uint64_t flagB;
    float velX;
    float velY;
    float velZ;
};

struct InterpMoveState {
    uint8_t pad00[0x18];
    uint32_t flags;
};

struct InterpPlayer {
    uint8_t pad00[0x58];
    uint32_t moveFlagsA;
    uint32_t pad5C;
    uint8_t moveFlagsB;
    uint8_t pad61[0x77];
    InterpMoveState* moveState;
    uint8_t padE0[0x08];
    InterpMoveInfo* info;
};

struct InterpVec3 {
    float x;
    float y;
    float z;
};

} // namespace

// 0x141191870
extern "C" int32_t sub_141191870(void* player);

// 0x1411911c0 (201B) - player_compute_interp_velocity
extern "C" void* sub_1411911C0(void* rawPlayer, void* rawOutVec) {
    auto* player = static_cast<InterpPlayer*>(rawPlayer);
    auto* out = static_cast<InterpVec3*>(rawOutVec);
    int32_t curTime = sub_141191870(player);
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;

    InterpMoveInfo* info = player->info;
    if (info == nullptr) {
        return out;
    }
    if (info->flagA == 0 && info->flagB == 0) {
        return out;
    }
    if ((player->moveFlagsB & 1u) != 0 || ((player->moveFlagsA >> 28) & 1u) != 0) {
        return out;
    }
    if (player->moveState != nullptr && ((player->moveState->flags >> 7) & 1u) == 0) {
        return out;
    }
    int32_t duration = info->durationMs;
    if (duration <= 0) {
        return out;
    }
    int32_t remain = duration - curTime;
    if (remain < 0) {
        remain = 0;
    } else if (info->elapsedMs < remain) {
        remain = info->elapsedMs;
    }
    float ratio = static_cast<float>(remain) / static_cast<float>(duration);
    out->x = info->velX * ratio;
    out->y = info->velY * ratio;
    out->z = info->velZ * ratio;
    return out;
}
