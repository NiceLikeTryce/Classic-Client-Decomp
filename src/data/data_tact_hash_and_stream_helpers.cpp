#include "wow/data.h"

#include <atomic>
#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DataThrottleWindow {
    u8 pad0[0x10];
    u64 limit;
};

struct DataThrottleState {
    u64 rate;
    u8 pad0[0x08];
    u64 inflight;
    u8 pad1[0x10];
    u64 maxChunk;
    u64 consumed;
    DataThrottleWindow* window;
    void* activeQueue;
};

struct DataWeakCtrlBlock {
    void* vtbl;
    std::atomic<i32> refCount;
};

struct DataWeakTarget {
    u8 pad0[0x08];
    void* obj;
    DataWeakCtrlBlock* ctrl;
};

struct DataWeakHandle {
    DataWeakTarget* target;
};

struct DataWeakListNode {
    DataWeakListNode* next;
    DataWeakListNode* prev;
    u64 count;
};

struct DataAsyncWeakNode {
    void* vtbl;
    i32 state;
    u32 pad0;
    DataWeakTarget* owner;
    i32 flags;
    u32 pad1;
    u8 lockObj[8];
    void* weakObj;
    DataWeakCtrlBlock* weakCtrl;
    DataWeakListNode list;
};

struct DataStateTransitionObj {
    u8 pad0[0x10];
    u8 lockBuf[0x1A];
    u8 mode;
    u8 pad1[0x101];
    u8 closed;
    u8 pad2[3];
    i32 errorCode;
};

struct DataStateTransitionArg {
    u8 pad0[0x04];
    u8 shortMode;
};

struct DataWriteRange {
    u64 ptr;
    u64 size;
};

struct DataWriteTarget {
    u8 pad0[0x10];
    u32 flags;
    u8 pad1[0x1C];
    DataWriteRange* range;
};

struct DataWriteOwner {
    u8 pad0[0x10];
    u32 flags;
    u8 pad1[0x0C];
    DataWriteTarget* target;
};

struct DataWriteGlobal {
    u8 pad0[0x20];
    DataWriteTarget* fallback;
};

struct DataWriteResult {
    i32 code;
    u32 pad[7];
};

struct DataVfsVtbl {
    void* slots[2];
    i32 (*op10)(void* self, void* argA, void* argB, u32 flags);
    void* slots2[14];
    i32 (*op88)(void* self, void* argA, void* argB);
};

struct DataVfsObj {
    DataVfsVtbl* vtbl;
};

struct DataVfsHandle {
    u8 pad0[0x10];
    DataVfsObj* vfs;
    u8 pathObj[0x78];
    u32 mask;
};

struct DataStreamBufVtbl {
    void* slots[10];
    i64 (*write)(void* self, const void* data, i64 len);
};

struct DataStreamBuf {
    DataStreamBufVtbl* vtbl;
};

struct DataStreamVtablePtr {
    u8 pad0[0x04];
    i32 baseOffset;
};

struct DataStreamBase {
    u8 pad0[0x10];
    DataStreamVtablePtr* vbase;
};

struct DataStreamState {
    u8 pad0[0x18];
    DataStreamBuf* buf;
    i32 errBits;
};

struct DataStreamChunk {
    const void* data;
    i64 size;
};

struct DataDrainTargetVtbl {
    void* slots[5];
    void (*onDrain)(void* self, void* payload);
};

struct DataDrainTarget {
    DataDrainTargetVtbl* vtbl;
};

struct DataDrainInnerVtbl {
    void* slots[3];
    DataDrainTarget* (*getTarget)(void* self);
};

struct DataDrainInner {
    DataDrainInnerVtbl* vtbl;
};

struct DataDrainHolder {
    u8 pad0[0x28];
    DataDrainInner* inner;
};

struct DataDrainOwner {
    u8 pad0[0x60];
    u8 lockBuf[0x10];
    DataDrainHolder* holder;
    u8 pad1[0xC05A];
    u8 hasPending;
    u8 cancelled;
    u8 pad2[4];
    i32* statusOut;
    u8 payload[8];
};

struct DataKeyCtx {
    u8 pad0[0x38];
    u8 parsed;
    u8 pad1[7];
    u8 inlineKey[24];
    i32 destOffset;
};

struct DataKeyMaxLen {
    u8 pad0[0x10];
    u32 maxLen;
};

struct DataOffsetVtbl {
    void* slots[1];
    i32 (*resolve)(void* self, i64* outOffset, u32 key);
};

struct DataOffsetObj {
    DataOffsetVtbl* vtbl;
};

struct DataOffsetOwner {
    u8 pad0[0x30];
    DataOffsetObj* obj;
    u8 pad1[0x0105];
    u8 closed;
};

struct DataHashSinkVtbl {
    void* slots[3];
    u8 (*write)(void* self, void* ctx, const DataWriteRange* chunk);
};

