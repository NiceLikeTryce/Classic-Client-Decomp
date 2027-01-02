#include "wow/unit.h"

namespace {

struct GuidHashBucket {
    int32_t nextOffset;
    uint32_t pad04;
    uint8_t pad08[0x08];
    uintptr_t headTagged;
};

struct GuidHashTable {
    uint8_t pad00[0x30];
    uint8_t* buckets;
    uint8_t pad38[0x10];
    uint32_t bucketCount;
};

struct GuidHashEntry {
    uint8_t pad00[0x38];
    uint32_t hash;
    uint32_t pad3C;
    uint64_t guidLo;
    uint64_t guidHi;
};

} // namespace

// 0x1401FE520
extern "C" void sub_1401FE520(const void* ptr);

// 0x141304640 (194B) - unit_find_guid_hash_entry
extern "C" void* sub_141304640(void* rawTable, const void* rawGuid) {
    auto* table = static_cast<GuidHashTable*>(rawTable);
    sub_1401FE520(rawGuid);
    const auto* guid = static_cast<const uint64_t*>(rawGuid);
    uint64_t guidLo = guid[0];
    uint64_t guidHi = guid[1];
    uint32_t bucketCount = table->bucketCount;
    if (bucketCount == 0xFFFFFFFFu) {
        return nullptr;
    }
    uint64_t mix = guidLo * 0xD6D018F5ULL + guidHi * 0xA2AA033BULL;
    uint32_t hash = static_cast<uint32_t>(mix) + static_cast<uint32_t>(mix >> 32);
    uint32_t idx = hash % bucketCount;
    auto* bucket = reinterpret_cast<GuidHashBucket*>(table->buckets + idx * 24u);
    uintptr_t cur = bucket->headTagged;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* entry = reinterpret_cast<GuidHashEntry*>(cur);
        if (entry->hash == hash && entry->guidLo == guidLo && entry->guidHi == guidHi) {
            return entry;
        }
        cur = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(entry) + bucket->nextOffset + 8);
    }
    return nullptr;
}
