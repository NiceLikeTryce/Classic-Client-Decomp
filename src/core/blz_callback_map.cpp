// Real 1-to-1 C++ rebuild of blz callback registry map:
//   0x140229D20 (682B) - BlzCallbackMap_Register
#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct BlzFnLayout {
    std::size_t size;
    std::size_t align;
    bool        isTriviallyRelocatable;
};

struct BlzFnVtbl {
    void (*destroy)(void* self, int flag);           // +0x00
    void (*unused)(void* self);                      // +0x08
    void (*getLayout)(void* self, BlzFnLayout* out); // +0x10
    void (*unused2)(void* self);                     // +0x18
    void (*cloneTo)(void* self, void* dst);          // +0x20
};

struct BlzFnSlot {
    std::uintptr_t storage; // bit 0 = heap allocated
    std::uint8_t   inlineBuf[0x28];
};
static_assert(sizeof(BlzFnSlot) == 0x30, "BlzFnSlot size");

struct BlzCallbackNode {
    BlzCallbackNode* next; // +0x00
    std::int32_t     id;   // +0x08
    std::uint32_t    pad;  // +0x0C
    BlzFnSlot        fn;   // +0x10
};
static_assert(sizeof(BlzCallbackNode) == 0x40, "BlzCallbackNode size");

struct BlzCallbackMap {
    std::size_t       bucketCount;   // +0x00
    BlzCallbackNode** buckets;       // +0x08
    std::size_t       size;          // +0x10
    float             maxLoadFactor; // +0x18
};

extern "C" void  BlzCallbackMap_Rehash(BlzCallbackMap* map, std::size_t newBuckets); // 0x14022A670
extern "C" void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern "C" void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern "C" std::int32_t   g_nextCallbackId;
extern "C" BlzCallbackMap g_callbackMap;

static inline std::uint64_t MixCbKey64(std::int64_t key) {
    std::uint64_t k = static_cast<std::uint64_t>(key);
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static inline std::uint32_t HashCbTagFnv1a(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x140229D20 (682B)
std::int32_t BlzCallbackMap_Register(BlzFnSlot* srcFn) {
    const std::int32_t id = g_nextCallbackId++;
    if (g_callbackMap.buckets == nullptr) {
        BlzCallbackMap_Rehash(&g_callbackMap, g_callbackMap.bucketCount);
    }

    std::size_t bucketIdx = MixCbKey64(id) & (g_callbackMap.bucketCount - 1);
    BlzCallbackNode** slot = &g_callbackMap.buckets[bucketIdx];
    BlzCallbackNode* node = *slot;
    while (node != nullptr && node->id != id) {
        node = node->next;
    }

    if (node == nullptr) {
        static const char* kNodeTag = ".?AU?$chained_hash_node@U?$pair@$$CBHV?$function@$$A6AX_N@Z@blz@@@blz@@@blz@@";
        node = static_cast<BlzCallbackNode*>(
            sub_14020B0A0(sizeof(BlzCallbackNode), 0x0B, kNodeTag, HashCbTagFnv1a(kNodeTag + 1), -6, 0));
        if (node != nullptr) {
            node->next = *slot;
            node->id = id;
            node->fn.storage = 1;
            node->fn.inlineBuf[0] = 0;
        }
        *slot = node;
        ++g_callbackMap.size;
        const float load = static_cast<float>(g_callbackMap.size) / static_cast<float>(g_callbackMap.bucketCount);
        if (load > g_callbackMap.maxLoadFactor) {
            BlzCallbackMap_Rehash(&g_callbackMap, g_callbackMap.bucketCount * 2);
        }
    }

    BlzFnSlot* dstFn = &node->fn;
    if (srcFn != dstFn) {
        void* oldObj = (dstFn->storage & 1) ? reinterpret_cast<void*>(dstFn->storage & ~std::uintptr_t(1)) : dstFn;
        if (oldObj != nullptr) {
            auto* vtbl = *reinterpret_cast<BlzFnVtbl**>(oldObj);
            vtbl->destroy(oldObj, 0);
            if (dstFn->storage & 1) {
                sub_14020B190(oldObj, nullptr, -6, 0);
            }
            dstFn->storage = 1;
        }

        void* srcObj = (srcFn->storage & 1) ? reinterpret_cast<void*>(srcFn->storage & ~std::uintptr_t(1)) : srcFn;
        if (srcObj != nullptr) {
            auto* vtbl = *reinterpret_cast<BlzFnVtbl**>(srcObj);
            BlzFnLayout layout = {};
            vtbl->getLayout(srcObj, &layout);
            void* target = dstFn;
            if (!layout.isTriviallyRelocatable || layout.size > 0x28 || layout.align > 8) {
                target = sub_14020B0A0(layout.size, 0x0B, nullptr, 0, -6, 0);
                if (target != dstFn) {
                    dstFn->storage = reinterpret_cast<std::uintptr_t>(target) | 1;
                }
            }
            vtbl->cloneTo(srcObj, target);
        }
    }
    return id;
}

} // namespace wow
