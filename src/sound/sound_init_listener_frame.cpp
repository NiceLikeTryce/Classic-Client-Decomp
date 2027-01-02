#include "wow/sound.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Quat4 {
    float x;
    float y;
    float z;
    float w;
};

struct SoundListenerFrame {
    Quat4 rotations[6];  // 0x00..0x5F
    Vec3 samples[8];     // 0x60..0xBF
    Vec3 position;       // 0xC0
    Vec3 forward;        // 0xCC
    Vec3 up;             // 0xD8
    float volume;        // 0xE4
    float minDist;       // 0xE8
    float maxDist;       // 0xEC
    float pitch;         // 0xF0
};

} // namespace

// 0x14159C8B0
extern "C" void sub_14159C8B0(SoundListenerFrame* frame);

// 0x14159c4d0 (221B) - sound_init_listener_frame
extern "C" SoundListenerFrame* sub_14159C4D0(SoundListenerFrame* frame, const Vec3* pos,
                                             const Vec3* forward, const Vec3* up,
                                             float volume, float minDist, float maxDist, float pitch) {
    for (int i = 0; i < 6; ++i) {
        frame->rotations[i] = {0.0f, 0.0f, 0.0f, 1.0f};
    }
    for (int i = 0; i < 8; ++i) {
        frame->samples[i] = {0.0f, 0.0f, 0.0f};
    }
    frame->position = *pos;
    frame->forward = *forward;
    frame->up = *up;
    frame->volume = volume;
    frame->minDist = minDist;
    frame->maxDist = maxDist;
    frame->pitch = pitch;
    sub_14159C8B0(frame);
    return frame;
}
