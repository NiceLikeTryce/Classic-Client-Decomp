#include "wow/sound.h"

struct AttenuationVec {
    float x;
    float y;
    float z;
    float w;
};

struct SoundAttenDevice {
    void (**vtable)();
};

struct SoundChannelMeta {
    uint8_t data[0x48];
};

extern uint8_t g_soundAttenEnabled_142BABE56;          // 0x142BABE56
extern uint16_t g_soundChannelDivisor_14316D588[];     // 0x14316D588
extern SoundChannelMeta g_soundChannelMeta_14316BCA0[]; // 0x14316BCA0
extern float g_soundAttenScaleTable_142BAC740[];       // 0x142BAC740

// 0x141502060 (231B) - sound_compute_attenuation_vec
extern "C" AttenuationVec* sub_141502060(AttenuationVec* outVec, SoundAttenDevice* device,
                                         uint32_t enabled, uint32_t unityFlag, uint32_t channelIndex) {
    if (g_soundAttenEnabled_142BABE56 == 0) {
        outVec->x = 0.0f;
        outVec->y = 0.0f;
        outVec->z = 0.0f;
        outVec->w = 0.0f;
        return outVec;
    }
    if (enabled == 0) {
        outVec->x = (unityFlag != 0) ? 1.0f : 0.0f;
        outVec->y = 0.0f;
        outVec->z = 0.0f;
        outVec->w = 0.0f;
        return outVec;
    }

    uint16_t divisor = g_soundChannelDivisor_14316D588[channelIndex];
    using BindChannelFn = void (*)(SoundAttenDevice*, uint8_t, uint32_t, const void*);
    auto bindChannel = reinterpret_cast<BindChannelFn>(device->vtable[0x30 / 8]);
    bindChannel(device, 2, 6, &g_soundChannelMeta_14316BCA0[channelIndex]);

    float denom = g_soundAttenScaleTable_142BAC740[divisor - 1];
    float ratio = g_soundAttenScaleTable_142BAC740[0] / denom;
    outVec->x = 0.0f;
    outVec->y = static_cast<float>(divisor);
    outVec->z = ratio;
    outVec->w = 0.0f;
    return outVec;
}
