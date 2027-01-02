#include "wow/ui.h"

struct Hash16Entry {
    Hash16Entry* next;
    uint64_t key;
    uint32_t resourceId;
    int32_t state;
    uint8_t payload[16];
};

struct Hash16Query {
    uint64_t tagPtr;
    uint64_t key;
};

struct AsyncService {
    bool (**vtable)();
};

extern Hash16Entry** g_hash16Buckets_142BC1940; // 0x142BC1940
extern uint64_t g_hash16Capacity_142BC1938;     // 0x142BC1938
extern AsyncService* g_asyncService_142D15EC0;  // 0x142D15EC0
extern uint8_t g_asyncContext_142CD8F40[];      // 0x142CD8F40
extern const char g_asyncTag_14282D510[];       // 0x14282D510

// 0x1404FF230
extern "C" void sub_1404FF230(void* dst, const void* src, size_t size);
// 0x141A592C0
extern "C" int32_t sub_141A592C0(void* ctx, uint32_t resourceId, Hash16Query* query,
                                 uint32_t flags, uint32_t mode);

// 0x141a5ac40 (259B) - ui_lookup_or_fetch_hash16
extern "C" uint32_t sub_141A5AC40(const uint64_t* keyPtr, void* outBuf, size_t outSize) {
    if (g_hash16Buckets_142BC1940 == nullptr) {
        return 0;
    }
    uint64_t key = *keyPtr;
    uint64_t mask = g_hash16Capacity_142BC1938 - 1;
    Hash16Entry* cur = g_hash16Buckets_142BC1940[key & mask];
    while (cur != nullptr && cur->key != key) {
        cur = cur->next;
    }
    if (cur == nullptr) {
        return 0;
    }
    if (cur->state == 2) {
        if (outSize != 16) {
            return 0;
        }
        sub_1404FF230(outBuf, cur->payload, 16);
        return 16;
    }
    if (cur->state == 0 || cur->state == 3) {
        if (g_asyncService_142D15EC0 == nullptr) {
            return 0;
        }
        using IsReadyFn = bool (*)(AsyncService*);
        auto isReady = reinterpret_cast<IsReadyFn>(g_asyncService_142D15EC0->vtable[1]);
        if (!isReady(g_asyncService_142D15EC0)) {
            return 0;
        }
        Hash16Query query = {
            reinterpret_cast<uint64_t>(g_asyncTag_14282D510),
            *keyPtr,
        };
        int32_t status = sub_141A592C0(g_asyncContext_142CD8F40, cur->resourceId, &query, 0, 0);
        if (status == 2) {
            cur->state = 1;
        }
    }
    return 0;
}
