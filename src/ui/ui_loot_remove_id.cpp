#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1406DB640(void*); // 0x1406DB640
extern void sub_140A9D7B0(void*, const void*); // 0x140A9D7B0
extern void sub_1416E8900(void*, void*); // 0x1416E8900
}

namespace wow {

struct PendingItem88_w417 {
    uint32_t f00;
    uint32_t f04;
    uint32_t f08;
    uint8_t  f0C;
    uint8_t  f0D;
    uint8_t  f0E;
    uint8_t  pad0F;
    uint32_t key10;
    uint8_t  pad14[0x74];
};
static_assert(sizeof(PendingItem88_w417) == 0x88, "PendingItem88_w417");

struct PendingBucketA0_w417 {
    uint8_t            pad00[0x78];
    uint32_t           count;
    uint32_t           pad7C;
    PendingItem88_w417* items;
    uint8_t            pad88[0x18];
};
static_assert(offsetof(PendingBucketA0_w417, count) == 0x78, "count");
static_assert(offsetof(PendingBucketA0_w417, items) == 0x80, "items");
static_assert(sizeof(PendingBucketA0_w417) == 0xA0, "sizeof PendingBucketA0_w417");

struct LootQueueMgr_w417 {
    uint32_t             inlineCap;
    uint32_t             pad0004;
    PendingBucketA0_w417* heapBuckets;
    uint8_t              pad0010[0x9F0];
    uint32_t             bucketCap;
    uint8_t              pad0A04[0xC0C];
    uint32_t             idCount;
    uint32_t             pad1614;
    uint32_t*            ids;
    uint8_t              pad1620[0x10];
    void(__fastcall*     onEmpty)(LootQueueMgr_w417*);
};
static_assert(offsetof(LootQueueMgr_w417, bucketCap) == 0xA00, "bucketCap");
static_assert(offsetof(LootQueueMgr_w417, idCount) == 0x1610, "idCount");
static_assert(offsetof(LootQueueMgr_w417, ids) == 0x1618, "ids");
static_assert(offsetof(LootQueueMgr_w417, onEmpty) == 0x1630, "onEmpty");

// 0x1416EA6F0 (446B) - LootFrame_RemovePendingId
void LootFrame_RemovePendingId_w417(LootQueueMgr_w417* mgr, uint32_t targetId, uint8_t dispatch) {
    using DispatchFn = void(__fastcall*)(PendingBucketA0_w417*, PendingItem88_w417*);
    using MoveFn     = void(__fastcall*)(void*, void*);
    using DtorFn     = void(__fastcall*)(void*);

    for (uint32_t i = 0; i < mgr->idCount; ++i) {
        if (mgr->ids[i] == targetId) {
            uint32_t last = mgr->idCount - 1;
            if (i != last) {
                mgr->ids[i] = mgr->ids[last];
            }
            --mgr->idCount;
            break;
        }
    }

    PendingBucketA0_w417* arr = (mgr->bucketCap == 0xFFFFFFFFU)
        ? mgr->heapBuckets
        : reinterpret_cast<PendingBucketA0_w417*>(mgr);
    uint32_t bcount = (mgr->bucketCap == 0xFFFFFFFFU) ? mgr->inlineCap : mgr->bucketCap;

    for (uint32_t b = 0; b < bcount; ++b) {
        PendingBucketA0_w417* bk = &arr[b];
        for (uint32_t i = 0; i < bk->count; ++i) {
            PendingItem88_w417* it = &bk->items[i];
            if (it->key10 != targetId) {
                continue;
            }
            if (dispatch) {
                reinterpret_cast<DispatchFn>(&sub_1416E8900)(bk, it);
            }
            uint32_t last = bk->count - 1;
            if (i != last) {
                PendingItem88_w417* tail = &bk->items[last];
                it->f00 = tail->f00;
                it->f04 = tail->f04;
                it->f08 = tail->f08;
                it->f0C = tail->f0C;
                it->f0D = tail->f0D;
                it->f0E = tail->f0E;
                reinterpret_cast<MoveFn>(&sub_140A9D7B0)(&it->key10, &tail->key10);
            }
            reinterpret_cast<DtorFn>(&sub_1406DB640)(&bk->items[bk->count - 1].key10);
            --bk->count;
            --i;
        }
    }

    if (mgr->idCount == 0 && mgr->onEmpty) {
        mgr->onEmpty(mgr);
    }
}

} // namespace wow
