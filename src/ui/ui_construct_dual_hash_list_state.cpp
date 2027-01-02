// 0x14177efd0 (365B) - ui_construct_dual_hash_list_state  [real=0x14177efd0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* g_dualHashListVtblA;
extern void* g_dualHashListVtblB;
void sub_140270180(void* listNode);
}

namespace {

struct EmbeddedHashBucketList {
    uint32_t listTag;
    uint32_t pad04;
    void* sentinelNext;
    void* sentinelPrev;
    uint32_t extraA;
    uint32_t pad1C;
    uint32_t count;
    uint32_t pad24;
    void* slots;
    uint32_t capacity;
    uint32_t pad34;
    uint32_t extraB;
    uint32_t pad3C;
    uint32_t bucketLimit;
    uint32_t bucketFlags;
};

struct DualHashListState {
    void* ownerA;
    void* ownerB;
    uint8_t activeFlag;
    uint8_t pad11[3];
    uint32_t stateId;
    void* primaryVtbl;
    EmbeddedHashBucketList listA;
    void* listAVtbl;
    EmbeddedHashBucketList listB;
    uint32_t zeroB8;
    uint32_t padBC;
    void* ptrC0;
    uint32_t zeroC8;
    uint32_t padCC;
    uint32_t defaultTen;
    uint32_t padD4;
    uint32_t zeroD8;
    uint32_t padDC;
    void* ptrE0;
    uint32_t zeroE8;
    uint32_t padEC;
    uint32_t defaultHundred;
};

static_assert(offsetof(DualHashListState, listA) == 0x20, "listA offset");
static_assert(offsetof(DualHashListState, listAVtbl) == 0x68, "listAVtbl offset");
static_assert(offsetof(DualHashListState, listB) == 0x70, "listB offset");
static_assert(offsetof(DualHashListState, listB.bucketLimit) == 0xb0, "limitA offset");
static_assert(offsetof(DualHashListState, defaultTen) == 0xd0, "defaultTen offset");
static_assert(offsetof(DualHashListState, defaultHundred) == 0xf0, "defaultHundred offset");

static void init_embedded_list(EmbeddedHashBucketList* list) {
    list->listTag = 0xdddddddd;
    list->sentinelNext = &list->sentinelNext;
    list->sentinelPrev = nullptr;
    void* tagged = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&list->sentinelNext) | 1u);
    list->sentinelPrev = tagged;
    list->count = 0;
    list->capacity = 0;
    list->slots = nullptr;
    list->extraA = 0;
    list->extraB = 0;
    sub_140270180(list);
    list->sentinelNext = &list->sentinelNext;
    list->sentinelPrev = tagged;
    list->listTag = 0x10;
    list->bucketLimit = 0xffffffffu;
    list->bucketFlags = 0x80000000u;
}

} // namespace

void* ui_construct_dual_hash_list_state(void* statePtr) {
    auto* state = static_cast<DualHashListState*>(statePtr);
    state->ownerA = nullptr;
    state->ownerB = nullptr;
    state->activeFlag = 0;
    state->stateId = 0;
    state->primaryVtbl = &g_dualHashListVtblA;

    init_embedded_list(&state->listA);
    state->listAVtbl = &g_dualHashListVtblB;
    init_embedded_list(&state->listB);

    state->zeroB8 = 0;
    state->ptrC0 = nullptr;
    state->zeroC8 = 0;
    state->defaultTen = 10;
    state->zeroD8 = 0;
    state->ptrE0 = nullptr;
    state->zeroE8 = 0;
    state->defaultHundred = 100;
    return state;
}
