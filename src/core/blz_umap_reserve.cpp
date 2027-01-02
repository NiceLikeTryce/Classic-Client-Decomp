#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x14020B0A0
extern "C" void* blz_mem_alloc_tag(
    std::size_t bytes,
    std::uint32_t tag,
    const char* typeName,
    std::uint32_t typeHash,
    std::int32_t line,
    std::uint32_t flags) noexcept;

// 0x14020B190
extern "C" void blz_mem_free_tag(
    void* ptr,
    const char* typeName,
    std::int32_t line,
    std::uint32_t flags) noexcept;

// 0x14020BD90
extern "C" void blz_smem_free(
    void* ptr,
    const char* typeName,
    std::int32_t line,
    std::uint32_t flags) noexcept;

extern "C" const char kBlzHashNodeTypeName[];

static __forceinline std::uint32_t blz_hash_fnv1a(const char* name) noexcept {
    std::uint32_t h = 0x811c9dc5u;
    for (const char* p = name;;) {
        const std::uint32_t ch = static_cast<std::uint8_t>(*p++);
        if (!ch) {
            return h;
        }
        h = (ch ^ h) * 0x01000193u;
    }
}

static __forceinline std::uint64_t blz_fmix64(std::uint64_t k) noexcept {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}

template <std::size_t KeyOff, typename KeyT>
struct BlzChainedHashNode {
    BlzChainedHashNode* next;
    std::uint8_t        pad[KeyOff - sizeof(void*)];
    KeyT                key;
};

template <typename KeyT>
struct BlzChainedHashNodeOff8 {
    BlzChainedHashNodeOff8* next;
    KeyT                    key;
};

struct BlzHashBucketList {
    std::size_t bucketCount;   // +0x00
    void**      buckets;       // +0x08
    std::size_t elementCount;  // +0x10
    float       maxLoadFactor; // +0x18
};
static_assert(offsetof(BlzHashBucketList, bucketCount) == 0x00, "bucketCount offset");
static_assert(offsetof(BlzHashBucketList, buckets) == 0x08, "buckets offset");
static_assert(offsetof(BlzHashBucketList, elementCount) == 0x10, "elementCount offset");
static_assert(offsetof(BlzHashBucketList, maxLoadFactor) == 0x18, "maxLoadFactor offset");

template <typename NodeT, bool UseFmix64, bool UseAltFree>
static __forceinline void BlzRehashImpl(BlzHashBucketList* map, std::size_t minBuckets) noexcept {
    const float maxLf = map->maxLoadFactor;
    const float elemF = static_cast<float>(map->elementCount);
    std::size_t needed = static_cast<std::size_t>(elemF / maxLf);
    if (elemF > static_cast<float>(needed) * maxLf) {
        ++needed;
    }
    if (needed < minBuckets) {
        needed = minBuckets;
    }
    std::size_t buckets = 8u;
    while (buckets < needed) {
        buckets += buckets;
    }
    if (buckets != map->bucketCount || !map->buckets) {
        const std::size_t bytes = buckets * sizeof(NodeT*);
        NodeT** newBuckets = static_cast<NodeT**>(
            blz_mem_alloc_tag(bytes, 11u, kBlzHashNodeTypeName, blz_hash_fnv1a(kBlzHashNodeTypeName), -6, 0u));
        for (std::size_t i = 0; i < buckets; ++i) {
            newBuckets[i] = nullptr;
        }
        NodeT** oldBuckets = reinterpret_cast<NodeT**>(map->buckets);
        if (oldBuckets) {
            const std::size_t mask = buckets - 1u;
            for (std::size_t i = 0; i < map->bucketCount; ++i) {
                NodeT* node = oldBuckets[i];
                while (node) {
                    NodeT* next = node->next;
                    const std::uint64_t h = UseFmix64
                        ? blz_fmix64(static_cast<std::uint64_t>(node->key))
                        : static_cast<std::uint64_t>(node->key);
                    const std::size_t idx = static_cast<std::size_t>(h) & mask;
                    node->next = newBuckets[idx];
                    newBuckets[idx] = node;
                    node = next;
                }
                oldBuckets = reinterpret_cast<NodeT**>(map->buckets);
            }
            if (UseAltFree) {
                blz_smem_free(oldBuckets, kBlzHashNodeTypeName, -6, 0u);
            } else {
                blz_mem_free_tag(oldBuckets, kBlzHashNodeTypeName, -6, 0u);
            }
        }
        map->buckets = reinterpret_cast<void**>(newBuckets);
        map->bucketCount = buckets;
    }
}

