#include "wow/data.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

struct DataRefCounted {
    void* vtbl;
    u32 pad8;
    volatile LONG strongRefs;
    volatile LONG weakRefs;
};

struct DataRefVtbl {
    void (*scalarDelete)(void* self, u32 flag);
    void* pad8;
    void (*destroyObj)(void* self);
    void (*deleteSelf)(void* self);
};

struct DataSubIfaceVtbl {
    void* pad0[3];
    void* (*getSignal)(void* self);
    void* pad20;
    void (*unregister)(void* self, void* token);
};

struct DataStreamHolder {
    u8 pad0[0x28];
    void* sub;
};

struct DataStreamTask {
    void* vtbl;
    u8 pad8[0x8];
    DataRefCounted* parentRef;
    u8 pad18[0x20];
    void* nameBuf;
    u8 pad40[0x8];
    i64 nameCap;
    u8 pad50[0x10];
    u8 guardSub[0x10];
    DataStreamHolder* holder;
    u8 pad78[0x8];
    DataRefCounted* refA;
    DataRefCounted* refB;
    u8 pad90[0x6000];
    void* buf0;
    u8 pad6098[0x8];
    void* buf1;
    u8 pad60A8[0x6008];
    void* buf2;
    u8 padC0B8[0x8];
    void* buf3;
    u8 padC0C8[0xA];
    u8 attached;
    u8 padC0D3[5];
    u32* flagPtr;
    void* unregToken;
    u8 subA[0x18];
    u8 subB[0x20];
};

struct DataSmallStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};

struct DataTactEntry {
    u8 flag;
    u8 bytes[0x27];
    u64 a;
    u64 b;
    u64 c;
};

struct DataTactSession {
    void* field0;
    void* param;
    u8 blobA[0x18];
    u8 blobB[0x18];
    u32 mode;
    u32 pad44;
    u64 lockPairs[4][2];
    void* ptrs[29];
    DataTactEntry entries[2];
    void* tail;
};

struct DataBucketItem {
    u8 pad0[0x120];
    void* payload;
};

struct DataBucketNode {
    DataBucketNode* next;
    u64 pad8;
    DataBucketItem* item;
};

struct DataHashTable {
    u8 pad0[0x60];
    u64 bucketCount;
    DataBucketNode** buckets;
};

struct DataRefPair {
    void* vtbl;
    u8 pad8[0x20];
    DataRefCounted* refB;
    u8 pad30[0x8];
    DataRefCounted* refA;
};

struct DataTelResult {
    u32 code;
    u8 extra[16];
};

struct DataTelEnqueuer {
    u8 pad0[0x18];
    void* gate;
    void* reporter;
};

struct DataRingCache {
    u8 pad0[0x4000];
    u32 filledBytes;
    u32 closedFlag;
    u64 windowBase;
    u8 pad4010[0x8];
    u32 windowLen;
};

struct DataPairCtx {
    void* vtbl;
    void* namePtr;
    u64 nameLen;
    i64 nameCap;
    u8 pad20[0x18];
    DataSmallStr* sA;
    DataSmallStr* sB;
    DataSmallStr* sC;
    u8 pad50[0x40];
    void* obj0;
    u8 pad98[0x8];
    void* obj1;
    void* obj2;
    void* obj3;
};

struct DataHashPool {
    void* vtbl;
    volatile LONG refCount;
    void* freeSlots[8];
    u64 freeCount;
};

struct DataHashNode {
    DataHashNode* next;
    u64 pad8;
    u8 value[1];
};

struct DataHashMap {
    void* vtbl;
    DataHashPool* pool;
    u64 bucketCount;
    DataHashNode** buckets;
    u64 size;
};

struct DataHashIter {
    DataHashNode* node;
    DataHashNode** bucket;
    DataHashNode** endBucket;
};

void data_release_strong_1(DataRefCounted* rc) {
    if (rc != nullptr && InterlockedDecrement(&rc->strongRefs) == 0) {
        (*reinterpret_cast<DataRefVtbl**>(rc))->scalarDelete(rc, 1);
    }
}

void data_release_weak_only(DataRefCounted* rc) {
    if (rc != nullptr && InterlockedDecrement(&rc->weakRefs) == 0) {
        (*reinterpret_cast<DataRefVtbl**>(rc))->deleteSelf(rc);
    }
}

void data_release_shared(DataRefCounted* rc) {
    if (rc == nullptr) return;
    if (InterlockedDecrement(&rc->strongRefs) == 0) {
        (*reinterpret_cast<DataRefVtbl**>(rc))->destroyObj(rc);
        if (InterlockedDecrement(&rc->weakRefs) == 0) {
            (*reinterpret_cast<DataRefVtbl**>(rc))->deleteSelf(rc);
        }
    }
}