struct DataHashSink {
    DataHashSinkVtbl* vtbl;
};

struct DataHashStream {
    u8 pad0[0x18];
    void* ctx;
    u8 pad1[0x0100];
    DataHashSink* sink;
    u8 pad2[0x11];
    u8 closed;
    u8 pad3;
    u8 useMd5;
    u8 pad4[0x10084];
    u8 md5Ctx[0x60];
};

struct DataCursorSlice {
    u64 offset;
    u64 remaining;
};

struct DataSchemaBuf {
    u8* base;
};

struct DataSchemaCtx {
    void* schema;
    DataSchemaBuf* buf;
};

struct DataGlobalCounter {
    u8 lockObj[8];
    i32 count;
};

struct DataOnceArg {
    const void* vtbl;
    void* fn;
    u8 flag;
};

u32 data_fnv1a_hash(const char* text) {
    u32 hash = 0x811C9DC5u;
    const unsigned char* cur = reinterpret_cast<const unsigned char*>(text);
    while (*cur != 0) {
        hash ^= static_cast<u32>(*cur);
        hash *= 0x01000193u;
        ++cur;
    }
    return hash;
}

} // namespace

extern "C" {
extern DataWriteGlobal* g_data_write_global;
extern u8 g_data_sep_enabled;
extern u8 g_data_sep_ctx;
extern const char g_data_alloc_path[];
extern void* g_data_async_node_vtbl;
extern i64 g_data_once_state;
extern const void* g_data_once_vtbl_pre;
extern const void* g_data_once_vtbl_post;
extern void* g_data_once_fn;
extern DataGlobalCounter** g_data_global_counter;

void tact_mutex_lock_1404e0d10(void* mutex);
void tact_lock_init_1404e0d20(void* lock);
void tact_mutex_unlock_1404e0d40(void* mutex);
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, u32 hash, i32 line);
void blz_free_14020a400(void* ptr);
void tact_md5_init_140364a70(void* ctx);
void tact_md5_update_142290f30(void* ctx, const void* data, u64 len);
void tact_md5_final_1422901a0(void* ctx, void* digest);
void w92_keyring_parse_hex_1421cda80(u8* outKey);
void* tact_path_concat_1421ceef0(const void* a, void* out, const void* b);
void CoreSweep_InnerDtor_14038D020(void* self);
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
void pb_once_init_1403d0db0(i64* state, void* arg, void* unused);
void* tag_lookup_type_1421d2c70(void* schema);
void data_async_step_b_142584550(void* target, i32 cancel);

void data_throttle_update(DataThrottleState* self, void* arg);
i32 data_state_apply_locked(DataStateTransitionObj* self, const DataStateTransitionArg* arg);
void data_write_chunks(DataWriteResult* out, DataWriteRange* copy, u32 count, u64 ptr, u32 len, u32 maxChunk);
void data_stream_prefix(DataStreamBase* self, i64 size);
i32 data_offset_commit(DataOffsetOwner* self, void* argA, const u32* key, i64 resolved);
void* data_schema_read_val(DataSchemaCtx* ctx, void* out, i64 relOffset, void* typeDef);
}

// 0x14257B9F0 (real 0x14257C5F0, 149B)
i64* data_throttle_next_delay(DataThrottleState* state, i64* outDelayNs, void* arg) {
    if (state->activeQueue == nullptr) {
        *outDelayNs = 0;
        return outDelayNs;
    }
    data_throttle_update(state, arg);
    u64 pending = (state->inflight > state->consumed) ? (state->inflight - state->consumed) : 0;
    u64 limit = state->window->limit;
    u64 avail = (limit > pending) ? (limit - pending) : 0;
    if (state->maxChunk < avail) {
        avail = state->maxChunk;
    }
    i64 delayNs = ((avail * 1000000ULL) / state->rate) * 1000ULL;
    *outDelayNs = (delayNs >= 1000000LL) ? delayNs : 1000000LL;
    return outDelayNs;
}

// 0x14257DEE0 (real 0x14257EAE0, 145B)
DataAsyncWeakNode* data_async_weak_node_init(DataAsyncWeakNode* node, const DataWeakHandle* handle) {
    node->vtbl = g_data_async_node_vtbl;
    node->state = 0;
    node->owner = handle->target;
    node->flags = 0;
    tact_lock_init_1404e0d20(node->lockObj);
    DataWeakTarget* tgt = handle->target;
    node->weakObj = nullptr;
    DataWeakCtrlBlock* ctrl = tgt->ctrl;
    node->weakCtrl = ctrl;
    if (ctrl != nullptr) {
        i32 cur = ctrl->refCount.load(std::memory_order_relaxed);
        while (cur != 0) {
            if (ctrl->refCount.compare_exchange_weak(cur, cur + 1)) {
                node->weakObj = tgt->obj;
                break;
            }
        }
        if (cur == 0) {
            node->weakCtrl = nullptr;
        }
    }
    node->list.next = &node->list;
    node->list.prev = &node->list;
    node->list.count = 0;
    return node;
}