void BlzRehash_u64_off8_fmix(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashImpl<BlzChainedHashNodeOff8<std::uint64_t>, true, false>(m, n);
}
void BlzRehash_u64_off8_fmix_alt(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashImpl<BlzChainedHashNodeOff8<std::uint64_t>, true, true>(m, n);
}
void BlzRehash_u32_off8_fmix(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashImpl<BlzChainedHashNodeOff8<std::uint32_t>, true, false>(m, n);
}
void BlzRehash_u64_off8_raw(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashImpl<BlzChainedHashNodeOff8<std::uint64_t>, false, false>(m, n);
}
void BlzRehash_u32_off8_raw(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashImpl<BlzChainedHashNodeOff8<std::uint32_t>, false, false>(m, n);
}
void BlzRehash_u64_off16_fmix(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashImpl<BlzChainedHashNode<16, std::uint64_t>, true, false>(m, n);
}
void BlzRehash_u32_off16_fmix(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashImpl<BlzChainedHashNode<16, std::uint32_t>, true, false>(m, n);
}
void BlzRehash_u64_off24_fmix(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashImpl<BlzChainedHashNode<24, std::uint64_t>, true, false>(m, n);
}
void BlzRehash_u64_off32_fmix(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashImpl<BlzChainedHashNode<32, std::uint64_t>, true, false>(m, n);
}

// Alternate layout: bucketCount check skips when !map->buckets not checked
template <typename NodeT, bool UseFmix64>
static __forceinline void BlzRehashRawAlloc(BlzHashBucketList* map, std::size_t minBuckets) noexcept {
    const float elemF = static_cast<float>(map->elementCount);
    const float maxLf = map->maxLoadFactor;
    std::size_t needed = static_cast<std::size_t>(elemF / maxLf);
    if (elemF > static_cast<float>(needed) * maxLf) {
        ++needed;
    }
    if (needed < minBuckets) {
        needed = minBuckets;
    }
    std::size_t buckets = 8u;
    while (buckets < needed) {
        buckets <<= 1;
    }
    if (buckets != map->bucketCount || map->buckets == nullptr) {
        const std::size_t bytes = buckets * sizeof(NodeT*);
        NodeT** newBuckets = static_cast<NodeT**>(
            blz_mem_alloc_tag(bytes, 11u, kBlzHashNodeTypeName, blz_hash_fnv1a(kBlzHashNodeTypeName), -6, 0u));
        std::memset(newBuckets, 0, bytes);
        if (map->buckets != nullptr) {
            const std::size_t mask = buckets - 1u;
            for (std::size_t i = 0; i < map->bucketCount; ++i) {
                NodeT* node = reinterpret_cast<NodeT**>(map->buckets)[i];
                while (node != nullptr) {
                    NodeT* next = node->next;
                    const std::uint64_t h = UseFmix64
                        ? blz_fmix64(static_cast<std::uint64_t>(node->key))
                        : static_cast<std::uint64_t>(node->key);
                    const std::size_t idx = static_cast<std::size_t>(h) & mask;
                    node->next = newBuckets[idx];
                    newBuckets[idx] = node;
                    node = next;
                }
            }
            blz_mem_free_tag(map->buckets, kBlzHashNodeTypeName, -6, 0u);
        }
        map->buckets = reinterpret_cast<void**>(newBuckets);
        map->bucketCount = buckets;
    }
}

void BlzRehashRaw_u64_off8_fmix(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashRawAlloc<BlzChainedHashNodeOff8<std::uint64_t>, true>(m, n);
}
void BlzRehashRaw_u32_off8_fmix(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashRawAlloc<BlzChainedHashNodeOff8<std::uint32_t>, true>(m, n);
}
void BlzRehashRaw_u64_off8_raw(BlzHashBucketList* m, std::size_t n) noexcept {
    BlzRehashRawAlloc<BlzChainedHashNodeOff8<std::uint64_t>, false>(m, n);
}

} // namespace wow
