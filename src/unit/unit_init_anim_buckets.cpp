// 0x14130B990 (134B) - UnitInitAnimBuckets
// 0x14130BA20 (172B) - UnitInitAnimHashNode
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_141313470(void* obj); // 0x141313470
extern void sub_141314120(void* map, void* node, uint32_t hash); // 0x141314120
}

namespace {

struct IntrusiveBucket {
    void*     head;
    uintptr_t tail;
    uint32_t  count;
    uint32_t  pad14;
};
static_assert(sizeof(IntrusiveBucket) == 0x18, "IntrusiveBucket");

struct AnimBucketHolder {
    uint32_t        flags;
    uint32_t        pad04;
    uint64_t        reserved08;
    uint32_t        capacity;
    uint32_t        pad14;
    IntrusiveBucket bucketA;
    IntrusiveBucket bucketB;
    IntrusiveBucket bucketC;
    uint8_t         pad60[0x2F8];
    uint32_t        field358;
    uint8_t         pad35C[0x84];
    uint32_t        field3E0;
    uint8_t         pad3E4[0x14];
    uint64_t        field3F8;
    uint64_t        field400;
};
static_assert(offsetof(AnimBucketHolder, capacity) == 0x10, "capacity");
static_assert(offsetof(AnimBucketHolder, bucketA) == 0x18, "bucketA");
static_assert(offsetof(AnimBucketHolder, bucketB) == 0x30, "bucketB");
static_assert(offsetof(AnimBucketHolder, bucketC) == 0x48, "bucketC");
static_assert(offsetof(AnimBucketHolder, field358) == 0x358, "field358");
static_assert(offsetof(AnimBucketHolder, field3E0) == 0x3E0, "field3E0");
static_assert(offsetof(AnimBucketHolder, field3F8) == 0x3F8, "field3F8");
static_assert(offsetof(AnimBucketHolder, field400) == 0x400, "field400");

struct AnimHashNode {
    uint64_t link00;
    uint64_t link08;
    uint64_t link10;
    uint64_t link18;
    uint64_t link20;
    uint32_t hash;
    uint32_t key32;
    uint16_t key16;
    uint8_t  tagA;
    uint8_t  tagB;
    uint32_t pad34;
    void*    ctx;
};
static_assert(offsetof(AnimHashNode, hash) == 0x28, "hash");
static_assert(offsetof(AnimHashNode, key32) == 0x2C, "key32");
static_assert(offsetof(AnimHashNode, key16) == 0x30, "key16");
static_assert(offsetof(AnimHashNode, ctx) == 0x38, "ctx");

void InitBucket(IntrusiveBucket* b) {
    b->head = &b->head;
    b->tail = reinterpret_cast<uintptr_t>(&b->head) | 1ULL;
    b->count = 0;
}

} // namespace

// 0x14130B990 (134B) - UnitInitAnimBuckets
extern "C" AnimBucketHolder* UnitInitAnimBuckets(AnimBucketHolder* obj) {
    obj->reserved08 = 0;
    obj->capacity = 0x120u;
    InitBucket(&obj->bucketA);
    InitBucket(&obj->bucketB);
    InitBucket(&obj->bucketC);
    obj->flags &= 0xFFFFFBFFu;
    obj->field358 = 0;
    obj->field3E0 = 0;
    obj->field3F8 = 0;
    obj->field400 = 0;
    sub_141313470(obj);
    return obj;
}

// 0x14130BA20 (172B) - UnitInitAnimHashNode
extern "C" AnimHashNode* UnitInitAnimHashNode(AnimHashNode* node, void* map, uint16_t key, void* ctx, uint8_t a, uint8_t b) {
    node->link00 = 0;
    node->link08 = 0;
    node->link10 = 0;
    node->link18 = 0;
    node->link20 = 0;
    node->hash = 0;
    node->key32 = 0;
    node->key16 = key;
    node->tagA = a;
    node->tagB = b;
    node->ctx = ctx;
    uint32_t val = key;
    uint32_t h = 0x811C9DC5u;
    for (int i = 0; i < 4; ++i) {
        h ^= (val >> (i * 8)) & 0xFFu;
        h *= 0x1000193u;
    }
    sub_141314120(map, node, h);
    node->hash = h;
    node->key32 = val;
    return node;
}
