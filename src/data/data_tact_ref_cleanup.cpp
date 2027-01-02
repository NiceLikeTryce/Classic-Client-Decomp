#include "wow/data.h"

#include <cstdint>
#include <intrin.h>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct RefCountVtable {
    u8 pad0[0x10];
    void (*destroy)(void* self); // +0x10
    void (*deleteSelf)(void* self); // +0x18
};

struct RefCountBlock {
    RefCountVtable* vtable; // +0x00
    volatile long strongRefs; // +0x08
    volatile long weakRefs; // +0x0c
};

struct SharedPtrPair {
    void* ptr;
    RefCountBlock* ctrl;
};

struct TactListNode {
    TactListNode* next;
    TactListNode* prev;
    std::uint64_t count;
    std::uint16_t flags;
};

struct TactTaskState {
    void* rawPtr; // +0x00
    void* pad08; // +0x08
    void* callbackObj; // +0x10
    SharedPtrPair refs[4]; // +0x18..+0x37? wait exact layout from rbp-0x50..rbp:
};

struct TactCallbackVtable {
    u8 pad0[0x38];
    void (*cancel)(void* self); // +0x38
};

struct TactCallbackObj {
    TactCallbackVtable* vtable;
};

struct TactCleanupState {
    void* handle; // rbp - 0x50
    RefCountBlock* ctrlA; // rbp - 0x48
    TactCallbackObj* callback; // rbp - 0x40
    RefCountBlock* ctrlB; // rbp - 0x38
    void* ptrC; // rbp - 0x30
    RefCountBlock* ctrlC; // rbp - 0x28
    void* ptrD; // rbp - 0x20
    RefCountBlock* ctrlD; // rbp - 0x18
    u8 lockState[0x18]; // rbp - 0x10 (volatile ptr at +0x08 = rbp - 0x08)
};

struct TactWorkCtx {
    u8 raw[0x70];
};

extern "C" {
void data_tact_ctx_init(TactWorkCtx* ctx, const SharedPtrPair* src); // 0x1421c08e0
void data_tact_ctx_prepare(TactWorkCtx* ctx); // 0x1421c2880
void data_tact_list_destroy(TactListNode* list); // 0x1421bd830
i32 data_tact_ctx_exec(TactWorkCtx* ctx, void* arg1, void* arg2, i32 arg3,
                       void* arg4, void* arg5); // 0x1421c1420
void data_tact_ctx_destroy(TactWorkCtx* ctx); // 0x1421c0bd0
bool data_tact_lock_try_check(void* lockObj); // 0x140376e60
void data_tact_lock_release(void* lockObj); // 0x1404e0f00
void data_tact_handle_close(void** handlePtr); // 0x1421c3540
void data_tact_abort(); // 0x14051b91c
}

static inline void addStrongRef(SharedPtrPair* dst, const SharedPtrPair* src) {
    dst->ptr = src->ptr;
    RefCountBlock* ctrl = src->ctrl;
    dst->ctrl = ctrl;
    if (ctrl == nullptr) {
        return;
    }
    long cur = ctrl->strongRefs;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return;
        }
        cur = prev;
    }
    dst->ptr = nullptr;
}

static inline void releaseRef(RefCountBlock* ctrl) {
    if (ctrl == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtable->destroy(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtable->deleteSelf(ctrl);
        }
    }
}

} // namespace

// 0x1421C1930 (710B)
extern "C" i32 data_tact_ref_cleanup(const SharedPtrPair* src, void* arg1, void* arg2,
                                     i32 arg3, void* arg4, void* arg5) {
    SharedPtrPair localRef{};
    addStrongRef(&localRef, src);

    SharedPtrPair tempRef{nullptr, nullptr};
    TactListNode list{};
    list.next = &list;
    list.prev = &list;
    list.count = 0;
    list.flags = 0;

    TactWorkCtx workCtx{};
    data_tact_ctx_init(&workCtx, &localRef);

    TactCleanupState state{};
    data_tact_ctx_prepare(&workCtx);
    data_tact_list_destroy(&list);
    releaseRef(tempRef.ctrl);
    releaseRef(localRef.ctrl);

    const i32 result = data_tact_ctx_exec(&workCtx, arg1, arg2, arg3, arg4, arg5);
    if (data_tact_lock_try_check(state.lockState)) {
        if (state.handle != nullptr) {
            data_tact_handle_close(&state.handle);
        }
        if (state.callback != nullptr) {
            state.callback->vtable->cancel(state.callback);
        }
        data_tact_lock_release(state.lockState);
    }

    if (data_tact_lock_try_check(state.lockState)) {
        data_tact_abort();
    }

    void* volatile* waitSlot = reinterpret_cast<void* volatile*>(&state.lockState[8]);
    while (*waitSlot != nullptr) {
        _mm_pause();
    }

    releaseRef(state.ctrlD);
    releaseRef(state.ctrlC);
    releaseRef(state.ctrlB);
    releaseRef(state.ctrlA);
    data_tact_ctx_destroy(&workCtx);
    return result;
}

} // namespace data
} // namespace wow
