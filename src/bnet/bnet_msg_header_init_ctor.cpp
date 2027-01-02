#include <cstdint>
#include <intrin.h>
#include "wow/types.h"
#include "wow/bnet.h"

namespace {

struct RefBlockVtbl {
    void* pad0[2];
    void (__fastcall* destroy)(void* self);
    void (__fastcall* deallocate)(void* self);
};

struct RefControlBlock {
    RefBlockVtbl* vtbl;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct WeakPtrPair {
    void* ptr;
    RefControlBlock* ctrl;
};

struct StringView {
    const char* data;
    std::uint64_t len;
};

struct PbSmallStr {
    char* data;
    std::uint64_t length;
    std::uint64_t capacity;
    char inlineBuf[16];
};

struct BnetMsgHeader {
    WeakPtrPair target;
    PbSmallStr name;
    WeakPtrPair extra;
    std::uint32_t msgId;
};

inline void lock_weak(WeakPtrPair* dst, const WeakPtrPair* src) {
    dst->ptr = src->ptr;
    dst->ctrl = src->ctrl;
    if (dst->ctrl == nullptr) {
        return;
    }
    long cur = dst->ctrl->strongRefs;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(&dst->ctrl->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return;
        }
        cur = prev;
    }
    dst->ptr = nullptr;
}

inline void release_shared(RefControlBlock* blk) {
    if (blk == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(&blk->strongRefs, -1) == 1) {
        blk->vtbl->destroy(blk);
        if (_InterlockedExchangeAdd(&blk->weakRefs, -1) == 1) {
            blk->vtbl->deallocate(blk);
        }
    }
}

} // namespace

extern "C" {
// 0x140200E10
void pb_small_str_ctor_len_140200e10(PbSmallStr* dst, const char* data, std::uint64_t len);
}

// 0x141F1DDE0 (291B) - BnetMsgHeaderInitCtor
extern "C" BnetMsgHeader* __fastcall BnetMsgHeaderInitCtor(BnetMsgHeader* dst,
                                                            const WeakPtrPair* target,
                                                            std::uint32_t msgId,
                                                            const StringView* name,
                                                            const WeakPtrPair* extra) {
    lock_weak(&dst->target, target);
    pb_small_str_ctor_len_140200e10(&dst->name, name->data, name->len);
    lock_weak(&dst->extra, extra);
    dst->msgId = msgId;
    release_shared(target->ctrl);
    release_shared(extra->ctrl);
    return dst;
}
