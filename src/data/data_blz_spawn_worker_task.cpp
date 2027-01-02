// Build-Packages/blz/3.11.6/include/blz/thread.h
// Rebuilt 1-to-1 from 0x141F1D410 (611B)

#include "wow/data.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <cstdint>

namespace wow {

struct PbSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t capAndFlag;
    char inlineBuf[16];
};

struct RefCtrlBlockVtbl {
    u64 pad00[2];
    void (*destroy)(void* self); // +0x10
    void (*dealloc)(void* self); // +0x18
};

struct RefCtrlBlock {
    const RefCtrlBlockVtbl* vtbl;
    volatile LONG strongCount; // +0x08
    volatile LONG weakCount;   // +0x0C
};

struct SharedPair {
    void* ptr;          // +0x00
    RefCtrlBlock* ctrl; // +0x08
};

struct ThreadTaskSpec {
    SharedPair target;   // +0x00
    const char* namePtr; // +0x10
    std::size_t nameLen; // +0x18
    u8 pad20[0x18];
    SharedPair context;  // +0x38
    u32 priority;        // +0x48
};

struct ThreadTaskPayload {
    SharedPair target;
    PbSmallStr name;
    SharedPair context;
    u32 priority;
};

struct ThreadTaskObj {
    const void* vtbl;
    u8 pad08[0x20];
    u32 stackSize;      // +0x28
    u8 pad2C[0x0C];
    u8 payload[0x58];   // +0x38
};

struct ThreadOutHandle {
    void* handle;
    void* pad08;
    void* pad10;
};

extern "C" {
void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
void w57a_ThreadEnqueue(void* outHandle); // 0x1404E1A10
void thread_payload_ctor_141f1dd70(void* dst, const void* src); // 0x141F1DD70
void thread_payload_dtor_141f1e3e0(void* src); // 0x141F1E3E0
}

static const char* kThreadFile = "thread.h";

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static SharedPair LockShared(const SharedPair& src) {
    SharedPair out = src;
    if (out.ctrl) {
        LONG cur = out.ctrl->strongCount;
        while (cur != 0) {
            LONG prev = InterlockedCompareExchange(&out.ctrl->strongCount, cur + 1, cur);
            if (prev == cur) return out;
            cur = prev;
        }
        out.ptr = nullptr;
    }
    return out;
}

static void ReleaseCtrl(RefCtrlBlock* ctrl) {
    if (!ctrl) return;
    if (InterlockedExchangeAdd(&ctrl->strongCount, -1) == 1) {
        ctrl->vtbl->destroy(ctrl);
        if (InterlockedExchangeAdd(&ctrl->weakCount, -1) == 1) {
            ctrl->vtbl->dealloc(ctrl);
        }
    }
}

// 0x141F1D410 (611B) - BlzSpawnWorkerTask_141F1D410
ThreadOutHandle* BlzSpawnWorkerTask_141F1D410(ThreadOutHandle* out, const ThreadTaskSpec* spec) {
    *out = {};

    SharedPair targetCopy = LockShared(spec->target);
    PbSmallStr nameCopy;
    pb_str_ctor_len_140200210(&nameCopy, spec->namePtr, spec->nameLen);
    SharedPair ctxCopy = LockShared(spec->context);

    ThreadTaskPayload payload = {};
    payload.target = targetCopy;
    targetCopy = {};
    bnl_cert_c_copy_14027d160(&payload.name, &nameCopy);
    payload.context = ctxCopy;
    ctxCopy = {};
    payload.priority = spec->priority;

    ThreadTaskObj* task = static_cast<ThreadTaskObj*>(
        w57a_AllocTagged(0x90u, 11u, kThreadFile, HashTag(kThreadFile + 1), 0xEB, 0));
    if (task) {
        *task = {};
        task->stackSize = 0x100000u;
        thread_payload_ctor_141f1dd70(task->payload, &payload);
    }

    thread_payload_dtor_141f1e3e0(&payload);
    ReleaseCtrl(ctxCopy.ctrl);
    if ((nameCopy.capAndFlag & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(nameCopy.data, kThreadFile, -6);
    }
    ReleaseCtrl(targetCopy.ctrl);

    w57a_ThreadEnqueue(out);
    return out;
}

} // namespace wow
