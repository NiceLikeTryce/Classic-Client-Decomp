#include "wow/unit.h"

#include <cstdint>

extern "C" {
extern uint32_t sub_141563CE0(); // 0x141563ce0
extern void sub_1415690C0(); // 0x1415690c0
extern void sub_1415326A0(uint32_t handle, uint32_t flag); // 0x1415326a0
extern void sub_14147A250(void* node); // 0x14147a250
}

namespace {

struct UnitSoundNode {
    uint8_t pad00[0x18];
    uint32_t handle;      // 0x18
    uint32_t soundId;     // 0x1C
    uint8_t pad20;
    uint8_t isMusic;      // 0x21
};

struct UnitSoundList {
    uint8_t pad00[0x2A];
    uint16_t count;       // 0x2A
    uint8_t pad2C[0x1C];
    int32_t linkOffset;   // 0x48
    uint8_t pad4C[0x0C];
    uintptr_t headRaw;    // 0x58
};

} // namespace

// 0x14147a060 (176B) - unit_stop_matching_sound_nodes
extern "C" void sub_14147A060(UnitSoundList* list, uint32_t soundId) {
    const uintptr_t rawHead = list->headRaw;
    uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(rawHead);
    const int32_t linkOff = list->linkOffset;
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
        auto* snd = reinterpret_cast<UnitSoundNode*>(node);
        if (snd->soundId == soundId) {
            if (snd->isMusic != 0u) {
                if (sub_141563CE0() == snd->soundId) {
                    sub_1415690C0();
                }
                snd->handle = 0u;
            } else if (snd->handle != 0u) {
                sub_1415326A0(snd->handle, 0u);
                snd->handle = 0u;
            }
            sub_14147A250(snd);
            list->count -= 1u;
        }
        node = next;
    }
}
