#include "wow/sound.h"

namespace {

struct SoundRefNode {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
    uint8_t pad10[0x24];
    int32_t refCount;
    uint32_t pad38;
    uint32_t key;
};

} // namespace

// 0x142BACDE8
extern uint8_t g_soundRefListA_142BACDE8[];
// 0x142BACE00
extern uint8_t g_soundRefListB_142BACE00[];
// 0x142BACE28
extern uintptr_t g_soundRefHeadA_142BACE28;
// 0x142BACE40
extern uintptr_t g_soundRefHeadB_142BACE40;

// 0x141541160
extern "C" bool sub_141541160(uint32_t key, void* list, int32_t delta);

// 0x141541090 (207B) - sound_adjust_active_ref
extern "C" void sub_141541090(uint32_t key, uint8_t increment) {
    if (key == 0) {
        return;
    }
    int32_t delta = static_cast<int32_t>(increment) * 2 - 1;
    if (sub_141541160(key, g_soundRefListA_142BACDE8, delta)) {
        return;
    }
    if (sub_141541160(key, g_soundRefListB_142BACE00, delta)) {
        return;
    }
    uintptr_t cur = g_soundRefHeadA_142BACE28;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<SoundRefNode*>(cur);
        if (node->key == key) {
            node->refCount += delta;
            if (node->refCount < 0) {
                node->refCount = 0;
            }
            return;
        }
        cur = node->nextTagged;
    }
    cur = g_soundRefHeadB_142BACE40;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<SoundRefNode*>(cur);
        if (node->key == key) {
            node->refCount += delta;
            if (node->refCount < 0) {
                node->refCount = 0;
            }
            return;
        }
        cur = node->nextTagged;
    }
}
