#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kHashMul1 = 0xFF51AFD7ED558CCDULL;
constexpr uint64_t kHashMul2 = 0xC4CEB9FE1A85EC53ULL;

constexpr const char* kNodeTag =
    ".?AU?$chained_hash_node@U?$pair@$$CBIV?$function@$$A6AXAEBI@Z@blz@@@blz@@@blz@@";
constexpr const char* kBucketTag =
    ".PEAU?$chained_hash_node@U?$pair@$$CBIV?$function@$$A6AXAEBI@Z@blz@@@blz@@@blz@@";

struct FnTypeInfo {
    uint64_t size;
    uint64_t alignment;
    uint8_t isTrivial;
};

struct FnObjectVtbl {
    void (*destroy)(void* self, uint8_t freeFlag);
    void (*reserved08)();
    void (*getTypeInfo)(void* self, FnTypeInfo* outInfo);
    void (*reserved18)();
    void (*clone)(void* self, void* dst);
};

struct BlzFunction {
    uint64_t storage;
    uint64_t inlineData[4];
};

struct CallbackNode {
    CallbackNode* next;
    uint32_t token;
    uint32_t pad0C;
    BlzFunction callback;
};

struct CallbackMap {
    uint64_t bucketCount;
    CallbackNode** buckets;
    uint64_t size;
    float maxLoadFactor;
    uint32_t pad1C;
};

struct OuterMapNode {
    OuterMapNode* next;
    uint32_t eventId;
    uint32_t pad0C;
    CallbackMap innerMap;
};

struct OuterMapInsertResult {
    OuterMapNode* node;
    CallbackMap* mapRef;
    uint64_t reserved10;
};

struct EventCallbackRegistry {
    uint32_t nextToken;
    uint32_t pad04;
    uint64_t bucketCount;
    OuterMapNode** buckets;
    uint64_t size;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

static inline uint64_t MixHash64(uint64_t v) {
    v ^= v >> 33;
    v *= kHashMul1;
    v ^= v >> 33;
    v *= kHashMul2;
    v ^= v >> 33;
    return v;
}

static inline void DestroyFunction(BlzFunction* fn) {
    void* obj = ((fn->storage & 1ULL) != 0)
        ? reinterpret_cast<void*>(fn->storage & ~1ULL)
        : static_cast<void*>(fn);
    if (obj != nullptr) {
        FnObjectVtbl* vtbl = *reinterpret_cast<FnObjectVtbl**>(obj);
        vtbl->destroy(obj, 0);
        if ((fn->storage & 1ULL) != 0) {
            void* heapPtr = reinterpret_cast<void*>(fn->storage & ~1ULL);
            extern void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
            sub_14020B190(heapPtr, nullptr, -6, 0);
        }
        fn->storage = 1;
    }
}

}  // namespace

extern "C" {
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
OuterMapInsertResult* sub_14193C780(
    void* mapBody,
    OuterMapInsertResult* outRes,
    const uint32_t* keyPtr,
    const CallbackMap* valueTemplate);
void sub_141941E10(void* map, uint64_t newCap);
void sub_141941990(CallbackMap* map);
}

// 0x141940280 (940B) - ui_register_event_callback
uint32_t ui_register_event_callback(
    EventCallbackRegistry* registry,
    BlzFunction* callback,
    uint32_t eventId) {
    OuterMapNode* outerNode = nullptr;
    if (registry->buckets != nullptr) {
        const uint64_t h = MixHash64(static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(eventId))));
        const uint64_t idx = h & (registry->bucketCount - 1);
        OuterMapNode* cur = registry->buckets[idx];
        while (cur != nullptr && cur->eventId != eventId) {
            cur = cur->next;
        }
        outerNode = cur;
    }

    if (outerNode == nullptr) {
        CallbackMap emptyInner = {};
        emptyInner.bucketCount = 8;
        emptyInner.buckets = nullptr;
        emptyInner.size = 0;
        emptyInner.maxLoadFactor = 1.0f;

        OuterMapInsertResult ins = {};
        OuterMapInsertResult* res = sub_14193C780(&registry->bucketCount, &ins, &eventId, &emptyInner);
        outerNode = res->node;

        if (emptyInner.buckets != nullptr) {
            for (uint64_t i = 0; i < emptyInner.bucketCount; ++i) {
                CallbackNode* node = emptyInner.buckets[i];
                while (node != nullptr) {
                    CallbackNode* next = node->next;
                    DestroyFunction(&node->callback);
                    sub_14020B190(node, kNodeTag, -6, 0);
                    node = next;
                }
            }
            sub_14020B190(emptyInner.buckets, kBucketTag, -6, 0);
        }
    }

    const uint32_t token = ++registry->nextToken;
    CallbackMap* inner = &outerNode->innerMap;
    if (inner->buckets == nullptr) {
        sub_141941E10(inner, inner->bucketCount);
    }

    const uint64_t tokHash = MixHash64(static_cast<uint64_t>(token));
    const uint64_t bIdx = tokHash & (inner->bucketCount - 1);
    CallbackNode** bucketHead = &inner->buckets[bIdx];
    CallbackNode* existing = *bucketHead;
    while (existing != nullptr && existing->token != token) {
        existing = existing->next;
    }

    CallbackNode* target = existing;
    if (target == nullptr) {
        target = static_cast<CallbackNode*>(
            sub_14020B0A0(sizeof(CallbackNode), 0x0B, kNodeTag, Fnv1a(kNodeTag), -6, 0));
        if (target != nullptr) {
            target->next = *bucketHead;
            target->token = token;
            target->callback.storage = 1;
            target->callback.inlineData[0] = 0;
            target->callback.inlineData[1] = 0;
            target->callback.inlineData[2] = 0;
            target->callback.inlineData[3] = 0;
            *bucketHead = target;
            ++inner->size;
            sub_141941990(inner);
        }
    }

    BlzFunction* dstFn = &target->callback;
    if (callback != dstFn) {
        DestroyFunction(dstFn);
        void* srcObj = ((callback->storage & 1ULL) != 0)
            ? reinterpret_cast<void*>(callback->storage & ~1ULL)
            : static_cast<void*>(callback);
        if (srcObj != nullptr) {
            FnObjectVtbl* vtbl = *reinterpret_cast<FnObjectVtbl**>(srcObj);
            FnTypeInfo info = {};
            vtbl->getTypeInfo(srcObj, &info);
            void* dstStorage = dstFn;
            if (!(info.isTrivial != 0 && info.size <= 0x28 && info.alignment <= 8)) {
                dstStorage = sub_14020B0A0(info.size, 0x0B, nullptr, 0, -6, 0);
            }
            if (dstStorage != dstFn) {
                dstFn->storage = reinterpret_cast<uint64_t>(dstStorage) | 1ULL;
            }
            vtbl->clone(srcObj, dstStorage);
        }
    }

    return token;
}
