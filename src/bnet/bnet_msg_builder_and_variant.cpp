#include "wow/bnet.h"

#include <atomic>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct BnetSmallStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};

struct BnetStrVec {
    BnetSmallStr* data;
    u64 size;
    u64 cap;
};

struct BnetU32Vec {
    u32* data;
    u64 size;
    u64 cap;
};

struct BnetClientHost {
    u8 padStart[0x2F8];
    BnetSmallStr prefix;
    BnetSmallStr suffix;
    u8 padMid[0x148];
    i32** vtableOffset;
    u8 streamBuf[0x08];
    u8 padAfter[0xC8];
    BnetU32Vec ids;
};

struct BnetStrSlice {
    const char* data;
    u64 len;
};

struct BnetReqBuilder {
    u8 padStart[0x40];
    void* target;
    u8 padMid[0x10];
    u32 code;
};

struct BnetSharedCtrl {
    void** vtable;
    std::atomic<i32> strongCount;
    std::atomic<i32> weakCount;
};

struct BnetVariant {
    u8 isWeak;
    u8 pad[7];
    void* ptr;
    BnetSharedCtrl* ctrl;
    void* extra;
};

struct BnetAnyObj {
    u64 tagged;
};

struct BnetVtbl {
    void** vtable;
};

struct BnetResolver {
    u8 isWeak;
    u8 pad[7];
    void* target;
    BnetSharedCtrl* ctrl;
};

extern "C" {
    void bnet_str_reserve(BnetSmallStr* s, u64 cap);
    BnetStrSlice* bnet_str_concat(BnetSmallStr* dst, const char* src, u64 len);
    void bnet_str_init_copy(BnetSmallStr* dst, const char* src, u64 len);
    void bnet_str_move_assign(BnetSmallStr* dst, const BnetSmallStr* src);
    void bnet_str_vec_grow(BnetStrVec* vec, u64 cap);
    void bnet_u32_vec_grow(BnetU32Vec* vec, u64 cap);
    void bnet_free_tagged(void* ptr, const char* file, i32 line, u32 flags);
    void* bnet_alloc_tagged(u32 size, u32 tag, const char* file, u32 line, u32 flags);
    void bnet_req_init(void* req);
    void bnet_req_emit(void* req);
    void bnet_req_cleanup(void* req);
    void bnet_task_ctor(void* dst, void* src);
    void bnet_cb_copy(void* dst, void* src);
    u32 bnet_req_dispatch(void* ctx, void* req, void* stream, BnetAnyObj* anyArg);
    void bnet_req_ctx_dtor(void* req);
    void bnet_variant_from_str(BnetVariant* out, BnetSmallStr* key);
    void bnet_memcpy(void* dst, const void* src, u64 n);

    extern const char* g_bnet_msg_prefix;
    extern const char* g_bnet_msg_mid;
    extern const char* g_bnet_msg_end;
    extern const char* g_bnet_msg_tail;
    extern void* g_bnet_task_vtable;
    extern void* g_bnet_req_vtable;
}

static bool bnet_weak_lock(BnetSharedCtrl* ctrl) {
    if (ctrl == nullptr) {
        return false;
    }
    i32 cur = ctrl->strongCount.load(std::memory_order_relaxed);
    while (cur != 0) {
        if (ctrl->strongCount.compare_exchange_weak(cur, cur + 1, std::memory_order_relaxed)) {
            return true;
        }
    }
    return false;
}

static void bnet_ctrl_release(BnetSharedCtrl* ctrl) {
    if (ctrl == nullptr) {
        return;
    }
    if (ctrl->strongCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using RelFn = void (*)(void*);
        reinterpret_cast<RelFn>(ctrl->vtable[2])(ctrl);
        if (ctrl->weakCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            reinterpret_cast<RelFn>(ctrl->vtable[3])(ctrl);
        }
    }
}

static void bnet_str_append_lit(BnetSmallStr* s, const char* lit, u64 len) {
    u64 oldLen = s->len;
    u64 newLen = oldLen + len;
    bnet_str_reserve(s, newLen);
    bnet_memcpy(s->data + oldLen, lit, len);
    s->data[newLen] = '\0';
    s->len = newLen;
}

