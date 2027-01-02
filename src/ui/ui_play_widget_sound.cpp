#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141549140(); // 0x141549140
void sub_140A0A3F0(void* params); // 0x140A0A3F0
uint8_t sub_14157A930(uint32_t kind); // 0x14157A930
bool sub_14152A080(uint32_t handle); // 0x14152A080
void sub_1415326A0(uint32_t handle, uint32_t flag); // 0x1415326A0
uint32_t sub_1415D2600(void* kit); // 0x1415D2600
void sub_14152B290(uint32_t soundId, uint64_t a, const void* params,
                   uint32_t* outHandle, uint64_t b, uint8_t c, uint64_t d); // 0x14152B290
void sub_1409C4F40(void* params); // 0x1409C4F40

uint8_t* g_uiSoundObj_143171630; // 0x143171630
uint32_t g_uiSoundHandle_143171638; // 0x143171638
}

namespace {

struct SoundParamsBuf {
    uint8_t channel; // +0x00
    uint8_t pad01[0x23];
    uint32_t category; // +0x24
    uint32_t priority; // +0x28
    uint8_t pad2C[0x9C];
    uint32_t param; // +0xC8
    uint8_t padCC[0x89];
    uint8_t modeFlagLo; // +0x155
    uint8_t modeFlagHi; // +0x156
    uint8_t pad157[0x05];
    uint16_t extraFlags; // +0x15C
    uint8_t tail[0x12];
};

} // namespace

// 0x1415F2520 (238B) - ui_play_widget_sound
int32_t ui_play_widget_sound(uint32_t param) {
    uint8_t* obj = g_uiSoundObj_143171630;
    if (obj == nullptr) {
        return 0;
    }

    sub_141549140();
    SoundParamsBuf params;
    sub_140A0A3F0(&params);
    params.category = 0x64u;

    uint8_t ch = sub_14157A930(2u);
    params.modeFlagLo = 1u;
    params.modeFlagHi = 0u;
    params.channel = (ch == 0xFFu) ? 0x16u : ch;
    params.extraFlags = 0x101u;
    params.param = param;
    params.priority = 2u;

    if (sub_14152A080(g_uiSoundHandle_143171638)) {
        sub_1415326A0(g_uiSoundHandle_143171638, 0u);
    }

    uint32_t soundId = sub_1415D2600(obj + 0x0C);
    sub_14152B290(soundId, 0u, &params, &g_uiSoundHandle_143171638, 0u, 1u, 0u);
    sub_1409C4F40(&params);
    return 1;
}
