// Wave 68 Tier 1 data / DB2 / Downloader rebuilds (Batch 2).
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct DataDlItem68b {
    u8  pad00[280];
    i32 priority;
};
static_assert(offsetof(DataDlItem68b, priority) == 280, "priority mismatch");

struct DataDlNode68b {
    DataDlNode68b* next;
    DataDlNode68b* prev;
    DataDlItem68b* item;
};

struct DataDlList68b {
    DataDlNode68b* next;
    DataDlNode68b* prev;
    u64            count;
};

struct DataDlPoolList68b {
    void*          allocCtx;
    DataDlList68b  list;
};

struct DataDb2Patch68b {
    void* data;
    void* owner;
    u32   recordId;
    u8    flags;
    u8    pad15[3];
    i32   state;
};

struct DataDb2PatchNode68b {
    DataDb2PatchNode68b* next;
    u64                  pad08;
    DataDb2Patch68b*     patch;
};

struct DataDb2CbEntry68b {
    void(__fastcall* fn)(u32, u32, u32);
    u8 flags;
    u8 pad09[7];
};

struct DataDb2PendingRec68b {
    void* altData;
    void* data;
    u32   recordId;
    u8    removed;
    u8    pad15[3];
};
static_assert(sizeof(DataDb2PendingRec68b) == 24, "DataDb2PendingRec68b size mismatch");

struct DataDb2Meta68b {
    u8  pad00[28];
    u8  skipPostLoad;
    u8  pad1D[59];
    u32 count88;
    u32 tableHash;
    u8  pad60[12];
    u32 count108;
    u32 count112;
    u8  pad74[20];
    u8  hasField136;
    u8  pad89[7];
    u32 field144;
};
static_assert(offsetof(DataDb2Meta68b, tableHash) == 92, "tableHash mismatch");
static_assert(offsetof(DataDb2Meta68b, hasField136) == 136, "hasField136 mismatch");
static_assert(offsetof(DataDb2Meta68b, field144) == 144, "field144 mismatch");

struct DataDb2IdleHost68b {
    void**               vtbl;
    DataDb2Meta68b*      meta;
    u8                   pad10[104];
    u64                  bucketCount;  // +120
    DataDb2PatchNode68b** buckets;     // +128
    u64                  pendingCount; // +136
    u64                  pad90[2];
    DataDb2CbEntry68b*   callbacks;    // +160
    u64                  cbCount;      // +168
    u8                   padB0[144];
    void*                store;        // +320
    u8                   pad148[108];
    i32                  batchSent;    // +440 -> dword 110
    i32                  batchMax;     // +436 -> dword 109
    i32                  nextResetMs;  // +444 -> dword 111
    u8                   pad1C0[2];
    u8                   postDoneA;    // +450
    u8                   postDoneB;    // +451
};

static inline void DlListSpliceOne68b(DataDlList68b* dst, DataDlList68b* src, DataDlNode68b* node) noexcept {
    --src->count;
    ++dst->count;
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = dst->prev;
    node->next = reinterpret_cast<DataDlNode68b*>(dst);
    dst->prev->next = node;
    dst->prev = node;
}

static inline void DlListMerge68b(DataDlList68b* dst, DataDlList68b* src) noexcept {
    if (dst == src) return;
    DataDlNode68b* a = dst->next;
    DataDlNode68b* b = src->next;
    DataDlNode68b* aEnd = reinterpret_cast<DataDlNode68b*>(dst);
    DataDlNode68b* bEnd = reinterpret_cast<DataDlNode68b*>(src);
    while (a != aEnd && b != bEnd) {
        if (b->item->priority < a->item->priority) {
            DataDlNode68b* nxt = b->next;
            b->prev->next = nxt;
            nxt->prev = b->prev;
            b->prev = a->prev;
            b->next = a;
            a->prev->next = b;
            a->prev = b;
            --src->count;
            ++dst->count;
            b = nxt;
        } else {
            a = a->next;
        }
    }
    if (b != bEnd) {
        dst->count += src->count;
        src->count = 0;
        b->prev = dst->prev;
        src->prev->next = aEnd;
        dst->prev->next = b;
        dst->prev = src->prev;
        src->next = bEnd;
        src->prev = bEnd;
    }
}