void data_free_opt_str(DataSmallStr* s, DataSmallStr* sentinel, void (*freeFn)(void*, const char*, i32), void (*freeSized)(void*, std::size_t), const char* path) {
    if (s != sentinel && s != nullptr) {
        if (s->cap >= 0) {
            freeFn(s->data, path, -6);
        }
        freeSized(s, 0x28);
    }
}

void data_del_opt_obj(void* obj) {
    if (obj != nullptr) {
        (*reinterpret_cast<DataRefVtbl**>(obj))->scalarDelete(obj, 1);
    }
}

} // namespace

extern "C" {
extern void* g_data_stream_vtbl;
extern void* g_data_refpair_vtbl;
extern void* g_data_pairctx_vtbl;
extern DataSmallStr* g_data_empty_str;
extern void* g_data_pairctx_singleton;
extern const char g_data_str_path[];
extern const u8 g_data_tel_err_payload[16];

void data_async_step_a_142584800(DataStreamTask* task, i32 flag); // 0x142584800
void data_async_step_b_142584550(DataStreamTask* task, i32 flag); // 0x142584550
void data_stream_subb_dtor_142582a20(void* p); // 0x142582A20
void data_stream_suba_dtor_142582990(void* p); // 0x142582990
void blz_free_14020a400(void* ptr); // 0x14020B000
void blz_free_sized_14020a260(void* ptr, std::size_t sz); // 0x14020AE60
void guard_check_icall_nop_1401fe520(void* p); // 0x1401FF120
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
void data_bucket_flush_14039d270(void* item); // 0x14039D270
void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
void data_tel_get_msg_name_14037b5d0(DataSmallStr* out, const void* msg); // 0x14037B5D0
i32 telemetry_log_level_140372970(); // 0x140373570
void telemetry_log_msg_1404ea0c0(const char* tag, i32 level, const char* file, i32 line, const char* fmt, ...); // 0x1404EACC0
bool tel_enqueuer_is_open_14037cb10(void* gate); // 0x14037CB10
void TelReportRejected(void* reporter, const DataSmallStr* a, const DataSmallStr* b); // 0x14037D3E0
void data_tel_enqueue_impl_14037af10(DataTelEnqueuer* self, DataTelResult* out, DataSmallStr* name, const void* msg, u64 zero, const void* extra); // 0x14037AF10
void data_ring_evict_1421afb10(DataRingCache* ring, u64 pos); // 0x1421AFB10
void data_ring_insert_1421af290(DataRingCache* ring, u64 pos, const void* src, i32 len, u32 z0, u32 z1, u32 op, u32 one, u32 flushFlag); // 0x1421AF290
DataSmallStr* data_tel_make_hdr_key_14038e0a0(DataSmallStr* out); // 0x14038E0A0
void pb_str_reserve_1401feb10(DataSmallStr* s, u64 cap); // 0x1401FF710
DataSmallStr* telemetry_hdr_map_get_140377dd0(void* map, const DataSmallStr* key); // 0x1403789D0
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
void data_pair_base_dtor_1403cecb0(void* obj); // 0x1403CECB0
void data_hashmap_node_dtor_1403663c0(void* val); // 0x1403663C0
}

// 0x142581EB0 (real 0x142582AB0, 454B)
void data_stream_task_destroy(DataStreamTask* task) {
    task->vtbl = &g_data_stream_vtbl;
    void* sub = task->holder->sub;
    if (sub != nullptr) {
        auto* vt = *reinterpret_cast<DataSubIfaceVtbl**>(sub);
        void* sig = vt->getSignal(sub);
        if (task->attached != 0) {
            if (task->flagPtr != nullptr) {
                *task->flagPtr = 1;
            }
            vt->unregister(sig, &task->unregToken);
            task->attached = 0;
        }
    }
    data_async_step_a_142584800(task, 1);
    data_async_step_b_142584550(task, 1);
    data_stream_subb_dtor_142582a20(task->subB);
    data_stream_suba_dtor_142582990(task->subA);
    data_release_weak_only(reinterpret_cast<DataRefCounted*>(task->unregToken));
    if (task->buf3 != nullptr) blz_free_14020a400(task->buf3);
    if (task->buf2 != nullptr) blz_free_14020a400(task->buf2);
    if (task->buf1 != nullptr) blz_free_14020a400(task->buf1);
    if (task->buf0 != nullptr) blz_free_14020a400(task->buf0);
    data_release_strong_1(task->refB);
    data_release_shared(task->refA);
    data_release_strong_1(reinterpret_cast<DataRefCounted*>(task->holder));
    guard_check_icall_nop_1401fe520(task->guardSub);
    if (task->nameCap >= 0) {
        w57a_SMemFree(task->nameBuf, g_data_str_path, -6);
    }
    data_release_weak_only(task->parentRef);
}

