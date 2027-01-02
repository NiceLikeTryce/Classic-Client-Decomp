#include "wow/sound.h"

#include <cstdint>

namespace {

static uint16_t g_audioSampleUnit = 0u;
static float g_audioSampleScaleA = 0.0f;
static float g_audioSampleScaleB = 0.0f;
static float g_audioTapOffsetsA[4] = {};
static float g_audioTapOffsetsB[4] = {};

} // namespace

// 0x141504860 (246B) - sound_init_filter_offsets
extern "C" void sound_init_filter_offsets(bool computeTaps) {
    float denom = static_cast<float>(g_audioSampleUnit);
    g_audioSampleScaleA = denom;
    g_audioSampleScaleB = denom;
    if (!computeTaps) {
        return;
    }

    g_audioTapOffsetsA[0] = -0.9420162439346313f / denom;
    g_audioTapOffsetsA[1] = -0.3990621566772461f / denom;
    g_audioTapOffsetsA[2] =  0.945586085319519f  / denom;
    g_audioTapOffsetsA[3] = -0.7689072489738464f / denom;

    g_audioTapOffsetsB[0] = -0.09418410062789917f / denom;
    g_audioTapOffsetsB[1] = -0.929388701915741f   / denom;
    g_audioTapOffsetsB[2] =  0.3449593782424927f  / denom;
    g_audioTapOffsetsB[3] =  0.29387760162353516f / denom;
}
