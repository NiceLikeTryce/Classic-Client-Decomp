#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_141126020(const void* desc, char* outPath, uint32_t maxLen);
void sub_141177E40(void* entry);
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void* sub_141177660(void* mem, void* cache, uint32_t flags);
void sub_14117A120(void* entry, const char* path, uint32_t flags, uint8_t extraFlag);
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

struct SkeletonDesc {
    uint8_t pad00[0x150];
    int32_t fileId;
};

struct SkeletonEntry {
    uint8_t pad00[0x2C];
    char name[0x104];
    int32_t fileId;
};

constexpr const char* kSkeletonCacheFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SkeletonCache.cpp";

inline uint64_t murmur3_mix64(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

inline uint32_t fnv1a_hash(const char* str) {
    uint32_t hash = 0x811C9DC5u;
    while (*str != '\0') {
        hash ^= static_cast<uint8_t>(*str++);
        hash *= 0x1000193u;
    }
    return hash;
}

} // namespace

// 0x14117e950 (478B) - m2_skeleton_cache_load_desc
void* m2_skeleton_cache_load_desc(
    SkeletonCache* cache,
    const SkeletonDesc* desc,
    uint32_t flags,
    uint8_t extraFlag) {
    char path[0x104];
    sub_141126020(desc, path, 0x104);

    int32_t fileId = desc->fileId;
    const uint32_t effectiveFlags = fileId == 0 ? (flags | 4u) : flags;
    const uint32_t noCache = effectiveFlags & 4u;

    if (noCache == 0 && cache->buckets != nullptr) {
        const uint64_t mask = cache->bucketCount - 1;
        const uint64_t idx = murmur3_mix64(static_cast<uint64_t>(static_cast<int64_t>(fileId))) & mask;
        SkeletonMapNode* node = cache->buckets[idx];
        while (node != nullptr && node->key != fileId) {
            node = node->next;
        }
        if (node != nullptr) {
            sub_141177E40(node->entry);
            return node->entry;
        }
    }

    if ((effectiveFlags & 0x20u) != 0) {
        return nullptr;
    }

    const uint32_t hash = fnv1a_hash(kSkeletonCacheFile);
    void* mem = sub_14020B0A0(0x248, 0x12, kSkeletonCacheFile, hash, 0x1C8, 0);
    SkeletonEntry* skel = static_cast<SkeletonEntry*>(sub_141177660(mem, cache, 0));
    if (skel == nullptr) {
        return nullptr;
    }

    if ((effectiveFlags & 0x200u) == 0) {
        sub_14117A120(skel, path, effectiveFlags, extraFlag);
    }

    char* dst = skel->name;
    const char* src = path;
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

    skel->fileId = fileId;
    if (noCache == 0) {
        void** slot = sub_14117E430(&cache->bucketCount, &fileId);
        *slot = skel;
    }
    return skel;
}
