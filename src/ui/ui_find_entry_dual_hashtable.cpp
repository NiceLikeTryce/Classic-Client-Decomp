#include "wow/ui.h"

#include <cstdint>
#include <cstddef>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

namespace {

uint32_t hash_key_u32(uint32_t key) {
    uint64_t h = static_cast<uint64_t>(key) << 32;
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDull;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33;
    return static_cast<uint32_t>(h);
}

struct HashBucket24 {
    int32_t linkOffset;
    uint32_t pad04;
    uintptr_t pad08;
    uintptr_t headRaw;
};

static_assert(sizeof(HashBucket24) == 0x18, "HashBucket24 size mismatch");

uint8_t* lookup_in_table(const HashBucket24* buckets, uint32_t bucketCount,
                         uint32_t hashVal, uint32_t key, uint32_t keyOffset) {
    if (bucketCount == 0xFFFFFFFFu) {
        return nullptr;
    }
    const HashBucket24& b = buckets[hashVal % bucketCount];
    uintptr_t raw = b.headRaw;
    if ((raw & 1u) != 0u || raw == 0u) {
        return nullptr;
    }
    auto* cur = reinterpret_cast<uint8_t*>(raw);
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0u) {
        if (*reinterpret_cast<const uint32_t*>(cur + keyOffset) == hashVal &&
            *memberPtr<const uint32_t*>(cur + keyOffset, 4) == 0u &&
            *memberPtr<const uint32_t*>(cur + keyOffset, 8) == key) {
            return cur;
        }
        cur = *memberPtr<uint8_t* const*>(cur + b.linkOffset, 8);
    }
    return nullptr;
}

} // namespace

// 0x141AB1500 (333B) - ui_find_entry_dual_hashtable
extern "C" uint8_t* ui_find_entry_dual_hashtable(const uint8_t* mgr, uint32_t key) {
    uint32_t h = hash_key_u32(key);
    uint8_t* hit = lookup_in_table(
        *memberPtr<const HashBucket24* const*>(mgr, 0x1A8),
        *memberPtr<const uint32_t*>(mgr, 0x1C0),
        h, key, 0x40u);
    if (hit != nullptr) {
        return hit;
    }
    return lookup_in_table(
        *memberPtr<const HashBucket24* const*>(mgr, 0x158),
        *memberPtr<const uint32_t*>(mgr, 0x170),
        h, key, 0xD8u);
}
