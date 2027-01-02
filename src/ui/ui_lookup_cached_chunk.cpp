#include "wow/ui.h"

extern "C" {
extern void sub_141B88500(void* cache, void* entry, void* argA, void* argB, void* p0, void* p1, void* p2); // 0x141b88500
extern uint32_t g_evictClock_143253918; // 0x143253918
}

// 0x141b88790 (207B) - ui_lookup_cached_chunk
extern "C" uint8_t* sub_141B88790(uint8_t* cache, void* argA, void* key, void* p0, void* p1, void* p2) {
    uint32_t hash = (*reinterpret_cast<const uint16_t*>(static_cast<const uint8_t*>(key) + 6) ^
                     (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key)) >> 5)) & 0x7Fu;
    auto** bucket = reinterpret_cast<void**>(cache + (static_cast<size_t>(hash) << 5));
    int slot = -1;
    for (int i = 0; i < 4; ++i) {
        if (bucket[i] == key) {
            slot = i;
            break;
        }
        if (bucket[i] == nullptr) {
            slot = i;
            break;
        }
    }
    if (slot >= 0 && bucket[slot] == key) {
        size_t entryIdx = static_cast<size_t>(hash) * 4u + static_cast<size_t>(slot);
        uint8_t* entry = cache + 0x1000 + entryIdx * 0x7928u;
        return (entry[8] == 0u) ? entry : nullptr;
    }
    if (slot < 0) {
        uint32_t next = ++g_evictClock_143253918;
        slot = static_cast<int>(next & 3u);
    }
    size_t entryIdx = static_cast<size_t>(hash) * 4u + static_cast<size_t>(slot);
    bucket[slot] = key;
    uint8_t* entry = cache + 0x1000 + entryIdx * 0x7928u;
    sub_141B88500(cache, entry, argA, key, p0, p1, p2);
    return entry;
}