static void bnet_str_vec_push(BnetStrVec* vec, BnetSmallStr* item) {
    u64 cap = vec->cap & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->size == cap) {
        bnet_str_vec_grow(vec, cap + 1);
    }
    bnet_str_move_assign(&vec->data[vec->size], item);
    ++vec->size;
}

static void bnet_str_free_heap(BnetSmallStr* s) {
    if ((s->cap & 0x8000000000000000ULL) == 0) {
        bnet_free_tagged(s->data, "bnet_msg", -6, 0);
    }
}

static void bnet_any_destroy(BnetAnyObj* obj) {
    void* target = ((obj->tagged & 1ULL) != 0)
        ? reinterpret_cast<void*>(obj->tagged & ~1ULL)
        : obj;
    if (target != nullptr) {
        auto* vobj = static_cast<BnetVtbl*>(target);
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(vobj->vtable[0])(vobj, 0);
        if ((obj->tagged & 1ULL) != 0) {
            bnet_free_tagged(target, "bnet_any", -6, 0);
        }
        obj->tagged = 1ULL;
    }
}

// 0x141BF88B0 (real 0x141BF94B0, 2123B)
void bnet_build_and_dispatch_request(BnetClientHost* host, void* argA, u8 includeTail, void* argB) {
    u8 reqCtx[0x80]{};
    bnet_req_init(reqCtx);

    BnetSmallStr temp{};
    temp.data = temp.inlineBuf;
    temp.cap = 0x800000000000000FULL;
    bnet_str_reserve(&temp, 0x13);
    bnet_memcpy(temp.data, g_bnet_msg_prefix, 0x13);
    temp.data[0x13] = '\0';
    temp.len = 0x13;

    BnetStrSlice* joined = bnet_str_concat(&temp, host->prefix.data, host->prefix.len);

    BnetSmallStr built{};
    built.data = built.inlineBuf;
    built.cap = 0x800000000000000FULL;
    bnet_str_reserve(&built, joined->len);
    if (joined->len != 0) {
        bnet_memcpy(built.data, joined->data, joined->len);
    }
    built.data[joined->len] = '\0';
    built.len = joined->len;
    bnet_str_free_heap(&temp);

    bnet_str_append_lit(&built, g_bnet_msg_mid, 9);
    bnet_str_append_lit(&built, host->suffix.data, host->suffix.len);

    BnetStrVec vec{};
    if (includeTail != 0) {
        bnet_str_append_lit(&built, g_bnet_msg_end, 0x15);
    }
    bnet_str_vec_push(&vec, &built);
    bnet_str_free_heap(&built);

    built.data = built.inlineBuf;
    built.len = 0;
    built.cap = 0x800000000000000FULL;
    bnet_str_reserve(&built, 0x17);
    bnet_memcpy(built.data, g_bnet_msg_tail, 0x17);
    built.data[0x17] = '\0';
    built.len = 0x17;
    bnet_str_vec_push(&vec, &built);
    bnet_str_free_heap(&built);

    i32 off = (*host->vtableOffset)[1];
    u32* codeSlot = reinterpret_cast<u32*>(reinterpret_cast<u8*>(host->streamBuf) + off + 8);
    u32 savedCode = *codeSlot;
    *codeSlot = 0;
    bnet_req_emit(host->streamBuf);
    bnet_req_cleanup(&savedCode);

    BnetAnyObj cbHolder{};
    bnet_cb_copy(&cbHolder, argB);
    BnetAnyObj packed{};
    packed.tagged = 1ULL;
    void* task = bnet_alloc_tagged(0x58, 0x0B, "bnet_task", 0xFFFFFFFAu, 0);
    if (task != nullptr) {
        packed.tagged = reinterpret_cast<u64>(task) | 1ULL;
        bnet_task_ctor(task, &cbHolder);
    }
    bnet_any_destroy(&cbHolder);

    u32 reqId = bnet_req_dispatch(argA, reqCtx, host->vtableOffset, &packed);
    bnet_any_destroy(&packed);

    u64 cap = host->ids.cap & 0x7FFFFFFFFFFFFFFFULL;
    if (host->ids.size == cap) {
        bnet_u32_vec_grow(&host->ids, cap + 1);
    }
    host->ids.data[host->ids.size] = reqId;
    ++host->ids.size;
    bnet_req_ctx_dtor(reqCtx);
}

