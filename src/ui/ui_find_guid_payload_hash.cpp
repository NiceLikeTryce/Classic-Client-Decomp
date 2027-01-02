#include "wow/ui.h"

namespace {

struct PayloadHashBucket {
    int32_t nextOffset;
    uint32_t pad04;
    uint8_t pad08[0x08];
    uintptr_t headTagged;
};

struct PayloadHashEntry {
    uint8_t pad00[0x28];
    uint32_t hash;
    uint32_t pad2C;
    uint64_t guidLo;
    uint64_t guidHi;
    void* payload;
};

} // namespace

// 0x142BB63F8
extern uint32_t g_payloadHashCount_142BB63F8;
// 0x142BB63E0
extern uint8_t* g_payloadHashBuckets_142BB63E0;

// 0x1401FE520
extern "C" void sub_1401FE520(const void* ptr);

// 0x141668260 (199B) - ui_find_guid_payload_hash
extern "C" void* sub_141668260(const void* rawGuid) {
    sub_1401FE520(rawGuid);
    const auto* guid = static_cast<const uint64_t*>(rawGuid);
    uint64_t guidLo = guid[0];
    uint64_t guidHi = guid[1];
    uint32_t bucketCount = g_payloadHashCount_142BB63F8;
    if (bucketCount == 0xFFFFFFFFu) {
        return nullptr;
    }
    uint64_t mix = guidLo * 0xD6D018F5ULL + guidHi * 0xA2AA033BULL;
    uint32_t hash = static_cast<uint32_t>(mix) + static_cast<uint32_t>(mix >> 32);
    uint32_t idx = hash % bucketCount;
    auto* bucket = reinterpret_cast<PayloadHashBucket*>(g_payloadHashBuckets_142BB63E0 + idx * 24u);
    uintptr_t cur = bucket->headTagged;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* entry = reinterpret_cast<PayloadHashEntry*>(cur);
        if (entry->hash == hash && entry->guidLo == guidLo && entry->guidHi == guidHi) {
            return entry->payload;
        }
        cur = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(entry) + bucket->nextOffset + 8);
    }
    return nullptr;
}
