#include "wow/player.h"

#include <cstdint>

namespace {

struct AnimTrackDesc {
    uint16_t count;       // 0x00
    uint16_t hi;          // 0x02
    uint32_t lo;          // 0x04

    inline const uint32_t* durations() const noexcept {
        return reinterpret_cast<const uint32_t*>((static_cast<uint64_t>(hi) << 32) | lo);
    }
};

struct AnimSetHolder {
    uint64_t pad00;
    const AnimTrackDesc* trackDesc; // 0x08
};

struct AnimModelHolder {
    uint8_t pad00[0x1A8];
    const AnimSetHolder* animSet; // 0x1A8
};

struct AnimLayerObj {
    uint8_t pad00[0x28];
    uint8_t flags;        // 0x28
    uint8_t pad29[0x0F];
    const AnimModelHolder* model; // 0x38
    uint8_t pad40[0x10];
    uint32_t stateId;     // 0x50
    uint8_t pad54[0x0C];
    uint32_t prevMs;      // 0x60
    uint32_t deltaMs;     // 0x64
    uint32_t* outTimes;   // 0x68
    uint32_t baseMs;      // 0x70
    float speed;          // 0x74
};

} // namespace

// 0x141188e40 (194B) - player_update_anim_layer_rates
extern "C" void sub_141188E40(AnimLayerObj* obj, uint32_t stateId, uint32_t nowMs) {
    const AnimTrackDesc* trackDesc = obj->model->animSet->trackDesc;
    obj->deltaMs = 0u;
    const uint32_t prevMs = obj->prevMs;
    if (prevMs != 0u && nowMs != 0u) {
        const uint32_t delta = nowMs - prevMs;
        obj->prevMs = nowMs;
        obj->deltaMs = delta;
        if ((obj->flags & 0x20u) != 0u) {
            obj->baseMs += delta;
        }
    }
    const uint16_t count = trackDesc->count;
    const uint32_t* durations = trackDesc->durations();
    uint32_t* outTimes = obj->outTimes;
    const float speed = obj->speed;
    const uint32_t baseMs = obj->baseMs;
    for (uint32_t i = 0; i < count; ++i) {
        const uint32_t dur = durations[i];
        outTimes[i] = (dur != 0u)
                          ? (static_cast<uint32_t>(static_cast<float>(nowMs - baseMs) * speed) % dur)
                          : 0u;
    }
    obj->stateId = stateId;
}
