#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kHalfCapMask = 0x3FFFFFFFFFFFFFFFULL;

struct Elem24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct Elem24Vec {
    Elem24* data;
    uint64_t size;
    uint64_t capAndFlag;
};

struct Elem192 {
    uint64_t words[24];
};

static_assert(sizeof(Elem192) == 0xC0, "Elem192 size mismatch");

struct Elem192Array {
    uint32_t size;
    uint32_t pad04;
    Elem192* data;
    uint32_t capacity;
};

struct IntrusiveListHead {
    void* next;
    void* prev;
};

struct ComplexUiNode {
    void* vtable;
    uint32_t flags08;
    uint32_t pad0C;
    uint64_t pad10;
    uint64_t fields18[6];
    uint32_t id48;
    uint32_t pad4C;
    uint64_t fields50[8];
    uint32_t pad90;
    uint32_t id94;
    uint64_t pendingHandle;
    uint16_t stateWord;
    uint8_t stateByte;
    uint8_t padA3;
    uint16_t auxWord;
    uint16_t padA6;
    uint32_t flagsA8;
    uint64_t rangeMask;
    uint32_t reservedTag;
    uint64_t auxHandle;
    uint32_t auxCount;
    uint32_t padC4;
    uint64_t nodeKeyA;
    uint64_t nodeKeyB;
    uint32_t listCap0;
    uint32_t padDC;
    IntrusiveListHead list0;
    uint32_t listCap1;
    uint32_t padF4;
    IntrusiveListHead list1;
    uint32_t listCap2;
    uint32_t pad10C;
    IntrusiveListHead list2;
    uint64_t tail120;
    uint64_t tail128;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

static inline void InitIntrusiveList(IntrusiveListHead* list) {
    list->next = list;
    list->prev = reinterpret_cast<void*>(reinterpret_cast<uint64_t>(list) | 1ULL);
}

static inline void ReserveElem24(Elem24Vec* vec, uint64_t minCap, const char* tag) {
    const uint64_t oldCap = vec->capAndFlag & kCapMask;
    if (minCap <= oldCap) {
        return;
    }

    uint64_t newCap = oldCap + ((vec->capAndFlag >> 1) & kHalfCapMask);
    if (newCap < minCap) {
        newCap = minCap;
    }
    vec->capAndFlag = (vec->capAndFlag & ~kCapMask) | (newCap & kCapMask);

    extern void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
    extern void sub_14020B190(void* ptr, const char* t, int32_t line, uint32_t flags);

    Elem24* newBuf = static_cast<Elem24*>(
        sub_14020B0A0(newCap * sizeof(Elem24), 0x0B, tag, Fnv1a(tag), -6, 0));
    Elem24* src = vec->data;
    Elem24* end = src + vec->size;
    Elem24* dst = newBuf;
    while (src != end) {
        *dst++ = *src++;
    }

    if (static_cast<int64_t>(vec->capAndFlag) >= 0) {
        sub_14020B190(vec->data, tag, -6, 0);
    }
    vec->data = newBuf;
    vec->capAndFlag &= kCapMask;
}

}  // namespace

extern "C" {
extern void* g_complexUiNodeVtbl;  // 0x142832638

void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
void sub_141B04C20(ComplexUiNode* self);
}

// 0x14161B440 (319B) - ui_reserve_user_entry_vec
void ui_reserve_user_entry_vec(Elem24Vec* vec, uint64_t minCap) {
    ReserveElem24(vec, minCap, ".?AUUserEntry@@");
}

// 0x14189EBE0 (319B) - ui_reserve_auction_item_vec
void ui_reserve_auction_item_vec(Elem24Vec* vec, uint64_t minCap) {
    ReserveElem24(vec, minCap, ".?AUJamClientAuctionItemForSale@@");
}

// 0x141B26460 (319B) - ui_init_complex_node
ComplexUiNode* ui_init_complex_node(ComplexUiNode* self) {
    sub_141B04C20(self);
    self->vtable = g_complexUiNodeVtbl;
    self->list0.prev = nullptr;
    InitIntrusiveList(&self->list0);
    self->list1.prev = nullptr;
    InitIntrusiveList(&self->list1);
    self->list2.prev = nullptr;
    InitIntrusiveList(&self->list2);
    self->listCap0 = 0x10;
    self->listCap1 = 0x10;
    self->listCap2 = 0x10;
    for (int i = 0; i < 8; ++i) {
        self->fields50[i] = 0;
    }
    self->auxHandle = 0;
    self->auxCount = 0;
    for (int i = 0; i < 6; ++i) {
        self->fields18[i] = 0;
    }
    self->flagsA8 &= 0xFFFFFFF8U;
    self->flags08 |= 0x20U;
    self->id48 = 0xFFFFFFFFU;
    self->id94 = 0xFFFFFFFFU;
    self->pendingHandle = 0;
    self->stateWord = 0;
    self->stateByte = 0;
    self->nodeKeyA = 0;
    self->nodeKeyB = 0;
    self->tail120 = 0;
    self->tail128 = 0;
    self->rangeMask = 0xFFFFFFFFFFFFFFFFULL;
    self->reservedTag = 0;
    self->auxWord = 0;
    return self;
}

// 0x141B972F0 (319B) - ui_resize_elem192_array
void ui_resize_elem192_array(
    Elem192Array* arr,
    uint32_t newCap,
    const char* freeTag,
    const char* allocTag) {
    Elem192* oldData = arr->data;
    arr->capacity = newCap;
    arr->data = nullptr;
    if (newCap != 0) {
        arr->data = static_cast<Elem192*>(
            sub_14020B0A0(static_cast<uint64_t>(newCap) * sizeof(Elem192), 8, allocTag, 0, -7, 0));
    }
    if (oldData != nullptr) {
        const uint32_t copyCount = (newCap < arr->size) ? newCap : arr->size;
        for (uint32_t i = 0; i < copyCount; ++i) {
            arr->data[i] = oldData[i];
        }
        sub_14020B190(oldData, freeTag, -2, 0);
    }
}