// 0x14226B480 (real 0x14226C080, 592B)
BnetVariant* bnet_variant_resolve_and_move(BnetResolver* res, BnetVariant* out, BnetAnyObj* provider) {
    BnetVariant tmpA{};
    BnetVariant tmpB{};
    u32 which = 0;
    if (res->isWeak != 0) {
        auto* vobj = ((provider->tagged & 1ULL) != 0)
            ? reinterpret_cast<BnetVtbl*>(provider->tagged & ~1ULL)
            : reinterpret_cast<BnetVtbl*>(provider);
        using ResolveFn = BnetVariant* (*)(void*, BnetVariant*, void*);
        BnetVariant resolved{};
        reinterpret_cast<ResolveFn>(vobj->vtable[1])(vobj, &resolved, &res->target);
        tmpA.isWeak = 1;
        tmpA.ptr = bnet_weak_lock(resolved.ctrl) ? resolved.ptr : nullptr;
        tmpA.ctrl = resolved.ctrl;
        tmpA.extra = resolved.extra;
        which = 3;
        const BnetVariant* src = &tmpA;
        out->isWeak = src->isWeak;
        out->ptr = src->ptr;
        out->ctrl = src->ctrl;
        if (src->isWeak != 0) {
            if (!bnet_weak_lock(src->ctrl)) {
                out->ptr = nullptr;
            }
            out->extra = src->extra;
        }
    } else {
        auto* srcStr = static_cast<BnetSmallStr*>(res->target);
        BnetSmallStr copyStr{};
        bnet_str_init_copy(&copyStr, srcStr->data, srcStr->len);
        tmpB.isWeak = 0;
        bnet_variant_from_str(&tmpB, &copyStr);
        bnet_str_free_heap(&copyStr);
        which = 4;
        out->isWeak = tmpB.isWeak;
        out->ptr = tmpB.ptr;
        out->ctrl = tmpB.ctrl;
        tmpB.ptr = nullptr;
        tmpB.ctrl = nullptr;
    }

    if ((which & 4u) != 0) {
        bnet_ctrl_release(tmpB.ctrl);
    }
    if ((which & 2u) != 0) {
        bnet_ctrl_release(tmpA.ctrl);
    }
    bnet_any_destroy(provider);
    return out;
}

// 0x1422658E0 (real 0x1422664E0, 491B)
BnetVariant* bnet_variant_copy_or_fetch(BnetResolver* res, BnetVariant* out, BnetAnyObj* provider) {
    BnetVariant tmpA{};
    BnetVariant tmpB{};
    u32 which = 0;
    if (res->isWeak != 0) {
        tmpA.isWeak = 1;
        tmpA.ptr = bnet_weak_lock(res->ctrl) ? res->target : nullptr;
        tmpA.ctrl = res->ctrl;
        which = 1;
        out->isWeak = tmpA.isWeak;
        out->ptr = bnet_weak_lock(tmpA.ctrl) ? tmpA.ptr : nullptr;
        out->ctrl = tmpA.ctrl;
    } else {
        auto* vobj = ((provider->tagged & 1ULL) != 0)
            ? reinterpret_cast<BnetVtbl*>(provider->tagged & ~1ULL)
            : reinterpret_cast<BnetVtbl*>(provider);
        using FetchFn = BnetSmallStr* (*)(void*, BnetSmallStr*, void*);
        BnetSmallStr fetched{};
        reinterpret_cast<FetchFn>(vobj->vtable[1])(vobj, &fetched, res->target);
        tmpB.isWeak = 0;
        bnet_variant_from_str(&tmpB, &fetched);
        bnet_str_free_heap(&fetched);
        which = 2;
        out->isWeak = tmpB.isWeak;
        out->ptr = tmpB.ptr;
        out->ctrl = tmpB.ctrl;
        tmpB.ptr = nullptr;
        tmpB.ctrl = nullptr;
    }
    if ((which & 2u) != 0 && tmpB.isWeak == 0) {
        bnet_ctrl_release(tmpB.ctrl);
    }
    if ((which & 1u) != 0) {
        bnet_ctrl_release(tmpA.ctrl);
    }
    bnet_any_destroy(provider);
    return out;
}

} // namespace

} // namespace wow
