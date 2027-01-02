#include "wow/ui.h"

namespace {

struct HashBucket {
    int32_t nextOffset;
    uint32_t pad04;
    uint8_t pad08[0x08];
    uintptr_t headTagged;
};

struct HashedEntry {
    uint8_t pad00[0x28];
    uint32_t hash;
    uint32_t key;
};

} // namespace

// 0x142BB6A28
extern uint32_t g_uiHashMask_142BB6A28;
// 0x142BB6A10
extern uint8_t* g_uiHashBuckets_142BB6A10;

// 0x1416975F0
extern "C" void sub_1416975F0(void* entry, void* outArg);

// 0x141697520 (194B) - ui_lookup_hashed_entry
extern "C" void sub_141697520(uint32_t key, void* outArg) {
    uint32_t bucketCount = g_uiHashMask_142BB6A28;
    if (bucketCount == 0xFFFFFFFFu) {
        sub_1416975F0(nullptr, outArg);
        return;
    }
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(&key);
    uint32_t hash = 0x811C9DC5u;
    for (int i = 0; i < 4; ++i) {
        hash = (hash ^ bytes[i]) * 0x1000193u;
    }
    uint32_t bucketIdx = hash % bucketCount;
    auto* bucket = reinterpret_cast<HashBucket*>(g_uiHashBuckets_142BB6A10 + bucketIdx * 24u);
    uintptr_t cur = bucket->headTagged;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* entry = reinterpret_cast<HashedEntry*>(cur);
        if (entry->hash == hash && entry->key == key) {
            sub_1416975F0(entry, outArg);
            return;
        }
        cur = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(entry) + bucket->nextOffset + 8);
    }
    sub_1416975F0(nullptr, outArg);
}
