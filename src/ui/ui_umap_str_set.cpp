#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_140200E10(void*, const char*, uint64_t); // 0x140200E10
extern void sub_140200F20(void*, const char*, uint64_t); // 0x140200F20
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14027DD60(void*, const void*); // 0x14027DD60
extern void sub_1403835F0(void*, uint64_t); // 0x1403835F0
extern void sub_1404EA310(uint64_t*, const char*, uint64_t, uint32_t); // 0x1404EA310
extern void sub_141099B50(const void*, const void*); // 0x141099B50
extern uint8_t sub_14168C5C0(void*); // 0x14168C5C0
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_142BE87F0[]; // 0x142BE87F0
}


namespace {

struct SmallStrView {
    const char* ptr;
    uint64_t len;
};

struct SmallStrObj {
    char* ptr;
    uint64_t len;
    int64_t cap;
    char inlineBuf[0x10];
};
static_assert(sizeof(SmallStrObj) == 0x28, "SmallStrObj size");

struct StrMapNode {
    StrMapNode* next;
    SmallStrObj key;
    SmallStrObj val;
};
static_assert(sizeof(StrMapNode) == 0x58, "StrMapNode size");
static_assert(offsetof(StrMapNode, key) == 0x08, "StrMapNode::key");
static_assert(offsetof(StrMapNode, val) == 0x30, "StrMapNode::val");

struct StrHashMap {
    uint64_t bucketCount;
    StrMapNode** buckets;
    uint64_t size;
};

struct StrMapOwner {
    uint8_t pad00[0x158];
    StrHashMap map;
};
static_assert(offsetof(StrMapOwner, map) == 0x158, "StrMapOwner::map");

struct StrChangeEvent {
    const char* value;
    uint8_t present;
};

inline bool StrEqual(const char* a, uint64_t lenA, const char* b, uint64_t lenB) {
    const uint64_t n = (lenA < lenB) ? lenA : lenB;
    if (n != 0ULL && std::memcmp(a, b, static_cast<size_t>(n)) != 0) {
        return false;
    }
    return lenA == lenB;
}

inline uint32_t HashTag(const char* s) {
    uint32_t h = 0x811C9DC5U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    return h;
}

}  // namespace

// 0x1416806F0 (589B) - UiStrMap_SetAndNotify
extern "C" void __cdecl UiStrMap_SetAndNotify(
    StrMapOwner* owner,
    const SmallStrView* keyView,
    const SmallStrView* valView,
    const void* const* notifyTarget) {
    using CtorStrFn = void(__cdecl*)(SmallStrObj*, const char*, uint64_t);
    using RehashFn = void(__cdecl*)(StrHashMap*, uint64_t);
    using HashStrFn = void(__cdecl*)(uint64_t*, const char*, uint64_t, uint32_t);
    using SMemAllocFn = StrMapNode*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using CopyStrObjFn = void(__cdecl*)(SmallStrObj*, const SmallStrObj*);
    using CheckRehashFn = uint8_t(__cdecl*)(StrHashMap*);
    using AssignStrFn = void(__cdecl*)(SmallStrObj*, const char*, uint64_t);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using FireEventFn = void(__cdecl*)(const void*, const StrChangeEvent*);

    const auto ctorStr = reinterpret_cast<CtorStrFn>(&sub_140200E10);
    const auto rehash = reinterpret_cast<RehashFn>(&sub_1403835F0);
    const auto hashStr = reinterpret_cast<HashStrFn>(&sub_1404EA310);
    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto copyStrObj = reinterpret_cast<CopyStrObjFn>(&sub_14027DD60);
    const auto checkRehash = reinterpret_cast<CheckRehashFn>(&sub_14168C5C0);
    const auto assignStr = reinterpret_cast<AssignStrFn>(&sub_140200F20);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto fireEvent = reinterpret_cast<FireEventFn>(&sub_141099B50);
    const char* nodeTag = reinterpret_cast<const char*>(g_data_142BE87F0);
    const char* strTag = reinterpret_cast<const char*>(g_data_142BE55A0);

    StrHashMap& map = owner->map;
    SmallStrObj keyObj{};
    SmallStrObj valObj{};
    ctorStr(&keyObj, keyView->ptr, keyView->len);
    ctorStr(&valObj, valView->ptr, valView->len);

    if (map.buckets == nullptr) {
        rehash(&map, map.bucketCount);
    }

    uint64_t hash = 0ULL;
    hashStr(&hash, keyObj.ptr, keyObj.len, 0U);
    StrMapNode** bucket = &map.buckets[hash & (map.bucketCount - 1ULL)];
    StrMapNode* node = *bucket;
    while (node != nullptr && !StrEqual(keyObj.ptr, keyObj.len, node->key.ptr, node->key.len)) {
        node = node->next;
    }

    bool inserted = false;
    if (node == nullptr) {
        (void)HashTag(nodeTag);
        node = smemAlloc(sizeof(StrMapNode), 0x0BU, nodeTag, -6, 0U);
        if (node != nullptr) {
            node->next = *bucket;
            copyStrObj(&node->key, &keyObj);
            copyStrObj(&node->val, &valObj);
        }
        *bucket = node;
        ++map.size;
        if (checkRehash(&map) != 0U) {
            uint64_t tmpHash = 0ULL;
            hashStr(&tmpHash, keyObj.ptr, keyObj.len, 0U);
        }
        inserted = true;
    }

    if (valObj.cap >= 0) {
        smemFree(valObj.ptr, strTag, -6, 0U);
    }
    if (keyObj.cap >= 0) {
        smemFree(keyObj.ptr, strTag, -6, 0U);
    }

    if (!inserted) {
        if (StrEqual(node->val.ptr, node->val.len, valView->ptr, valView->len)) {
            return;
        }
        assignStr(&node->val, valView->ptr, valView->len);
    }

    StrChangeEvent evt{valView->ptr, 1U};
    fireEvent(*notifyTarget, &evt);
}
