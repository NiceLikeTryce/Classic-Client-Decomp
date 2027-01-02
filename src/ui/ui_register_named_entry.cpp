#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint32_t sub_14020BEA0(const char* name, uint32_t a, uint32_t b); // 0x14020BEA0
void* sub_141AA7F20(void* table, uint32_t hash, uint32_t a, uint32_t b); // 0x141AA7F20

extern uint8_t g_uiNamedTable_142BC4AF0[]; // 0x142BC4AF0
void* g_uiNamedBuckets_142BC4B20; // 0x142BC4B20
uint32_t g_uiNamedMod_142BC4B38; // 0x142BC4B38
}

namespace {

struct NamedBucket {
    int32_t linkOffset; // +0x00
    uint32_t pad04;
    uint64_t pad08;
    uint8_t* head; // +0x10
};

struct NamedEntry {
    uint8_t pad00[0x28];
    uint32_t hash; // +0x28
    uint8_t pad2C[0x24];
    uint8_t boundsMin[0x10]; // +0x50
    uint8_t boundsMax[0x10]; // +0x60
    char name[0x104];        // +0x70
    uint32_t refCount;       // +0x174
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141AA7650 (234B) - ui_register_named_entry
void ui_register_named_entry(const char* name, const uint8_t* boundsMin, const uint8_t* boundsMax) {
    uint32_t hash = sub_14020BEA0(name, 0u, 0u);
    uint32_t mod = g_uiNamedMod_142BC4B38;
    NamedEntry* entry = nullptr;

    if (mod != ~uint32_t(0)) {
        uint32_t idx = hash % mod;
        auto* buckets = static_cast<NamedBucket*>(g_uiNamedBuckets_142BC4B20);
        NamedBucket* bucket = &buckets[idx];
        uint8_t* cur = is_sentinel(bucket->head) ? nullptr : bucket->head;
        while (!is_sentinel(cur)) {
            auto* cand = reinterpret_cast<NamedEntry*>(cur);
            if (cand->hash == hash) {
                entry = cand;
                break;
            }
            cur = *reinterpret_cast<uint8_t**>(cur + bucket->linkOffset + 0x08);
        }
    }

    if (entry == nullptr) {
        entry = static_cast<NamedEntry*>(sub_141AA7F20(g_uiNamedTable_142BC4AF0, hash, 0u, 0u));
        entry->hash = hash;
        size_t i = 0;
        while (i < 0x103u) {
            char ch = name[i];
            entry->name[i++] = ch;
            if (ch == '\0') {
                break;
            }
        }
        if (i == 0x103u) {
            entry->name[i] = '\0';
        }
    }

    for (int i = 0; i < 0x10; ++i) {
        entry->boundsMin[i] = boundsMin[i];
        entry->boundsMax[i] = boundsMax[i];
    }
    ++entry->refCount;
}
