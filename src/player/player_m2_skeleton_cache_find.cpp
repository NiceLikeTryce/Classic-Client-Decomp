#include "wow/player.h"
#include <cstdint>

extern "C" {
void sub_141177E40(void* entry);
void* sub_1411F6DE0(uint32_t size, uint32_t* outTag, uint32_t flags);
void* sub_141177660(void* mem, void* cache, uint32_t flags);
void sub_14117A120(void* entry, const char* path, uint32_t flags, uint8_t extraFlag);
uint32_t sub_1405ABFE0(const char* path, uint32_t flags);
void sub_14117A080(void* entry, int32_t fileId, uint32_t flags, uint8_t extraFlag);
void** sub_14117E430(void* map, const int32_t* key);
}

namespace {

struct SkeletonMapNode {
    SkeletonMapNode* next;
    int32_t key;
    uint32_t pad0C;
    void* entry;
};

struct SkeletonCache {
    uint8_t pad00[0x10];
    uint64_t bucketCount;
    SkeletonMapNode** buckets;
};

struct SkeletonPool {
    uint8_t pad00[0x08];
    uint32_t headerSize;
    uint32_t pad0C;
    int64_t allocCount;
    int64_t activeCount;
    uint8_t pad20[0x08];
    uint32_t elemSize;
};

struct SkeletonEntry {
    uint8_t pad00[0x2C];
    char name[0x104];
    int32_t fileId;
    uint8_t pad134[0x0C];
    void* userData;
};

inline uint64_t murmur3_mix64(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace

extern void* g_m2SkeletonPool; // 0x142F41F88

// 0x14117e6d0 (495B) - m2_skeleton_cache_find_or_create
void* m2_skeleton_cache_find_or_create(
    SkeletonCache* cache,
    int32_t fileId,
    const char* name,
    void* userData,
    uint32_t flags,
    uint8_t extraFlag,
    uint8_t* outFound) {
    const uint32_t noCache = flags & 4u;
    void* entry = nullptr;
    if (noCache == 0 && cache->buckets != nullptr) {
        const uint64_t mask = cache->bucketCount - 1;
        const uint64_t idx = murmur3_mix64(static_cast<uint64_t>(static_cast<int64_t>(fileId))) & mask;
        SkeletonMapNode* node = cache->buckets[idx];
        while (node != nullptr && node->key != fileId) {
            node = node->next;
        }
        if (node != nullptr) {
            entry = node->entry;
            *outFound = 1;
            if ((flags & 0x20u) != 0) {
                return nullptr;
            }
            if (entry != nullptr) {
                sub_141177E40(entry);
                return entry;
            }
        }
    }

    SkeletonPool* pool = static_cast<SkeletonPool*>(g_m2SkeletonPool);
    uint32_t allocTag = flags;
    uint8_t* mem = static_cast<uint8_t*>(sub_1411F6DE0(pool->elemSize, &allocTag, 0));
    if (mem != nullptr) {
        *reinterpret_cast<uint32_t*>(mem + pool->headerSize - 4) = allocTag;
        pool->allocCount += 1;
        pool->activeCount += 1;
    }

    SkeletonEntry* skel = static_cast<SkeletonEntry*>(sub_141177660(nullptr, cache, 0));
    const uint32_t skipInit = flags & 0x200u;
    if (name != nullptr) {
        if (skipInit == 0) {
            sub_14117A120(skel, name, flags, extraFlag);
        }
        char* dst = skel->name;
        const char* src = name;
        size_t rem = 0x103;
        while (rem != 0) {
            const char ch = *src++;
            *dst++ = ch;
            if (ch == '\0') {
                break;
            }
            --rem;
        }
        if (rem == 0) {
            *dst = '\0';
        }
        fileId = static_cast<int32_t>(sub_1405ABFE0(name, 0));
    } else {
        if (skipInit == 0) {
            sub_14117A080(skel, fileId, flags, extraFlag);
        }
        skel->name[0] = '\0';
    }

    skel->fileId = fileId;
    if (noCache == 0) {
        void** slot = sub_14117E430(&cache->bucketCount, &fileId);
        *slot = skel;
    }
    if (userData != nullptr) {
        skel->userData = userData;
    }
    return skel;
}