// 0x142179400 (real 0x14217A000, 419B)
DataTactSession* data_tact_session_init(DataTactSession* self, void* param, const u8* blobA, const u8* blobB, u32 mode) {
    self->field0 = nullptr;
    self->param = param;
    for (u32 i = 0; i < 0x18; ++i) {
        self->blobA[i] = blobA[i];
        self->blobB[i] = blobB[i];
    }
    self->mode = mode;
    for (u32 i = 0; i < 4; ++i) {
        self->lockPairs[i][0] = 0;
        tact_lock_init_1404e0d20(&self->lockPairs[i][1]);
    }
    for (u32 i = 0; i < 29; ++i) {
        self->ptrs[i] = nullptr;
    }
    for (u32 i = 0; i < 2; ++i) {
        self->entries[i] = {};
    }
    self->tail = nullptr;
    return self;
}

// 0x1403840F0 (real 0x140384CF0, 415B)
void data_hash_bucket_flush(DataHashTable* tbl) {
    DataBucketNode** cur = tbl->buckets;
    if (cur == nullptr) {
        return;
    }
    DataBucketNode** end = cur + tbl->bucketCount;
    DataBucketNode* node = *cur;
    while (node == nullptr) {
        ++cur;
        if (cur >= end) break;
        node = *cur;
    }
    while (node != nullptr) {
        if (node->item->payload != nullptr) {
            data_bucket_flush_14039d270(node->item);
        }
        node = node->next;
        while (node == nullptr) {
            ++cur;
            if (cur >= end) break;
            node = *cur;
        }
    }
}

// 0x1425853B0 (real 0x142585FB0, 400B)
DataRefPair* data_ref_pair_deleting_dtor(DataRefPair* self, u32 flags) {
    data_release_weak_only(self->refA);
    data_release_strong_1(self->refB);
    self->vtbl = &g_data_refpair_vtbl;
    if ((flags & 1u) != 0) {
        if ((flags & 4u) != 0) {
            guard_check_icall_nop_1401fe520(self);
        } else {
            tact_op_delete_1404fe310(self);
        }
    }
    return self;
}

// 0x1403799E0 (real 0x14037A5E0, 380B)
DataTelResult* data_telemetry_enqueue(DataTelEnqueuer* self, DataTelResult* out, u64 unused, const void* msg, const void* extra) {
    (void)unused;
    DataSmallStr pair[2] = {};
    data_tel_get_msg_name_14037b5d0(&pair[0], msg);
    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
        telemetry_log_msg_1404ea0c0("Telemetry", 1, g_data_str_path, 0xE4, "MessageEnqueuer::Enqueue: pN='%s' mN='%s'", pair[0].data, pair[1].data);
    }
    if (!tel_enqueuer_is_open_14037cb10(self->gate)) {
        TelReportRejected(self->reporter, &pair[0], &pair[1]);
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404ea0c0("Telemetry", 1, g_data_str_path, 0xEA, "Enqueue rejecting message: %s / %s", pair[0].data, pair[1].data);
        }
        out->code = 3;
        for (u32 i = 0; i < 16; ++i) {
            out->extra[i] = g_data_tel_err_payload[i];
        }
    } else {
        data_tel_enqueue_impl_14037af10(self, out, &pair[0], msg, 0, extra);
    }
    if (pair[1].cap >= 0) w57a_SMemFree(pair[1].data, g_data_str_path, -6);
    if (pair[0].cap >= 0) w57a_SMemFree(pair[0].data, g_data_str_path, -6);
    return out;
}

// 0x1421AF060 (real 0x1421AFC60, 366B)
void data_ring_write_range(DataRingCache* ring, u64 pos, const void* src, i32 len) {
    u64 winEnd = ring->windowBase + static_cast<u64>(ring->windowLen);
    if (ring->closedFlag != 0) {
        return;
    }
    u64 evictPos = pos;
    if (ring->windowLen != 0 && pos > winEnd) {
        evictPos = winEnd;
    }
    data_ring_evict_1421afb10(ring, evictPos);

    u64 writeEnd = pos + static_cast<u64>(len);
    if (writeEnd > ring->windowBase && writeEnd < winEnd) {
        u32 remain = static_cast<u32>(winEnd - writeEnd);
        if (remain > 0x10000u) {
            remain = 0x10000u;
        } else if (remain < 4u) {
            remain = 0;
        }
        ring->windowLen = remain;
        ring->windowBase = winEnd - remain;
    }

    u32 flushFlag = (ring->windowLen < 0x10000u && ring->windowLen < ring->filledBytes) ? 1u : 0u;
    if (winEnd == pos) {
        data_ring_insert_1421af290(ring, pos, src, len, 0, 0, 1, 1, flushFlag);
        ring->windowLen += static_cast<u32>(len);
    } else {
        data_ring_insert_1421af290(ring, pos, src, len, 0, 0, 2, 1, flushFlag);
        ring->windowBase = pos;
        ring->windowLen = static_cast<u32>(len);
    }
    ring->filledBytes += static_cast<u32>(len);
}

