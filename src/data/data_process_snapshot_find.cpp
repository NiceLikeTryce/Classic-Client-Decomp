// Clean Tier 1 data reconstruction: find process handle by executable name and wrap in shared_ptr.

#include "wow/data.h"

#include <cstdint>
#include <intrin.h>

using namespace wow;

struct ProcessEntry32A {
    u32 dwSize;
    u32 cntUsage;
    u32 th32ProcessID;
    u64 th32DefaultHeapID;
    u32 th32ModuleID;
    u32 cntThreads;
    u32 th32ParentProcessID;
    i32 pcPriClassBase;
    u32 dwFlags;
    char szExeFile[260];
};

struct ModuleEntry32A {
    u32 dwSize;
    u32 th32ModuleID;
    u32 th32ProcessID;
    u32 glblcntUsage;
    u32 proccntUsage;
    u8* modBaseAddr;
    u32 modBaseSize;
    void* hModule;
    char szModule[256];
    char szExePath[260];
};

struct ProcessHandleHolder {
    u32 pid;
    u32 pad04;
    void* handle;
};

struct SharedControlBlockVtbl {
    u64 slot00;
    u64 slot08;
    void (*destroyObj)(void* self);
    void (*destroySelf)(void* self);
};

struct ProcessSharedControlBlock {
    const SharedControlBlockVtbl* vtbl;
    volatile i32 strongCount;
    volatile i32 weakCount;
    ProcessHandleHolder payload;
};

struct OptionalSharedProcessHandle {
    ProcessHandleHolder* ptr;
    ProcessSharedControlBlock* ctrl;
    u8 hasValue;
};

extern const char g_sharedPtrSourceFile[];               // 0x1425EFE10
extern const SharedControlBlockVtbl g_processCtrlVtbl;   // 0x142924A10

extern "C" u32 WinGetModuleFileNameA(void* mod, char* buf, u32 size);                // 0x1425D10D8
extern "C" void* WinCreateToolhelp32Snapshot(u32 flags, u32 pid);                    // 0x1404F6755
extern "C" i32 WinProcess32First(void* snap, ProcessEntry32A* pe);                   // 0x1404F68CF
extern "C" i32 WinProcess32Next(void* snap, ProcessEntry32A* pe);                    // 0x1404F68D5
extern "C" i32 WinModule32First(void* snap, ModuleEntry32A* me);                     // 0x1404F6767
extern "C" i32 WinModule32Next(void* snap, ModuleEntry32A* me);                      // 0x1404F676D
extern "C" i32 w93d_stricmp_14050f884(const char* a, const char* b); // 0x14050F884
static inline i32 Adapt_CrtStricmp(const char* _a0, const char* _a1) { return w93d_stricmp_14050f884(_a0, _a1); }
extern "C" i32 WinCloseHandle(void* handle);                                         // 0x1425D1018
extern "C" void* WinOpenProcess(u32 access, i32 inherit, u32 pid);                   // 0x1425D1448
extern "C" void InitProcessHolder(ProcessHandleHolder* holder);                      // 0x1404E0AD0
extern "C" void CopyProcessHolder(ProcessHandleHolder* dst, const ProcessHandleHolder* src); // 0x1404E0AA0
extern "C" void guard_check_icall_nop_1401fe520(); // 0x1401FF120
static inline void DestroyProcessHolderNoop(ProcessHandleHolder*) { guard_check_icall_nop_1401fe520(); }
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0

static inline u32 HashSharedPtrFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x14226D8F0 (586B)
OptionalSharedProcessHandle* OpenMatchingProcessByExeName(
    OptionalSharedProcessHandle* outResult,
    const char* exeName) {
    char selfPath[0x3E8];
    WinGetModuleFileNameA(nullptr, selfPath, 0x3E8);

    void* snap = WinCreateToolhelp32Snapshot(0x0A, 0); // TH32CS_SNAPPROCESS | TH32CS_SNAPMODULE
    ProcessEntry32A pe{};
    pe.dwSize = sizeof(ProcessEntry32A);
    bool found = false;

    if (WinProcess32First(snap, &pe) == 1) {
        while (WinProcess32Next(snap, &pe) == 1) {
            if (Adapt_CrtStricmp(pe.szExeFile, exeName) != 0) {
                continue;
            }
            ModuleEntry32A me{};
            me.dwSize = sizeof(ModuleEntry32A);
            if (WinModule32First(snap, &me) != 0) {
                do {
                    if (Adapt_CrtStricmp(me.szExePath, selfPath) == 0) {
                        found = true;
                        break;
                    }
                } while (WinModule32Next(snap, &me) != 0);
            }
            if (found) {
                break;
            }
        }
    }

    WinCloseHandle(snap);
    if (!found) {
        outResult->hasValue = 0;
        return outResult;
    }

    void* procHandle = WinOpenProcess(0x100441, 0, pe.th32ProcessID);
    ProcessHandleHolder tmp{};
    InitProcessHolder(&tmp);
    tmp.pid = pe.th32ProcessID;
    tmp.handle = procHandle;

    auto* ctrl = static_cast<ProcessSharedControlBlock*>(
        blz_alloc_tagged_14020a0e0(0x28, 0x0B, g_sharedPtrSourceFile, HashSharedPtrFile(g_sharedPtrSourceFile + 1), 0x398));
    if (ctrl == nullptr) {
        DestroyProcessHolderNoop(&tmp);
        outResult->ptr = reinterpret_cast<ProcessHandleHolder*>(0x10);
        outResult->ctrl = nullptr;
        outResult->hasValue = 1;
        return outResult;
    }

    ctrl->vtbl = &g_processCtrlVtbl;
    ctrl->strongCount = 1;
    ctrl->weakCount = 1;
    CopyProcessHolder(&ctrl->payload, &tmp);
    DestroyProcessHolderNoop(&tmp);

    outResult->ctrl = ctrl;
    outResult->ptr = &ctrl->payload;
    long cur = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&ctrl->strongCount), 0, 0);
    bool locked = false;
    while (cur != 0) {
        long prev = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&ctrl->strongCount), cur + 1, cur);
        if (prev == cur) {
            locked = true;
            break;
        }
        cur = prev;
    }
    if (!locked) {
        outResult->ptr = nullptr;
    }
    outResult->hasValue = 1;

    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ctrl->strongCount), -1) == 1) {
        ctrl->vtbl->destroyObj(ctrl);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ctrl->weakCount), -1) == 1) {
            ctrl->vtbl->destroySelf(ctrl);
        }
    }
    return outResult;
}
