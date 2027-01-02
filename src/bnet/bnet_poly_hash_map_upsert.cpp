#include "wow/bnet.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct PolyLayout {
    u64 size;
    u64 align;
    u8 isEmpty;
};

struct PolyVtbl {
    void (*destroy)(void* self, u32 freeFlag);
    void* pad08;
    void (*queryLayout)(void* self, PolyLayout* outLayout);
    void (*moveConstruct)(void* self, void* dst);
};

struct PolyValue {
    u64 taggedPtr;      // low bit 1 => heap-allocated pointer
    u64 storage[4];
    u8 flag28;
    u8 pad29[0x07];
    u64 meta30;
    u64 meta38;
};

struct PolyMapNode {
    PolyMapNode* next;  // +0x00
    u32 key;            // +0x08
    u32 pad0C;
    PolyValue value;    // +0x10..+0x4F
};

struct PolyHashMap {
    u64 bucketCount;    // +0x00
    PolyMapNode** buckets; // +0x08
    u64 size;           // +0x10
    float maxLoadFactor; // +0x18
};

extern const char g_poly_alloc_file_142c49a00[];

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void poly_map_rehash_141bf5490(PolyHashMap* map, u64 newBucketCount); // 0x141BF5490

static u32 Fnv1aFile(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static u64 HashKeyU32(u32 k) {
    u64 h = k;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static void DestroyPolyValue(PolyValue* v) {
    const bool isHeap = (v->taggedPtr & 1ULL) != 0;
    void* obj = isHeap ? reinterpret_cast<void*>(v->taggedPtr & ~1ULL) : v;
    if (!obj) {
        return;
    }
    auto* vtbl = *reinterpret_cast<PolyVtbl**>(obj);
    vtbl->destroy(obj, 0);
    if (isHeap) {
        w57a_SMemFree(obj, nullptr, -6);
    }
    v->taggedPtr = 1ULL;
}

// 0x141BF5020 (764B) - PolyHashMapUpsert
void PolyHashMapUpsert(PolyHashMap* map, u32 key, PolyValue* incoming, u8 flag28, u64 meta30, u64 meta38) {
    const u64 bucketIdx = HashKeyU32(key) & (map->bucketCount - 1ULL);
    PolyMapNode** head = &map->buckets[bucketIdx];
    PolyMapNode* node = *head;
    while (node && node->key != key) {
        node = node->next;
    }

    if (!node) {
        const u32 hash = Fnv1aFile(g_poly_alloc_file_142c49a00);
        node = static_cast<PolyMapNode*>(
            w57a_AllocTagged(0x50u, 0x0Bu, g_poly_alloc_file_142c49a00, hash, -6, 0));
        if (node) {
            node->next = *head;
            node->key = key;
            node->value.taggedPtr = 1ULL;
            node->value.storage[0] = 0;
            node->value.storage[1] = 0;
            node->value.storage[2] = 0;
            node->value.storage[3] = 0;
            node->value.flag28 = 0;
            node->value.meta30 = 0;
            node->value.meta38 = 0;
        }
        *head = node;
        ++map->size;
        const float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
        if (load > map->maxLoadFactor) {
            poly_map_rehash_141bf5490(map, map->bucketCount * 2ULL);
        }
    }

    PolyValue* dst = &node->value;
    dst->meta38 = meta38;
    dst->meta30 = meta30;
    dst->flag28 = flag28;
    DestroyPolyValue(dst);

    const bool srcHeap = (incoming->taggedPtr & 1ULL) != 0;
    void* srcObj = srcHeap ? reinterpret_cast<void*>(incoming->taggedPtr & ~1ULL) : incoming;
    if (!srcObj) {
        return;
    }

    PolyLayout layout = {};
    auto* srcVtbl = *reinterpret_cast<PolyVtbl**>(srcObj);
    srcVtbl->queryLayout(srcObj, &layout);

    if (layout.isEmpty) {
        dst->taggedPtr = reinterpret_cast<u64>(srcObj) | 1ULL;
        incoming->taggedPtr = 1ULL;
        return;
    }

    if (layout.size > 0x28u || layout.align > 8u) {
        if (srcHeap) {
            dst->taggedPtr = reinterpret_cast<u64>(srcObj) | 1ULL;
            incoming->taggedPtr = 1ULL;
            return;
        }
        void* heapBuf = w57a_AllocTagged(layout.size, 0x0Bu, nullptr, 0, -6, 0);
        if (heapBuf != dst) {
            dst->taggedPtr = reinterpret_cast<u64>(heapBuf) | 1ULL;
        }
        srcVtbl->moveConstruct(srcObj, heapBuf);
    } else {
        srcVtbl->moveConstruct(srcObj, dst);
    }

    DestroyPolyValue(incoming);
}

} // namespace wow