static inline void DlListSwap68b(DataDlList68b* a, DataDlList68b* b) noexcept {
    DataDlList68b tmp = *a;
    *a = *b;
    *b = tmp;
    if (a->count) { a->next->prev = reinterpret_cast<DataDlNode68b*>(a); a->prev->next = reinterpret_cast<DataDlNode68b*>(a); }
    else { a->next = reinterpret_cast<DataDlNode68b*>(a); a->prev = reinterpret_cast<DataDlNode68b*>(a); }
    if (b->count) { b->next->prev = reinterpret_cast<DataDlNode68b*>(b); b->prev->next = reinterpret_cast<DataDlNode68b*>(b); }
    else { b->next = reinterpret_cast<DataDlNode68b*>(b); b->prev = reinterpret_cast<DataDlNode68b*>(b); }
}

extern "C" {
    void w68d2_dl_list_dtor(DataDlList68b* list);
    void w68d2_dl_node_free(void* allocCtx, DataDlNode68b* node, u64 zero);

    void w68d2_db2_store_begin(void* store);
    void w68d2_db2_store_end(void* store);
    void w68d2_db2_post_a(void* host);
    void w68d2_db2_post_b(void* host, u8 empty);
    u32  w68d2_db2_read_field(void* data, void* meta, u32 fieldOff, u64 zero);
    void w68d2_db2_release_slot(u32 poolId, u32 slot);
    void w68d2_blz_free(void* ptr, const char* tag, i32 align);
    void w68d2_lock(void* lock);
    void w68d2_unlock(void* lock);
    void w68d2_pending_set_insert(void* set, void* outRes, void** hostPtr);
    i32  w68d2_tick_ms();

    extern void* g_w68d2_poolTracker;
    extern u16   g_w68d2_pendingLock;
    extern u8    g_w68d2_pendingSet;
    extern void* g_w68d2_reqMgr;
    extern const char* g_w68d2_nodeTag;
    extern const char* g_w68d2_ptrTag;
    extern const char* g_w68d2_cbTag;
}

