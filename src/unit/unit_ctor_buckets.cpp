#include "wow/unit.h"

#include <cstdint>

extern "C" {
void sub_1412A2500(void* self); // 0x1412A2500
void sub_14248C6C0(void* sub); // 0x14248C6C0
void sub_14037BF80(void* sub, uint8_t flag); // 0x14037BF80
extern void* g_unitBucketVt0_1427C57D8; // 0x1427C57D8
extern void* g_unitBucketVt1_1427C5B38; // 0x1427C5B38
}

namespace {

struct IntrusiveListHead {
    uint32_t count;      // +0x00
    uint32_t pad04;      // +0x04
    uintptr_t sentinelA; // +0x08
    uintptr_t sentinelB; // +0x10
};

struct UnitBucketObj {
    void* vtbl0;         // +0x00
    uint8_t pad08[0x08]; // +0x08
    uint8_t sub10[0x170];
    void* vtbl1;     // +0x180
    uint8_t* ptr188; // +0x188
    uint64_t val190; // +0x190
    IntrusiveListHead listsA[0x49]; // +0x198..+0x86F
    IntrusiveListHead listsB[4];    // +0x870..+0x8CF
    uint32_t state8D0;              // +0x8D0
    uint32_t pad8D4;
    uint64_t pad8D8;
    uint64_t state8E0;   // +0x8E0
    uint8_t zero8E8[0x34]; // +0x8E8..+0x91B
    uint32_t pad91C;
    uint64_t state920; // +0x920
    uint8_t* ptr928;   // +0x928
    uint64_t val930;   // +0x930
    uint64_t state938; // +0x938
    uint8_t sub940[0x44];
    uint32_t state984; // +0x984
};

static inline void init_empty_list(IntrusiveListHead* list) {
    list->count = 0;
    uintptr_t addr = reinterpret_cast<uintptr_t>(&list->sentinelA);
    list->sentinelA = addr;
    list->sentinelB = addr | 1u;
}

} // namespace

// 0x141327130 (277B) - unit_ctor_buckets
UnitBucketObj* unit_ctor_buckets(UnitBucketObj* self) {
    sub_1412A2500(self);
    self->vtbl0 = &g_unitBucketVt0_1427C57D8;
    self->vtbl1 = &g_unitBucketVt1_1427C5B38;
    for (int i = 0; i < 0x49; ++i) {
        init_empty_list(&self->listsA[i]);
    }
    for (int i = 0; i < 4; ++i) {
        init_empty_list(&self->listsB[i]);
    }
    self->state8D0 = 0;
    self->ptr928 = self->ptr188 + 0x110;
    self->val930 = self->val190;
    self->state8E0 = 0;
    self->state920 = 0;
    self->state938 = 0;
    sub_14248C6C0(self->sub940);
    self->state984 = 0;
    sub_14037BF80(self->sub10, 1u);
    for (size_t i = 0; i < sizeof(self->zero8E8); ++i) {
        self->zero8E8[i] = 0;
    }
    return self;
}
