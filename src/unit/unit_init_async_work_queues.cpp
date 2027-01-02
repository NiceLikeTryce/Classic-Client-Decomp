// 0x141514c70 (386B) - unit_init_async_work_queues  [real=0x141514c70]
// Matches 0x141514c70: initializes two arrays of 25 lock-protected work queue buckets and registers thread-pool callbacks via sub_14020B050.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitQueueListNode {
    UnitQueueListNode* next;
    UnitQueueListNode* prev;
};

struct UnitWorkQueueBucket {
    void* owner;
    uint8_t lock[8];
    UnitQueueListNode mainList;
    uint8_t activeFlag;
    uint8_t pad21[3];
    uint32_t word24;
    uint32_t word28;
    uint32_t pad2C;
    UnitQueueListNode auxList;
    uint64_t tailWord;
    uint8_t pad48[8];
};
static_assert(sizeof(UnitWorkQueueBucket) == 0x50, "UnitWorkQueueBucket size");
static_assert(offsetof(UnitWorkQueueBucket, lock) == 0x08, "lock offset");
static_assert(offsetof(UnitWorkQueueBucket, mainList) == 0x10, "mainList offset");
static_assert(offsetof(UnitWorkQueueBucket, activeFlag) == 0x20, "activeFlag offset");
static_assert(offsetof(UnitWorkQueueBucket, auxList) == 0x30, "auxList offset");

} // namespace

extern "C" void sub_1404E0D20(void* lock);
extern "C" uint64_t sub_1404E0EC0();
extern "C" void sub_14020B050(
    void (*cbA)(),
    void (*cbB)(),
    void (*cbC)(),
    void (*cbD)(),
    void (*cbE)(),
    void (*cbF)(),
    void (*cbG)(),
    void (*cbH)());
extern "C" void sub_1415145A0();
extern "C" void sub_141514800();
extern "C" void sub_141515060();
extern "C" void sub_141514A50();
extern "C" void sub_1415156E0();
extern "C" void sub_1401FE520(const void* arg);

extern "C" UnitWorkQueueBucket g_unit_work_queues_a[25];
extern "C" UnitWorkQueueBucket g_unit_work_queues_b[25];
extern "C" UnitQueueListNode g_unit_work_global_list;
extern "C" uint64_t g_unit_work_global_count;

static void unit_init_bucket_array(UnitWorkQueueBucket* buckets, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        UnitWorkQueueBucket& b = buckets[i];
        b.owner = nullptr;
        sub_1404E0D20(b.lock);
        b.mainList.next = &b.mainList;
        b.mainList.prev = &b.mainList;
        b.auxList.next = &b.auxList;
        b.auxList.prev = &b.auxList;
        b.activeFlag = 1u;
        b.word24 = 0u;
        b.word28 = 0u;
        b.tailWord = 0;
    }
}

extern "C" void unit_init_async_work_queues() {
    unit_init_bucket_array(g_unit_work_queues_a, 25u);
    sub_1404E0EC0();
    for (uint32_t i = 0; i < 25u; ++i) {
        g_unit_work_queues_a[i].auxList.next = reinterpret_cast<UnitQueueListNode*>(uintptr_t(1));
    }

    unit_init_bucket_array(g_unit_work_queues_b, 25u);
    uint64_t stamp = sub_1404E0EC0();
    for (uint32_t i = 0; i < 25u; ++i) {
        g_unit_work_queues_b[i].auxList.next = nullptr;
        g_unit_work_queues_b[i].mainList.next = reinterpret_cast<UnitQueueListNode*>(stamp);
    }

    g_unit_work_global_count = 0;
    g_unit_work_global_list.next = &g_unit_work_global_list;
    g_unit_work_global_list.prev = &g_unit_work_global_list;

    auto noop = reinterpret_cast<void (*)()>(sub_1401FE520);
    sub_14020B050(
        sub_1415145A0,
        sub_141514800,
        sub_141515060,
        sub_141514A50,
        sub_1415156E0,
        noop,
        noop,
        noop);
}
