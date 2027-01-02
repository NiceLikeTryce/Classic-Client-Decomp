#include "wow/ui.h"

#include <intrin.h>
#include <cstddef>
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14036DCB0(void*, void*); // 0x14036DCB0
extern void* sub_14036EB40(void*, void*, uint32_t, void*, void*); // 0x14036EB40
extern void sub_14047E990(void*, const void*); // 0x14047E990
}


namespace {

struct TaskCallableVtbl {
    void(__cdecl* destroy)(void*, uint32_t);
    void(__cdecl* invoke)(void*);
};

struct TaskCallable {
    uintptr_t taggedVtbl;
    uint64_t storage[4];
};
static_assert(sizeof(TaskCallable) == 0x28, "TaskCallable size");

struct RefCountObj {
    uint8_t pad00[0x0C];
    long refCount;
};

struct SharedRef {
    void* ptr;
    RefCountObj* ctrl;
};

struct TaskContext {
    SharedRef owner;
    uint8_t pad10[0x34];
    uint32_t param44;
};
static_assert(offsetof(TaskContext, param44) == 0x44, "TaskContext::param44");

inline void DestroyCallable(TaskCallable* c) {
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    uintptr_t v = c->taggedVtbl;
    TaskCallable* target = ((v & 1U) != 0U) ? reinterpret_cast<TaskCallable*>(v & ~static_cast<uintptr_t>(1)) : c;
    if (target != nullptr) {
        auto* vtbl = *reinterpret_cast<TaskCallableVtbl* const*>(target);
        vtbl->destroy(target, 0U);
        if ((c->taggedVtbl & 1U) != 0U) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                reinterpret_cast<void*>(c->taggedVtbl & ~static_cast<uintptr_t>(1)), nullptr, -6, 0U);
        }
    }
    c->taggedVtbl = 1ULL;
}

}  // namespace

// 0x141A44170 (620B) - TaskPromise_BindAndRun
extern "C" void __cdecl TaskPromise_BindAndRun(
    TaskContext* ctx,
    void* /*unused*/,
    const void* argCb,
    void* target,
    void* extraArg) {
    using CopyFn = void(__cdecl*)(TaskCallable*, const void*);
    using BindFn = TaskCallable*(__cdecl*)(void*, TaskCallable*, uint32_t, SharedRef*, void*);
    using SubmitFn = void(__cdecl*)(TaskContext*, TaskCallable*);

    const auto copyFn = reinterpret_cast<CopyFn>(&sub_14047E990);
    const auto bindFn = reinterpret_cast<BindFn>(&sub_14036EB40);
    const auto submitFn = reinterpret_cast<SubmitFn>(&sub_14036DCB0);

    TaskCallable cbA{1ULL, {}};
    TaskCallable cbB{1ULL, {}};
    TaskCallable cbC{1ULL, {}};
    TaskCallable cbD{1ULL, {}};

    copyFn(&cbA, &cbA);
    copyFn(&cbB, argCb);

    if (target != nullptr) {
        SharedRef ref = ctx->owner;
        if (ref.ctrl != nullptr) {
            _InterlockedExchangeAdd(&ref.ctrl->refCount, 1);
        }
        TaskCallable bound{};
        TaskCallable* res = bindFn(target, &bound, ctx->param44, &ref, extraArg);
        copyFn(&cbD, res);
        DestroyCallable(&bound);
    }

    submitFn(ctx, &cbA);

    uintptr_t v = cbD.taggedVtbl;
    TaskCallable* invTarget = ((v & 1U) != 0U) ? reinterpret_cast<TaskCallable*>(v & ~static_cast<uintptr_t>(1)) : &cbD;
    if (invTarget != nullptr) {
        auto* vtbl = *reinterpret_cast<TaskCallableVtbl* const*>(invTarget);
        vtbl->invoke(invTarget);
    }

    DestroyCallable(&cbD);
    DestroyCallable(&cbC);
    DestroyCallable(&cbB);
    DestroyCallable(&cbA);
}
