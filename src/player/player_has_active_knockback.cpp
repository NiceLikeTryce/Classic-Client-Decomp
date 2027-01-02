#include "wow/player.h"
#include <cmath>

extern "C" {
extern bool sub_141191F70(void* self); // 0x141191f70
extern int32_t sub_141191870(void* self); // 0x141191870
}

namespace {
struct PlayerKnockbackState {
    int32_t cur;        // +0x00
    int32_t duration;   // +0x04
    uint64_t guidLo;    // +0x08
    uint64_t guidHi;    // +0x10
    float vx;           // +0x18
    float vy;           // +0x1c
    float vz;           // +0x20
};

struct PlayerKnockbackSub {
    uint8_t pad00[0x18];
    uint32_t flags;     // +0x18
};

struct PlayerKnockbackObj {
    uint8_t pad00[0x58];
    uint32_t moveFlags; // +0x58
    uint32_t pad5c;     // +0x5c
    uint8_t stateByte;  // +0x60
    uint8_t pad61[0x77];
    PlayerKnockbackSub* sub;    // +0xd8
    uint64_t pade0;             // +0xe0
    PlayerKnockbackState* kb;   // +0xe8
};
} // namespace

// 0x141192050 (218B) - player_has_active_knockback
extern "C" bool sub_141192050(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<PlayerKnockbackObj*>(selfRaw);
    if (!sub_141191F70(self)) {
        return false;
    }
    int32_t elapsed = sub_141191870(self);
    PlayerKnockbackState* kb = self->kb;
    if (kb == nullptr) {
        return false;
    }
    if (kb->guidLo == 0ULL && kb->guidHi == 0ULL) {
        return false;
    }
    if ((self->stateByte & 1u) != 0u) {
        return false;
    }
    if (((self->moveFlags >> 28) & 1u) != 0u) {
        return false;
    }
    PlayerKnockbackSub* sub = self->sub;
    if (sub != nullptr && (((sub->flags >> 7) & 1u) == 0u)) {
        return false;
    }
    int32_t duration = kb->duration;
    if (duration <= 0) {
        return false;
    }
    int32_t cur = kb->cur;
    int32_t rem = duration - elapsed;
    if (rem < 0) {
        rem = 0;
    } else if (cur < rem) {
        rem = cur;
    }
    float t = static_cast<float>(rem) / static_cast<float>(duration);
    float vx = t * kb->vx;
    float vy = t * kb->vy;
    float vz = t * kb->vz;
    float magSq = vx * vx + vy * vy + vz * vz;
    return std::fabs(magSq) >= 2.3841858e-7f;
}
