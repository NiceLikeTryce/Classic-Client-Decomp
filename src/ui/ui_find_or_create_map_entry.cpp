#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141B066D0(); // 0x141B066D0
void sub_141AAC8B0(void* owner, void* entry, uint32_t hash, const void* key); // 0x141AAC8B0
void sub_141AADC30(void* owner, void* entry, const void* desc); // 0x141AADC30
}

namespace {

struct CacheBucket {
    int32_t linkOffset; // +0x00
    uint32_t pad04;
    uint64_t pad08;
    void* head; // +0x10
};

struct CacheEntry {
    uint8_t pad00[0x40];
    uint32_t hash;  // +0x40
    uint32_t keyLo; // +0x44
    uint32_t keyHi; // +0x48
};

struct CacheDesc {
    uint8_t pad00[0x0C];
    uint32_t id; // +0x0C
};

struct CacheOwner {
    uint8_t pad00[0x1A8];
    CacheBucket* buckets; // +0x1A8
    uint8_t pad1B0[0x10];
    uint32_t bucketCount; // +0x1C0
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

static inline uint32_t mix_hash_u64(uint64_t v) {
    v ^= v >> 33;
    v *= 0xFF51AFD7ED558CCDULL;
    v ^= v >> 33;
    v *= 0xC4CEB9FE1A85EC53ULL;
    v ^= v >> 33;
    return static_cast<uint32_t>(v);
}

} // namespace

// 0x141AAD6D0 (291B) - ui_find_or_create_map_entry
CacheEntry* ui_find_or_create_map_entry(CacheOwner* owner, const CacheDesc* desc) {
    uint32_t id = desc->id;
    uint32_t keyPair[2] = {0u, id};
    uint32_t hash = mix_hash_u64(static_cast<uint64_t>(id) << 32);

    uint32_t mod = owner->bucketCount;
    if (mod != ~uint32_t(0)) {
        CacheBucket* bucket = &owner->buckets[hash % mod];
        void* cur = is_sentinel(bucket->head) ? nullptr : bucket->head;
        while (!is_sentinel(cur)) {
            auto* entry = static_cast<CacheEntry*>(cur);
            if (entry->hash == hash && entry->keyLo == 0u && entry->keyHi == id) {
                return entry;
            }
            cur = *reinterpret_cast<void**>(
                static_cast<uint8_t*>(cur) + bucket->linkOffset + 0x08);
        }
    }

    auto* created = static_cast<CacheEntry*>(sub_141B066D0());
    sub_141AAC8B0(owner, created, hash, keyPair);
    sub_141AADC30(owner, created, desc);
    return created;
}
