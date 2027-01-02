#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct InlineCallbackVtable {
    void (*destroy)(void* self, i32 flag); // +0x00
};

struct InlineCallback {
    std::uintptr_t ptrOrInline; // +0x00
    u8 payload[0x20]; // +0x08
};

struct MurmurNode {
    MurmurNode* next; // +0x00
    i32 key; // +0x08
    i32 pad0c;
    InlineCallback cb; // +0x10 (size 0x28)
    void* userData; // +0x38
};

struct MurmurMap {
    u64 bucketCount; // +0x00
    MurmurNode** buckets; // +0x08
    u64 size; // +0x10
    float maxLoad; // +0x18
};

struct MurmurMapOwner {
    u8 pad0[0x360];
    MurmurMap map; // +0x360
};

extern "C" {
void data_cb_copy(InlineCallback* dst, const InlineCallback* src); // 0x140216170
void data_murmur_rehash(MurmurMap* map, u64 newCount); // 0x1409ac1d0
MurmurNode* data_murmur_alloc_node(); // 0x140860f20
void data_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
}

static inline u64 murmurMixI32(i32 key) {
    u64 h = static_cast<u64>(static_cast<std::int64_t>(key));
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}

static inline float u64ToFloat(u64 v) {
    if (static_cast<std::int64_t>(v) >= 0) {
        return static_cast<float>(static_cast<std::int64_t>(v));
    }
    const u64 half = (v >> 1) | (v & 1u);
    const float f = static_cast<float>(static_cast<std::int64_t>(half));
    return f + f;
}

} // namespace

// 0x141A0A8F0 (476B)
extern "C" void data_murmur_entry_insert(MurmurMapOwner* owner, i32 key,
                                         const InlineCallback* cbSrc, void* userData) {
    InlineCallback localCb{};
    localCb.ptrOrInline = 1;
    data_cb_copy(&localCb, cbSrc);

    MurmurMap* map = &owner->map;
    if (map->buckets == nullptr) {
        data_murmur_rehash(map, map->bucketCount);
    }

    MurmurNode* node = data_murmur_alloc_node();
    if (node != nullptr) {
        node->next = nullptr;
        node->key = key;
        node->cb.ptrOrInline = 1;
        data_cb_copy(&node->cb, &localCb);
        node->userData = userData;
    }

    const i32 nodeKey = node->key;
    const u64 idx = murmurMixI32(nodeKey) & (map->bucketCount - 1u);
    MurmurNode** link = &map->buckets[idx];
    for (MurmurNode* cur = *link; cur != nullptr; cur = cur->next) {
        if (cur->key == nodeKey) {
            break;
        }
        link = &cur->next;
    }

    node->next = *link;
    *link = node;
    ++map->size;

    const float load = u64ToFloat(map->size) / u64ToFloat(map->bucketCount);
    if (load > map->maxLoad) {
        data_murmur_rehash(map, map->bucketCount * 2u);
    }

    void* target = ((localCb.ptrOrInline & 1u) != 0)
        ? reinterpret_cast<void*>(localCb.ptrOrInline & ~static_cast<std::uintptr_t>(1))
        : &localCb;
    if (target != nullptr) {
        InlineCallbackVtable* vt = *reinterpret_cast<InlineCallbackVtable**>(target);
        vt->destroy(target, 0);
        if ((localCb.ptrOrInline & 1u) != 0) {
            data_mem_free(reinterpret_cast<void*>(localCb.ptrOrInline & ~static_cast<std::uintptr_t>(1)),
                          nullptr, -6, 0);
        }
    }
}

} // namespace data
} // namespace wow
