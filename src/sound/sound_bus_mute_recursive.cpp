// 0x14152BC20 (317B) - SoundSetBusMuteRecursive
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern void sub_141C77E10(void* obj, uint8_t mute); // 0x141C77E10
extern uint8_t* g_sndBusBuckets_142BAD5E0; // 0x142BAD5E0
extern uint32_t g_sndBusMod_142BAD5F8; // 0x142BAD5F8
extern uint8_t* g_sndGroupBuckets_142BAD630; // 0x142BAD630
extern uint32_t g_sndGroupMod_142BAD648; // 0x142BAD648
}

namespace {

uint8_t* HashLookup(uint8_t* buckets, uint32_t mod, uint32_t key) {
    if (mod == 0xFFFFFFFFu) {
        return nullptr;
    }
    uint32_t slot = key % mod;
    uint8_t* b = buckets + static_cast<uint64_t>(slot) * 0x18;
    int64_t linkOff = *reinterpret_cast<const int32_t*>(b);
    uintptr_t curRaw = *reinterpret_cast<const uintptr_t*>(b + 0x10);
    uint8_t* cur = ((curRaw & 1) == 0) ? reinterpret_cast<uint8_t*>(curRaw) : nullptr;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        if (*reinterpret_cast<const uint32_t*>(cur + 0x28) == key) {
            return cur;
        }
        cur = *reinterpret_cast<uint8_t**>(cur + linkOff + 8);
    }
    return nullptr;
}

} // namespace

// 0x14152BC20 (317B) - SoundSetBusMuteRecursive
extern "C" void SoundSetBusMuteRecursive(uint32_t id, uint8_t mute) {
    uint8_t* bus = HashLookup(g_sndBusBuckets_142BAD5E0, g_sndBusMod_142BAD5F8, id);
    if (bus) {
        uint8_t* inner = *reinterpret_cast<uint8_t**>(bus + 0x30);
        void* dsp = *reinterpret_cast<void**>(inner + 0x30);
        if (dsp) {
            sub_141C77E10(dsp, mute);
        }
        return;
    }
    uint8_t* grp = HashLookup(g_sndGroupBuckets_142BAD630, g_sndGroupMod_142BAD648, id);
    if (!grp) {
        return;
    }
    int64_t count = *reinterpret_cast<const int32_t*>(grp + 0x38);
    const uint32_t* children = *reinterpret_cast<const uint32_t* const*>(grp + 0x40);
    for (int64_t i = 0; i < count; ++i) {
        SoundSetBusMuteRecursive(children[i], mute);
    }
}