// 0x14258AFF0 (real 0x14258BBF0, 141B)
i32 data_state_transition_locked(DataStateTransitionObj* obj, const DataStateTransitionArg* arg) {
    tact_mutex_lock_1404e0d10(obj->lockBuf);
    i32 err = obj->errorCode;
    if (err == 0) {
        if (obj->closed != 0) {
            err = 0x0B;
        } else {
            err = data_state_apply_locked(obj, arg);
            obj->errorCode = err;
            if (err == 0 && obj->mode == 0) {
                obj->mode = (arg->shortMode != 0) ? 4 : 8;
            }
        }
    }
    tact_mutex_unlock_1404e0d40(obj->lockBuf);
    return err;
}

// 0x142542FA0 (real 0x142543BA0, 139B)
u8 data_forward_write_checked(void* unused, const DataWriteOwner* owner, const DataWriteRange* chunk) {
    (void)unused;
    if (((owner->flags >> 1) & 1u) == 0) {
        return 0;
    }
    const DataWriteTarget* target = (owner->target != nullptr) ? owner->target : g_data_write_global->fallback;
    if (((target->flags >> 4) & 1u) == 0) {
        return 0;
    }
    if (target->range->size > 0xFFFFFFFFULL) {
        return 0;
    }
    DataWriteRange copy = *chunk;
    DataWriteResult res = {};
    data_write_chunks(&res, &copy, 1u, target->range->ptr, static_cast<u32>(target->range->size), 0x40000u);
    return res.code == 0 ? 1 : 0;
}

// 0x14219A570 (real 0x14219B170, 136B)
i32 data_vfs_call_op10(DataVfsHandle* handle, void* argA, void* unused, u32 flags) {
    (void)unused;
    u8 pathBuf[0x80] = {};
    void* joined = tact_path_concat_1421ceef0(handle->pathObj, pathBuf, argA);
    i32 rc = handle->vfs->vtbl->op10(handle->vfs, argA, joined, handle->mask & flags);
    void* ptrA = *reinterpret_cast<void**>(pathBuf + 0x68);
    if (ptrA != nullptr) {
        blz_free_14020a400(ptrA);
    }
    void* ptrB = *reinterpret_cast<void**>(pathBuf + 0x20);
    if (ptrB != nullptr) {
        blz_free_14020a400(ptrB);
    }
    return rc;
}

// 0x14038DAA0 (real 0x14038E6A0, 129B)
void data_stream_write_chunk(DataStreamBase* stream, const DataStreamChunk* chunk) {
    data_stream_prefix(stream, chunk->size);
    if (chunk->size <= 0) {
        return;
    }
    auto* state = reinterpret_cast<DataStreamState*>(reinterpret_cast<u8*>(stream) + stream->vbase->baseOffset);
    if (state->errBits != 0) {
        state->errBits |= 1;
        return;
    }
    if (state->buf->vtbl->write(state->buf, chunk->data, chunk->size) != chunk->size) {
        auto* postState = reinterpret_cast<DataStreamState*>(reinterpret_cast<u8*>(stream) + stream->vbase->baseOffset);
        postState->errBits |= 1;
    }
}

// 0x142583DA0 (real 0x1425849A0, 127B)
i32 data_async_drain_locked(DataDrainOwner* owner) {
    tact_mutex_lock_1404e0d10(owner->lockBuf);
    i32 rc = 0;
    if (owner->cancelled != 0) {
        rc = 3;
    } else {
        DataDrainInner* inner = owner->holder->inner;
        if (inner != nullptr) {
            DataDrainTarget* tgt = inner->vtbl->getTarget(inner);
            if (owner->hasPending != 0) {
                if (owner->statusOut != nullptr) {
                    *owner->statusOut = 1;
                }
                tgt->vtbl->onDrain(tgt, owner->payload);
                owner->hasPending = 0;
            }
        }
        data_async_step_b_142584550(owner, 1);
    }
    tact_mutex_unlock_1404e0d40(owner->lockBuf);
    return rc;
}

// 0x142139A80 (real 0x14213A680, 126B)
u8 data_copy_or_parse_key(DataKeyCtx* ctx, void* unused, u64 hexLen, const DataKeyMaxLen* maxInfo, u8* outBase) {
    (void)unused;
    if (hexLen == 0) {
        u8* dst = outBase + ctx->destOffset;
        for (u32 i = 0; i < 24u; ++i) {
            dst[i] = ctx->inlineKey[i];
        }
        return 1;
    }
    if ((hexLen >> 1) > maxInfo->maxLen) {
        return 0;
    }
    w92_keyring_parse_hex_1421cda80(outBase + ctx->destOffset);
    ctx->parsed = 1;
    return 1;
}