// 0x140378330 (real 0x140378F30, 360B)
void data_telemetry_get_endpoint(void* map) {
    DataSmallStr tmp = {};
    DataSmallStr* found = data_tel_make_hdr_key_14038e0a0(&tmp);

    DataSmallStr key = {};
    key.data = key.inlineBuf;
    key.cap = static_cast<i64>(0x800000000000000FULL);
    pb_str_reserve_1401feb10(&key, 10);
    const char kEndpoint[] = "endpoint";
    for (u32 i = 0; i < 8; ++i) key.data[i] = kEndpoint[i];
    key.data[8] = 'n';
    key.data[9] = 't';
    key.data[10] = '\0';
    key.size = 10;

    DataSmallStr* slot = telemetry_hdr_map_get_140377dd0(map, &key);
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    if (found->cap >= 0) {
        if (slot->cap >= 0) {
            w57a_SMemFree(slot->data, g_data_str_path, -6);
        }
        slot->data = found->data;
        slot->size = found->size;
        slot->cap = static_cast<i64>(static_cast<u64>(found->cap) & kCapMask);
        found->data = found->inlineBuf;
        found->size = 0;
        found->cap = static_cast<i64>(0x800000000000000FULL);
        found->inlineBuf[0] = '\0';
    } else {
        tact_str_assign_140200320(slot, found->data, found->size);
    }
    if (key.cap >= 0) w57a_SMemFree(key.data, g_data_str_path, -6);
    if (tmp.cap >= 0) w57a_SMemFree(tmp.data, g_data_str_path, -6);
}

// 0x1403C8810 (real 0x1403C9410, 357B)
void data_pair_ctx_destroy(DataPairCtx* self) {
    self->vtbl = &g_data_pairctx_vtbl;
    data_free_opt_str(self->sA, g_data_empty_str, w57a_SMemFree, blz_free_sized_14020a260, g_data_str_path);
    data_free_opt_str(self->sB, g_data_empty_str, w57a_SMemFree, blz_free_sized_14020a260, g_data_str_path);
    data_free_opt_str(self->sC, g_data_empty_str, w57a_SMemFree, blz_free_sized_14020a260, g_data_str_path);
    if (self != g_data_pairctx_singleton) {
        data_del_opt_obj(self->obj0);
        data_del_opt_obj(self->obj1);
        data_del_opt_obj(self->obj2);
        data_del_opt_obj(self->obj3);
    }
    if (self->nameCap >= 0) {
        w57a_SMemFree(self->namePtr, g_data_str_path, -6);
    }
    data_pair_base_dtor_1403cecb0(self);
}

// 0x1403697B0 (real 0x14036A3B0, 349B)
DataHashIter* data_hashmap_erase_iter(DataHashMap* map, DataHashIter* outNext, const DataHashIter* target) {
    DataHashPool* pool = map->pool;
    if (pool != nullptr) {
        ++pool->refCount;
    }
    DataHashNode** prevPtr = target->bucket;
    DataHashNode* cur = *prevPtr;
    while (cur != nullptr && cur != target->node) {
        prevPtr = &cur->next;
        cur = cur->next;
    }
    if (cur == nullptr) {
        DataHashNode** endB = map->buckets + map->bucketCount;
        outNext->node = nullptr;
        outNext->bucket = endB;
        outNext->endBucket = endB;
    } else {
        DataHashNode** endB = map->buckets + map->bucketCount;
        DataHashIter next = { cur->next, target->bucket, endB };
        if (next.node == nullptr) {
            for (DataHashNode** b = target->bucket + 1; b < endB; ++b) {
                next.bucket = b;
                next.node = *b;
                if (next.node != nullptr) break;
            }
        }
        DataHashNode* after = cur->next;
        data_hashmap_node_dtor_1403663c0(cur->value);
        u64* rawHdr = reinterpret_cast<u64*>(cur) - 1;
        if (*rawHdr == 1 && pool->freeCount < 8) {
            pool->freeSlots[pool->freeCount++] = rawHdr;
        } else {
            w57a_SMemFree(rawHdr, nullptr, -6);
        }
        *prevPtr = after;
        --map->size;
        *outNext = next;
    }
    if (pool != nullptr && InterlockedDecrement(&pool->refCount) == 0) {
        (*reinterpret_cast<DataRefVtbl**>(pool))->scalarDelete(pool, 1);
    }
    return outNext;
}