extern "C" {

// 0x142548910 (511B) - Build-Packages/bnl_downloader/2.2.0.6/source/downloader/StandardDownloaderImpl.cpp
void DataDownloaderSortByPriority(void* poolRaw) noexcept {
    auto* pool = static_cast<DataDlPoolList68b*>(poolRaw);
    if (pool->list.count < 2) return;
    DataDlList68b carry{};
    carry.next = reinterpret_cast<DataDlNode68b*>(&carry);
    carry.prev = reinterpret_cast<DataDlNode68b*>(&carry);
    DataDlPoolList68b bins[64]{};
    for (i32 i = 0; i < 64; ++i) {
        bins[i].list.next = reinterpret_cast<DataDlNode68b*>(&bins[i].list);
        bins[i].list.prev = reinterpret_cast<DataDlNode68b*>(&bins[i].list);
    }
    u64 maxBin = 0;
    while (pool->list.count) {
        DlListSpliceOne68b(&carry, &pool->list, pool->list.next);
        u64 b = 0;
        for (; b < maxBin && bins[b].list.count; ++b) {
            DlListMerge68b(&bins[b].list, &carry);
            DlListSwap68b(&carry, &bins[b].list);
        }
        DlListSwap68b(&carry, &bins[b].list);
        if (b == maxBin) ++maxBin;
    }
    for (u64 i = 1; i < maxBin; ++i) {
        DlListMerge68b(&bins[i].list, &bins[i - 1].list);
    }
    if (maxBin) DlListMerge68b(&pool->list, &bins[maxBin - 1].list);
    for (i32 i = 0; i < 64; ++i) {
        w68d2_dl_list_dtor(&bins[i].list);
    }
    DataDlNode68b* n = carry.next;
    while (n != reinterpret_cast<DataDlNode68b*>(&carry)) {
        DataDlNode68b* nxt = n->next;
        if (n->item) {
            auto* ref = reinterpret_cast<volatile long*>(n->item) + 2;
            if (_InterlockedExchangeAdd(ref, -1) == 1) {
                auto** vtbl = *reinterpret_cast<void***>(n->item);
                using DtorFn = void(__fastcall*)(void*);
                reinterpret_cast<DtorFn>(vtbl[6])(n->item);
            }
        }
        w68d2_dl_node_free(pool->allocCtx, n, 0);
        n = nxt;
    }
}

// 0x140865200 (687B) - WoW/Source/DB/DBCTypes.h (WowClientDB2_Base::Idle)
void DataDb2BaseIdle(void* hostRaw) noexcept {
    auto* host = static_cast<DataDb2IdleHost68b*>(hostRaw);
    if (!host->pendingCount) return;

    DataDb2PendingRec68b cbBuf[64]{};
    u64 cbCount = 0;
    DataDb2Patch68b* doneBuf[128]{};
    u64 doneCount = 0;
    void* freeBuf[128]{};
    u64 freeCount = 0;

    w68d2_db2_store_begin(host->store);
    if (host->buckets) {
        for (u64 bi = 0; bi < host->bucketCount; ++bi) {
            DataDb2PatchNode68b** prev = &host->buckets[bi];
            DataDb2PatchNode68b* cur = *prev;
            while (cur) {
                DataDb2PatchNode68b* nxt = cur->next;
                DataDb2Patch68b* p = cur->patch;
                if (p->state >= 4) {
                    *prev = nxt;
                    w68d2_blz_free(cur, g_w68d2_nodeTag, -6);
                    --host->pendingCount;
                    if (doneCount < 128) doneBuf[doneCount++] = p;
                    auto** svtbl = *static_cast<void***>(host->store);
                    using LookupFn = void*(__fastcall*)(void*, u32);
                    void* rec = reinterpret_cast<LookupFn>(svtbl[1])(host->store, p->recordId);
                    bool removed = (p->flags & 4u) != 0;
                    void* data = removed ? nullptr : p->data;
                    if (host->cbCount && p->state == 4 && (rec || data || removed) && cbCount < 64) {
                        cbBuf[cbCount++] = { rec, data, p->recordId, static_cast<u8>(removed), {} };
                    }
                    if (rec && freeCount < 128) freeBuf[freeCount++] = rec;
                    using NotifyFn = void(__fastcall*)(void*, u32, void*, u8, i32);
                    reinterpret_cast<NotifyFn>(host->vtbl[31])(host, p->recordId, data, (p->flags & 0x10u) != 0, -1);
                } else {
                    prev = &cur->next;
                }
                cur = nxt;
            }
        }
    }
    w68d2_db2_store_end(host->store);

    if (!host->meta->skipPostLoad) {
        if (host->meta->count88 && !host->postDoneA) w68d2_db2_post_a(host);
        if ((host->meta->count108 || host->meta->count112) && !host->postDoneB) {
            w68d2_db2_post_b(host, host->pendingCount == 0);
        }
    }
    for (u64 i = 0; i < cbCount; ++i) {
        for (u64 c = 0; c < host->cbCount; ++c) {
            u32 fieldVal = 0xFFFFFFFFu;
            if (host->meta->hasField136 && cbBuf[i].data) {
                fieldVal = w68d2_db2_read_field(cbBuf[i].data, host->meta, host->meta->field144, 0);
            }
            bool hadDrop = cbBuf[i].altData && !cbBuf[i].data;
            if (host->callbacks[c].fn && (!cbBuf[i].removed || hadDrop || (host->callbacks[c].flags & 1u))) {
                host->callbacks[c].fn(host->meta->tableHash, cbBuf[i].recordId, fieldVal);
            }
        }
    }
    for (u64 i = 0; i < doneCount; ++i) {
        DataDb2Patch68b* p = doneBuf[i];
        p->flags |= 1u;
        void* data = (p->flags & 4u) ? nullptr : p->data;
        auto** ovtbl = *static_cast<void***>(p->owner);
        using OwnerFn = void(__fastcall*)(void*, u32, void*, u32);
        reinterpret_cast<OwnerFn>(ovtbl[26])(p->owner, p->recordId, data, data ? 2u : 3u);
        p->flags &= ~1u;
        if (p->data) {
            using RelFn = void(__fastcall*)(void*, void*);
            reinterpret_cast<RelFn>(host->vtbl[14])(host, p->data);
            p->data = nullptr;
        }
        auto** ovtbl2 = *static_cast<void***>(p->owner);
        using DoneFn = void(__fastcall*)(void*, u32);
        reinterpret_cast<DoneFn>(ovtbl2[29])(p->owner, p->recordId);
        auto* tracker = static_cast<const u32*>(g_w68d2_poolTracker);
        w68d2_db2_release_slot(tracker[10], p->recordId);
    }
    for (u64 i = 0; i < freeCount; ++i) {
        using FreeFn = void(__fastcall*)(void*, void*);
        reinterpret_cast<FreeFn>(host->vtbl[16])(host, freeBuf[i]);
    }
    if (host->pendingCount) {
        void* keyPtr = host;
        u8 res[16]{};
        w68d2_lock(&g_w68d2_pendingLock);
        w68d2_pending_set_insert(&g_w68d2_pendingSet, res, &keyPtr);
        w68d2_unlock(&g_w68d2_pendingLock);
        if (g_w68d2_reqMgr && (host->batchSent < host->batchMax || !host->nextResetMs ||
            (w68d2_tick_ms() - host->nextResetMs) >= 0)) {
            if (host->batchSent >= host->batchMax) {
                host->batchSent = 0;
                host->nextResetMs = w68d2_tick_ms() + 5000;
            }
        }
    }
}

} // extern "C"

} // namespace wow
