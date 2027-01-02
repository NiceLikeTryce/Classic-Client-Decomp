#include "wow/sound.h"

#include <cstdint>

extern "C" {
extern bool sub_14020A9A0(); // 0x14020a9a0
extern void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line); // 0x141484700
extern bool sub_141296CA0(void* obj, uint8_t typeMask); // 0x141296ca0
extern void sub_140A0A3F0(void* params); // 0x140a0a3f0
extern uint8_t sub_140474DD0(); // 0x140474dd0
extern void sub_14152B290(uint32_t soundId, uint32_t flags, void* params, void* pos, uint64_t a, uint8_t b, uint64_t c); // 0x14152b290
extern int32_t sub_14152B2A0(int32_t mode, uint32_t flags, void* params, void* pos, uint64_t a, uint8_t b, uint64_t c); // 0x14152b2a0
extern bool sub_1415384F0(uint8_t channel, uint8_t flag); // 0x1415384f0
extern void sub_1409C4F40(void* params); // 0x1409c4f40
}

// 0x1415d7ae0 (202B) - sound_play_ui_guid_event
extern "C" void sub_1415D7AE0(uint32_t soundId, const void* guid) {
    static const char kFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";
    void* pos = nullptr;
    const int32_t isValid = sub_14020A9A0() ? 1 : 0;
    uint8_t* obj = static_cast<uint8_t*>(sub_141484700(guid, isValid, kFile, 0x38dau));
    if (obj != nullptr && sub_141296CA0(obj, 4u)) {
        pos = obj + 0x350;
    }

    uint8_t params[0x170];
    sub_140A0A3F0(params);
    *reinterpret_cast<uint32_t*>(params + 0x24) = 0x6du;
    *reinterpret_cast<uint32_t*>(params + 0x14) = 2u;
    const uint8_t ch = sub_140474DD0();
    params[0] = (ch == 0xffu) ? 0x16u : ch;
    sub_14152B290(soundId, 0u, params, pos, 0u, 0u, 0u);
    sub_1409C4F40(params);
}

// 0x14152b160 (192B) - sound_play_channel_pos
extern "C" int32_t sub_14152B160(uint32_t soundId, void* pos, uint8_t channel, uint32_t flags) {
    uint8_t params[0x170];
    sub_140A0A3F0(params);
    params[0] = channel;
    *reinterpret_cast<uint32_t*>(params + 0x80) = soundId;
    params[0x15c] = (channel == 8u) ? 1u : 0u;
    *reinterpret_cast<uint32_t*>(params + 0x14) = flags;
    params[0x15e] = 0u;

    int32_t result = 8;
    if (soundId != 0u) {
        if (sub_1415384F0(channel, 1u)) {
            params[0x156] = 0u;
        }
        result = sub_14152B2A0(-0x80, 0u, params, pos, 0u, 0u, 0u);
    }
    sub_1409C4F40(params);
    return result;
}
