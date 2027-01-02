// 0x141A0A8F0 (476B) - UI_HashInsertCallback  [real=0x141A0B4F0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_140216D70(void* dst, const void* src); // 0x140216D70
extern void sub_1409ACDD0(void* table, uint64_t newCap); // 0x1409ACDD0
extern void* sub_140861B20(); // 0x140861B20
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
}

namespace {

struct CallbackVtbl {
    void (*destroy)(void* self, uint32_t freeFlag);
};

struct CallbackObj {
    uint64_t raw;
    uint8_t  storage[0x20];
};

struct HashNode {
    HashNode*   next;
    int32_t     key;
    uint32_t    pad0C;
    CallbackObj cb;
    void*       context;
};

struct HashTable {
    uint8_t    pad00[0x360];
    uint64_t   bucketCount;
    HashNode** buckets;
    uint64_t   itemCount;
    float      maxLoad;
};

static uint64_t MixKey(int32_t key) {
    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static void DestroyCallback(CallbackObj& cb) {
    if ((cb.raw & 1ULL) != 0) {
        auto* p = reinterpret_cast<void*>(cb.raw & ~1ULL);
        if (!p) {
            return;
        }
        auto* vtbl = *reinterpret_cast<CallbackVtbl* const*>(p);
        vtbl->destroy(p, 0);
        if ((cb.raw & 1ULL) != 0) {
            w98d_free_14020b190(reinterpret_cast<void*>(cb.raw & ~1ULL), nullptr, -6);
        }
    } else {
        auto* vtbl = *reinterpret_cast<CallbackVtbl* const*>(&cb);
        vtbl->destroy(&cb, 0);
    }
}

} // namespace

// 0x141A0A8F0 (476B) - UI_HashInsertCallback
extern "C" void UI_HashInsertCallback(uint8_t* tablePtr, int32_t key, const void* cbSrc, void* ctx) {
    auto* table = reinterpret_cast<HashTable*>(tablePtr);
    CallbackObj localCb{};
    localCb.raw = 1ULL;
    sub_140216D70(&localCb, cbSrc);

    if (!table->buckets) {
        sub_1409ACDD0(&table->bucketCount, table->bucketCount);
    }

    auto* node = static_cast<HashNode*>(sub_140861B20());
    if (node) {
        node->next = nullptr;
        node->key = key;
        node->cb.raw = 1ULL;
        sub_140216D70(&node->cb, &localCb);
        node->context = ctx;
    }

    uint64_t idx = MixKey(node->key) & (table->bucketCount - 1ULL);
    HashNode** slot = &table->buckets[idx];
    while (*slot && (*slot)->key != node->key) {
        slot = &(*slot)->next;
    }
    node->next = *slot;
    *slot = node;
    table->itemCount++;

    float load = static_cast<float>(table->itemCount) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoad) {
        sub_1409ACDD0(&table->bucketCount, table->bucketCount * 2ULL);
    }

    DestroyCallback(localCb);
}
