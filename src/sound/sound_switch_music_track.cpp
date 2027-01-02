#include "wow/sound.h"

namespace {

struct SoundPlayParams {
    uint8_t bus;
    uint8_t pad01[0x13];
    uint32_t priority;
    uint8_t pad18[0x12C];
    uint32_t channelFlags;
    uint8_t pad148[0x14];
    uint8_t activeFlag;
};

} // namespace

// 0x14316FCF0
extern uint32_t g_secondarySoundHandle_14316FCF0;
// 0x14316FCF4
extern int32_t g_currentMusicId_14316FCF4;
// 0x14316FCF8
extern uint32_t g_currentMusicHandle_14316FCF8;
// 0x142BACF78
extern uint8_t g_soundFadeStarted_142BACF78;
// 0x142BACF79
extern uint8_t g_soundMusicSwitching_142BACF79;

// 0x1402B8AB0
extern "C" bool sub_1402B8AB0();
// 0x14152A080
extern "C" bool sub_14152A080();
// 0x141525D40
extern "C" int32_t sub_141525D40(uint32_t handle);
// 0x1415326B0
extern "C" void sub_1415326B0(uint32_t handle, uint32_t fadeMode, uint32_t a, uint32_t b);
// 0x1415326A0
extern "C" void sub_1415326A0(uint32_t handle, uint32_t flag);
// 0x140A0A3F0
extern "C" void sub_140A0A3F0(void* params);
// 0x14157A8F0
extern "C" uint8_t sub_14157A8F0(uint32_t busIndex);
// 0x14152B290
extern "C" int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle,
                                 uint64_t b, uint8_t c, uint64_t d);
// 0x1409C4F40
extern "C" void sub_1409C4F40(void* params);

// 0x141554090 (244B) - sound_switch_music_track
extern "C" void sub_141554090(int32_t soundId) {
    if (sub_1402B8AB0()) {
        return;
    }
    if (sub_14152A080() &&
        soundId == sub_141525D40(g_currentMusicHandle_14316FCF8)) {
        return;
    }

    g_soundMusicSwitching_142BACF79 = 1u;
    sub_1415326B0(g_currentMusicHandle_14316FCF8, 4u, 0, 0);
    g_soundFadeStarted_142BACF78 = 1u;
    sub_1415326A0(g_secondarySoundHandle_14316FCF0, 0);

    if (soundId <= 0) {
        return;
    }

    g_currentMusicId_14316FCF4 = soundId;
    SoundPlayParams params{};
    sub_140A0A3F0(&params);
    uint8_t bus = sub_14157A8F0(2u);
    params.bus = (bus == 0xFFu) ? 0x16u : bus;
    params.priority = 1u;
    params.channelFlags = 8u;
    params.activeFlag = 1u;
    sub_14152B290(soundId, 0, &params, &g_currentMusicHandle_14316FCF8, 0, 1u, 0);
    g_soundMusicSwitching_142BACF79 = 0;
    sub_1409C4F40(&params);
}
