#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace data {
namespace {

using u64 = std::uint64_t;
using i32 = std::int32_t;

struct HashEntry80 {
    i32 keyState; // +0x00 (0=empty, -1=tombstone)
    char body[0x44]; // +0x04..+0x47
    u64 payload; // +0x48
}; // size 0x50

struct OpenHashTable {
    u64 capacity; // +0x00
    HashEntry80* buckets; // +0x08
    u64 count; // +0x10
    u64 pad18;
    float maxLoadFactor; // +0x20
};

struct InsertResult {
    OpenHashTable* table; // +0x00
    HashEntry80* slot; // +0x08
    HashEntry80* endSlot; // +0x10
    bool inserted; // +0x18
};

extern "C" {
void data_hashtable_rehash(OpenHashTable* table, i32 force); // 0x1409ac420
u64 data_hash_entry80(u64* seedOut, const HashEntry80* entry); // 0x1409a7e40
}

} // namespace

// 0x1409A4FC0 (449B)
extern "C" InsertResult* data_hashtable_insert_entry80(OpenHashTable* table,
                                                       InsertResult* outResult,
                                                       const HashEntry80* entry) {
    const float nextCountF = static_cast<float>(table->count + 1);
    const float capF = static_cast<float>(table->capacity);
    if (nextCountF / capF > table->maxLoadFactor) {
        data_hashtable_rehash(table, 0);
    }

    const u64 cap = table->capacity;
    const u64 mask = cap - 1;
    u64 dummySeed = 0;
    u64 idx = data_hash_entry80(&dummySeed, entry) & mask;
    u64 probe = 0;
    HashEntry80* firstTombstone = nullptr;
    HashEntry80* slot = &table->buckets[idx];

    while (slot->keyState != 0) {
        if (slot->keyState == -1) {
            if (firstTombstone == nullptr) {
                firstTombstone = slot;
            }
        } else if (std::memcmp(slot, entry, 0x48) == 0) {
            outResult->table = table;
            outResult->slot = slot;
            outResult->endSlot = table->buckets + cap;
            outResult->inserted = false;
            return outResult;
        }
        ++probe;
        idx = (idx + probe) & mask;
        slot = &table->buckets[idx];
    }

    HashEntry80* target = (firstTombstone != nullptr) ? firstTombstone : slot;
    ++table->count;
    outResult->table = table;
    outResult->slot = target;
    outResult->endSlot = table->buckets + cap;
    outResult->inserted = true;
    std::memcpy(target, entry, sizeof(HashEntry80));
    return outResult;
}

} // namespace data
} // namespace wow