// 0x1425730C0 (real 0x142573CC0, 120B)
i32 data_resolve_and_commit_offset(DataOffsetOwner* owner, void* argA, const u32* key) {
    if (owner->closed != 0) {
        return 1;
    }
    i64 resolved = -1;
    i32 rc = owner->obj->vtbl->resolve(owner->obj, &resolved, *key);
    if (rc == 0) {
        return data_offset_commit(owner, argA, key, resolved);
    }
    return rc;
}

// 0x14254FDE0 (real 0x1425509E0, 118B)
u8 data_hash_stream_write(DataHashStream* stream, const DataWriteRange* chunk) {
    if (stream->closed != 0) {
        return 0;
    }
    u8 ok = stream->sink->vtbl->write(stream->sink, stream->ctx, chunk);
    if (ok != 0 && stream->useMd5 != 0) {
        tact_md5_update_142290f30(stream->md5Ctx, reinterpret_cast<const void*>(chunk->ptr), chunk->size);
    }
    return ok;
}

// 0x14219A240 (real 0x14219AE40, 118B)
i32 data_vfs_call_op88(DataVfsHandle* handle, void* argA) {
    u8 pathBuf[0x80] = {};
    void* joined = tact_path_concat_1421ceef0(handle->pathObj, pathBuf, argA);
    i32 rc = handle->vfs->vtbl->op88(handle->vfs, argA, joined);
    void* ptrA = *reinterpret_cast<void**>(pathBuf + 0x68);
    if (ptrA != nullptr) {
        blz_free_14020a400(ptrA);
    }
    void* ptrB = *reinterpret_cast<void**>(pathBuf + 0x20);
    if (ptrB != nullptr) {
        blz_free_14020a400(ptrB);
    }
    return rc;
}

// 0x14038C090 (real 0x14038CC90, 118B)
void data_cursor_advance(DataCursorSlice* slice, u64 count) {
    if (count == ~0ULL) {
        slice->offset += slice->remaining;
        slice->remaining = 0;
        return;
    }
    u64 step = count;
    if (g_data_sep_enabled != 0) {
        CoreSweep_InnerDtor_14038D020(&g_data_sep_ctx);
        step += 1u;
    }
    if (slice->remaining < step) {
        step = slice->remaining;
    }
    slice->offset += step;
    slice->remaining -= step;
}

// 0x1421C7870 (real 0x1421C8470, 117B)
void data_md5_digest_copy(void* outDigest, u64 outLen, const void* input, u64 inputLen) {
    u8 ctx[0x60] = {};
    u8 digest[16] = {};
    tact_md5_init_140364a70(ctx);
    tact_md5_update_142290f30(ctx, input, inputLen);
    tact_md5_final_1422901a0(ctx, digest);
    w92_memmove_1404ffe30(outDigest, digest, outLen);
}

// 0x142546610 (real 0x142547210, 112B)
void* data_alloc_qword_buffer(u64 byteCount) {
    u32 hash = data_fnv1a_hash(g_data_alloc_path);
    u64 words = (byteCount + 7u) >> 3;
    u64 allocBytes = (words > (~0ULL >> 3)) ? ~0ULL : (words * 8u);
    return blz_alloc_tagged_14020a0e0(allocBytes, 9u, g_data_alloc_path, hash, 5);
}

// 0x1421DC620 (real 0x1421DD220, 112B)
void* data_schema_deref_field(DataSchemaCtx* ctx, void* outVal, i64 relOffset, u8* typeDesc) {
    u8* base = ctx->buf->base;
    u8* target = base + relOffset + *reinterpret_cast<i32*>(base + relOffset);
    u8* typePtr = typeDesc + 0x28 + *reinterpret_cast<i32*>(typeDesc + 0x28);
    if (*reinterpret_cast<i32*>(typePtr) == 8) {
        typePtr = static_cast<u8*>(tag_lookup_type_1421d2c70(ctx->schema));
        base = ctx->buf->base;
    }
    data_schema_read_val(ctx, outVal, target - base, typePtr);
    return outVal;
}

// 0x1403CCA90 (real 0x1403CD690, 111B)
void data_global_counter_dec() {
    if (g_data_once_state != 2) {
        DataOnceArg arg = { g_data_once_vtbl_pre, g_data_once_fn, 0 };
        pb_once_init_1403d0db0(&g_data_once_state, &arg, nullptr);
        arg.vtbl = g_data_once_vtbl_post;
    }
    DataGlobalCounter* counter = *g_data_global_counter;
    tact_mutex_lock_1404e0d10(counter->lockObj);
    --counter->count;
    tact_mutex_unlock_1404e0d40(counter->lockObj);
}
