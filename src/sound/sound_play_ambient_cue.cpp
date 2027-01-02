#include "wow/sound.h"

namespace {

struct AmbientParams {
    uint8_t bus;
    uint8_t pad01[0x13];
    uint32_t priority;
    uint8_t pad18[0x13D];
    uint16_t modeWord;
    uint8_t pad157[0x05];
    uint8_t activeFlag;
};

} // namespace

// 0x14316FDB4
extern uint32_t g_ambientHandle_14316FDB4;
// 0x1427DDA00
extern const uint8_t g_ambientDefaultState_1427DDA00[16];
// 0x143170000
extern uint8_t g_ambientState_143170000[16];
// 0x14316FFFC
extern int32_t g_ambientId_14316FFFC;
// 0x143170010
extern uint64_t g_ambientStart_143170010;
// 0x143170018
extern uint64_t g_ambientEnd_143170018;
// 0x143170020
extern int32_t g_ambientNext_143170020;
// 0x143170024
extern int32_t g_ambientFlags_143170024;

// 0x140A0A3F0
extern "C" void sub_140A0A3F0(void* params);
// 0x14157A930
extern "C" uint8_t sub_14157A930(uint32_t busIndex);
// 0x14152B290
extern "C" int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle,
                                 uint64_t b, uint8_t c, uint64_t d);
// 0x141569160
extern "C" void sub_141569160();
// 0x1409C4F40
extern "C" void sub_1409C4F40(void* params);

// 0x141565910 (212B) - sound_play_ambient_cue
extern "C" void sub_141565910(int32_t soundId) {
    AmbientParams params{};
    sub_140A0A3F0(&params);
    uint8_t bus = sub_14157A930(7u);
    params.priority = 1u;
    params.activeFlag = 1u;
    params.modeWord = 1u;
    params.bus = (bus == 0xFFu) ? 0x16u : bus;

    if (sub_14152B290(soundId, 0, &params, &g_ambientHandle_14316FDB4, 0, 0, 0) == 0) {
        sub_141569160();
        for (int i = 0; i < 16; ++i) {
            g_ambientState_143170000[i] = g_ambientDefaultState_1427DDA00[i];
        }
        g_ambientId_14316FFFC = -1;
        g_ambientStart_143170010 = 0;
        g_ambientEnd_143170018 = 0xFFFFFFFFFFFFFFFFULL;
        g_ambientFlags_143170024 = 0;
        g_ambientNext_143170020 = -1;
    }
    sub_1409C4F40(&params);
}
