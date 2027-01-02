#include "wow/sound.h"

#include <cstdint>

extern "C" {
void sub_141534A20(void* entry); // 0x141534A20
void sub_141534780(void* entry); // 0x141534780
void* sub_1408638B0(void* db, uint32_t id, uint32_t a, void* outIdx); // 0x1408638B0
uint16_t sub_14133BB20(void* rec); // 0x14133BB20
bool sub_141537730(uint8_t kind); // 0x141537730
void sub_141534050(void* channel, uint8_t active, uint32_t param); // 0x141534050

void* g_soundAmbientList_142BAC9A8; // 0x142BAC9A8
extern uint8_t g_soundDb2_142D19B80[]; // 0x142D19B80
}

namespace {

struct SoundSubRef {
    uint8_t pad00[0x2C];
    uint32_t recordId; // +0x2C
};

struct AmbientEntry {
    uint8_t pad00[0x08];
    AmbientEntry* next; // +0x08
    uint8_t pad10[0x08];
    uint8_t channels[2][0x58]; // +0x18
    uint8_t padC8[0x18];
    SoundSubRef* subRef; // +0xE0
    uint8_t padE8[0xC0];
    uint8_t kind; // +0x1A8
    uint8_t pad1A9[0xF7];
    uint32_t param; // +0x2A0
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141534B90 (271B) - sound_update_ambient_list
void sound_update_ambient_list() {
    auto* cur = is_sentinel(g_soundAmbientList_142BAC9A8)
                    ? nullptr
                    : static_cast<AmbientEntry*>(g_soundAmbientList_142BAC9A8);
    while (!is_sentinel(cur)) {
        AmbientEntry* next = cur->next;
        sub_141534A20(cur);
        sub_141534780(cur);

        uint8_t isFlagged = 0;
        if (cur->subRef != nullptr) {
            uint32_t outIdx = 0;
            void* rec = sub_1408638B0(g_soundDb2_142D19B80, cur->subRef->recordId, 0u, &outIdx);
            if (rec != nullptr) {
                isFlagged = static_cast<uint8_t>(sub_14133BB20(rec) & 1u);
            }
        }

        for (uint32_t i = 0; i < 2u; ++i) {
            uint8_t active = (isFlagged != 0 || sub_141537730(cur->kind)) ? 1u : 0u;
            sub_141534050(cur->channels[i], active, cur->param);
        }
        cur = next;
    }
}
