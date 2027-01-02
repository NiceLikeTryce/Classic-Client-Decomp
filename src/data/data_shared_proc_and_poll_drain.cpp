// Build-Packages/blz/mem_shared_ptr.h, bnl_net/SelectSocketPollSet.cpp
// Rebuilt 1-to-1 from 0x14226DB40 (223B) and 0x1425798D0 (221B)

#include "wow/data.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct DataSharedPtrOut {
    void* obj;
    void* ctrl;
};

struct DataSharedCtrl {
    const void* vtbl;
    std::int32_t strong;
    std::int32_t weak;
    u8 payload[0x18];
};

struct BlzProcLocal {
    u32 pid;
    u32 pad04;
    void* handle;
    u64 tail;
};

struct PollSetObj {
    u8 pad00[0x10];
    u64 controlSock;
};

struct PollSetLogBuf {
    u64 zero00;
    const char* msg;
    char* outPtr;
    u64 capacity;
    u64 zero20;
    i32 severity;
    i32 pad2C;
    const char* category;
    char storage[0x200];
};

extern const char g_blz_shared_alloc_tag[];     // 0x1425EFE10
extern const void* g_blz_shared_vtbl[];         // 0x142924A10
extern const char g_pollset_assert_a[];         // 0x1429804C0
extern const char g_pollset_assert_b[];         // 0x142980668
extern const char g_pollset_cat[];              // 0x1425EAA08

struct ProcessHandleHolder;
extern "C" void* WinOpenProcess(u32 access, i32 inherit, u32 pid); // 0x1425D1448
extern "C" void InitProcessHolder(ProcessHandleHolder* dst); // 0x1404E0AD0
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void CopyProcessHolder(ProcessHandleHolder* dst, const ProcessHandleHolder* src); // 0x1404E0AA0
extern "C" void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern "C" i32 ws2_recv_1425d1f38(u64 sock, void* buf, i32 len, i32 flags); // 0x1425D1F38
extern "C" i32 WinSockGetLastError(); // 0x1425D1FD8
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* s, const char* file, i32 line); // 0x1403E0430
extern "C" void FormatSocketErrorToLog(const i32* errPtr, void* log); // 0x142579300
extern "C" void w57b_LogEnd(TactLogBuf* s); // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* s); // 0x1403DEBD0

static inline u32 data_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x14226DB40 (223B) — Open Windows process handle and wrap in blz shared_ptr control block
DataSharedPtrOut* BlzSharedPtr_OpenProcess(DataSharedPtrOut* out, u32 pid) {
    void* handle = WinOpenProcess(0x100441u, 0, pid);
    BlzProcLocal local{};
    InitProcessHolder(reinterpret_cast<ProcessHandleHolder*>(&local));
    local.handle = handle;
    local.pid = pid;

    auto* ctrl = static_cast<DataSharedCtrl*>(blz_alloc_tagged_14020a0e0(
        sizeof(DataSharedCtrl), 0xBu, g_blz_shared_alloc_tag, data_fnv1a(g_blz_shared_alloc_tag), 0x398));
    if (ctrl) {
        ctrl->strong = 1;
        ctrl->weak = 1;
        ctrl->vtbl = g_blz_shared_vtbl;
        CopyProcessHolder(
            reinterpret_cast<ProcessHandleHolder*>(ctrl->payload),
            reinterpret_cast<const ProcessHandleHolder*>(&local));
    }
    out->ctrl = ctrl;
    out->obj = ctrl ? ctrl->payload : nullptr;
    guard_check_icall_nop_1401fe520();
    return out;
}

// 0x1425798D0 (221B) — Drain wakeup bytes from SelectSocketPollSet control socket
i32 SelectSocketPollSet_DrainWakeup(const PollSetObj* self) {
    u8 scratch[16]{};
    while (true) {
        i32 n = ws2_recv_1425d1f38(self->controlSock, scratch, 16, 0);
        if (n > 0) {
            continue;
        }
        if (n == 0) {
            return 0;
        }
        i32 err = WinSockGetLastError();
        if (err == 0x2733) {
            return 0;
        }
        PollSetLogBuf logBuf{};
        logBuf.msg = g_pollset_assert_b;
        logBuf.outPtr = logBuf.storage;
        logBuf.capacity = 0x200u;
        logBuf.severity = 4;
        logBuf.category = g_pollset_cat;
        auto* log = reinterpret_cast<TactLogBuf*>(&logBuf);
        w57b_LogBegin(log, g_pollset_assert_a, 0x1F7);
        FormatSocketErrorToLog(&err, log);
        w57b_LogEnd(log);
        w57b_LogFlush(log);
        return 2;
    }
}

} // namespace wow
