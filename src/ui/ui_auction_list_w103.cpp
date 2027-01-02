#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetTimeMsFn = uint32_t (*)();
using RemoveDbFn = void (*)(void*, uint32_t, void*);
using ResetSlotFn = void (*)(uint8_t*);
using ResizeVecFn = void (*)(void*, uint32_t);
using GrowVecFn = void (*)(void*, uint32_t, const char*, void*);
using CtorSlotFn = void (*)(uint8_t*);
using ClearSlotFn = void (*)(uint8_t*);
using FillSlotFn = void (*)(uint8_t*, const uint8_t*, uint32_t);
using GetOptRecFn = uint8_t* (*)(void*, uint32_t, uint8_t, uint8_t*);
using TouchRecFn = void (*)(uint8_t*);
using ReleaseRecFn = void (*)(uint8_t*);
using CopyCbFn = void (*)(void*, const void*);
using RehashFn = void (*)(void*, uint64_t);
using AllocNodeFn = uint8_t* (*)();
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using IntrosortFn = void (*)(uint8_t*, uint8_t*, int64_t, void*);
using FireEventFn = void (*)();

const auto fn_getTimeMs = reinterpret_cast<GetTimeMsFn>(0x14097B680ULL);
const auto fn_removeDb = reinterpret_cast<RemoveDbFn>(0x1408632D0ULL);
const auto fn_resetSlot = reinterpret_cast<ResetSlotFn>(0x141896900ULL);
const auto fn_shrinkVec = reinterpret_cast<ResizeVecFn>(0x14189E660ULL);
const auto fn_growVec = reinterpret_cast<GrowVecFn>(0x14189DD90ULL);
const auto fn_ctorSlot = reinterpret_cast<CtorSlotFn>(0x1418965C0ULL);
const auto fn_clearSlot = reinterpret_cast<ClearSlotFn>(0x141896750ULL);
const auto fn_fillSlot = reinterpret_cast<FillSlotFn>(0x1418983D0ULL);
const auto fn_getOptRec = reinterpret_cast<GetOptRecFn>(0x140885B80ULL);
const auto fn_touchRec = reinterpret_cast<TouchRecFn>(0x1407E5860ULL);
const auto fn_releaseRec = reinterpret_cast<ReleaseRecFn>(0x1407E5A60ULL);
const auto fn_copyCb = reinterpret_cast<CopyCbFn>(0x140229450ULL);
const auto fn_rehash = reinterpret_cast<RehashFn>(0x1409ACDD0ULL);
const auto fn_allocNode = reinterpret_cast<AllocNodeFn>(0x140861B20ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_introsort = reinterpret_cast<IntrosortFn>(0x141894DB0ULL);
const auto fn_fireEvent = reinterpret_cast<FireEventFn>(0x1410957D0ULL);

static int32_t* const g_pendingBatches = reinterpret_cast<int32_t*>(0x1431EF318ULL);
static uint32_t* const g_lastRecvMs = reinterpret_cast<uint32_t*>(0x1431EF328ULL);
static uint32_t* const g_itemCount = reinterpret_cast<uint32_t*>(0x1431F06B8ULL);
static uint8_t** const g_itemData = reinterpret_cast<uint8_t**>(0x1431F06C0ULL);
static uint32_t* const g_itemCap = reinterpret_cast<uint32_t*>(0x1431F06C8ULL);
static uint32_t* const g_itemGran = reinterpret_cast<uint32_t*>(0x1431F06D0ULL);
static uint32_t* const g_pendingQueries = reinterpret_cast<uint32_t*>(0x1431EF338ULL);
static uint32_t* const g_waitFlag = reinterpret_cast<uint32_t*>(0x1431EF33CULL);
static uint32_t* const g_totalShown = reinterpret_cast<uint32_t*>(0x1431EF1CCULL);
static uint32_t* const g_totalCount = reinterpret_cast<uint32_t*>(0x142BBE410ULL);
static void* const g_itemDb = reinterpret_cast<void*>(0x142CFD0B0ULL);
static void* const g_cbVtbl = reinterpret_cast<void*>(0x142811F68ULL);
static uint64_t* const g_cbCap = reinterpret_cast<uint64_t*>(0x142CFD410ULL);
static uint64_t** const g_cbBuckets = reinterpret_cast<uint64_t**>(0x142CFD418ULL);
static uint64_t* const g_cbCount = reinterpret_cast<uint64_t*>(0x142CFD420ULL);
static const float* const g_cbLoadFactor = reinterpret_cast<const float*>(0x142CFD428ULL);
static const char* const kGrowTag = reinterpret_cast<const char*>(0x142C37B28ULL);
static void* const g_sortPred = reinterpret_cast<void*>(0x14189DD10ULL);
static void* const g_ownerTag = reinterpret_cast<void*>(0x14189C660ULL);

static inline uint64_t mix64(int64_t k) {
    uint64_t x = static_cast<uint64_t>(k);
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

static inline void freeInlineObj(uint64_t* obj) {
    uintptr_t raw = *obj;
    void* p = (raw & 1u) ? reinterpret_cast<void*>(raw & ~1ULL) : obj;
    if (p) {
        auto dtor = reinterpret_cast<void (*)(void*, int32_t)>(*reinterpret_cast<void***>(p)[0]);
        dtor(p, 0);
        if (raw & 1u) fn_free(p, nullptr, -6, 0);
    }
}

} // namespace

// 0x14189C660 (1469B) - ReceiveAuctionListResult
void ReceiveAuctionListResult(uint8_t* pkt) {
    int32_t pb = *g_pendingBatches - 1;
    *g_pendingBatches = (pb < 0) ? 0 : pb;
    *g_lastRecvMs = fn_getTimeMs();

    uint32_t keep = 0;
    for (uint32_t i = 0; i < *g_itemCount; ++i) {
        uint8_t* slot = *g_itemData + static_cast<size_t>(i) * 0x288;
        if (*reinterpret_cast<const uint32_t*>(slot + 0x280) == 0) {
            if (*g_pendingQueries) {
                fn_removeDb(g_itemDb, *reinterpret_cast<const uint32_t*>(slot + 8), g_ownerTag);
            }
        } else {
            if (i != keep) fn_resetSlot(*g_itemData + static_cast<size_t>(keep) * 0x288);
            ++keep;
        }
    }
    fn_shrinkVec(g_itemCount, keep);
    *g_pendingQueries = 0;

    uint32_t incoming = *reinterpret_cast<const uint32_t*>(pkt + 0x28);
    if (*g_itemCount + incoming > *g_itemCap) {
        fn_growVec(g_itemCount, *g_itemCount + incoming, kGrowTag, nullptr);
    }

    uint32_t nowMs = fn_getTimeMs();
    uint32_t writeIdx = keep;
    const uint8_t* srcBase = *reinterpret_cast<const uint8_t* const*>(pkt + 0x20);
    for (uint32_t i = 0; i < incoming; ++i) {
        uint32_t need = writeIdx + 1;
        if (need > *g_itemCount) {
            if (need > *g_itemCap) {
                uint32_t gran = *g_itemGran;
                if (!gran) {
                    gran = 8;
                    *g_itemGran = 8;
                }
                uint32_t rem = need % gran;
                uint32_t aligned = rem ? (need - rem + gran) : need;
                fn_growVec(g_itemCount, aligned, kGrowTag, nullptr);
            }
            for (uint32_t j = *g_itemCount; j < need; ++j) {
                fn_ctorSlot(*g_itemData + static_cast<size_t>(j) * 0x288);
            }
        } else {
            for (uint32_t j = need; j < *g_itemCount; ++j) {
                fn_clearSlot(*g_itemData + static_cast<size_t>(j) * 0x288);
            }
        }
        *g_itemCount = need;
        uint8_t* slot = *g_itemData + static_cast<size_t>(writeIdx) * 0x288;
        fn_fillSlot(slot, srcBase + static_cast<size_t>(i) * 0x198, nowMs);

        uint32_t itemId = *reinterpret_cast<const uint32_t*>(slot + 8);
        uint64_t cb[5]{ reinterpret_cast<uint64_t>(g_cbVtbl), 0, 0, 0, 0 };
        uint8_t found = 0;
        uint8_t* rec = fn_getOptRec(g_itemDb, itemId, 1, &found);
        if (found) {
            if (rec) fn_touchRec(rec);
            uint32_t flag = rec ? 0u : 1u;
            uintptr_t raw = cb[0];
            void* obj = (raw & 1u) ? reinterpret_cast<void*>(raw & ~1ULL) : cb;
            auto invoke = reinterpret_cast<void (*)(void*, uint32_t*, uint8_t**, uint32_t*)>((*reinterpret_cast<void***>(obj))[1]);
            invoke(obj, &itemId, &rec, &flag);
            if (rec) fn_releaseRec(rec);
            freeInlineObj(cb);
        } else {
            uint64_t cbCopy[5]{};
            fn_copyCb(cbCopy, cb);
            if (!*g_cbBuckets) fn_rehash(g_cbCap, *g_cbCap);
            uint8_t* node = fn_allocNode();
            if (node) {
                *reinterpret_cast<uint64_t*>(node) = 0;
                *reinterpret_cast<uint32_t*>(node + 8) = itemId;
                fn_copyCb(node + 0x10, cbCopy);
                *reinterpret_cast<void**>(node + 0x38) = g_ownerTag;
            }
            uint64_t bIdx = mix64(static_cast<int32_t>(itemId)) & (*g_cbCap - 1);
            uint64_t* link = &(*g_cbBuckets)[bIdx];
            for (uint8_t* cur = reinterpret_cast<uint8_t*>(*link); cur; cur = *reinterpret_cast<uint8_t**>(cur)) {
                if (*reinterpret_cast<const uint32_t*>(cur + 8) == itemId) break;
                link = reinterpret_cast<uint64_t*>(cur);
            }
            *reinterpret_cast<uint64_t*>(node) = *link;
            *link = reinterpret_cast<uint64_t>(node);
            uint64_t cnt = ++(*g_cbCount);
            if (static_cast<float>(cnt) / static_cast<float>(*g_cbCap) > *g_cbLoadFactor) {
                fn_rehash(g_cbCap, *g_cbCap * 2);
            }
            freeInlineObj(cbCopy);
            freeInlineObj(cb);
        }
        ++(*g_pendingQueries);
        ++writeIdx;
    }

    *g_totalShown = *reinterpret_cast<const uint32_t*>(pkt + 0x38);
    *g_totalCount = *reinterpret_cast<const uint32_t*>(pkt + 0x3C);
    if (*g_pendingQueries == 0 && *g_waitFlag == 0 && *g_pendingBatches <= 0) {
        if (*g_itemCount > 1) {
            uint8_t* end = *g_itemData + static_cast<size_t>(*g_itemCount) * 0x288;
            fn_introsort(*g_itemData, end, static_cast<int64_t>(*g_itemCount), g_sortPred);
        }
        fn_fireEvent();
    }
}

} // namespace wow
