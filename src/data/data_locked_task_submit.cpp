#include "wow/data.h"

#include <cstdint>

extern "C" {
// 0x1404E0D10
void sub_1404E0D10(void* mutex);
// 0x1404E0D40
void sub_1404E0D40(void* mutex);
// 0x141F99920
void sub_141F99920(void* queue, void* task);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t flags0, std::int32_t flags1);
// 0x1428C3310
extern void* const g_vtbl_1428C3310[];
// 0x1428C3340
extern void* const g_vtbl_1428C3340[];
// 0x1428C3370
extern void* const g_vtbl_1428C3370[];
// 0x1428C33A0
extern void* const g_vtbl_1428C33A0[];
// 0x1428C3700
extern void* const g_vtbl_1428C3700[];
// 0x1428C3850
extern void* const g_vtbl_1428C3850[];
} // extern "C"

namespace {
struct ScopedTaskOwner {
    std::uint8_t prefix[0xED8];
    std::uint8_t mutexBytes[0x08];
    std::uint8_t taskQueue[0x10];
};
struct PolyTaskObject {
    void** vtable;
};
struct TaskEnvelope {
    std::uintptr_t taggedPtr;
    ScopedTaskOwner* owner;
    std::uint64_t reserved[4];
};
inline void SubmitLockedTask(ScopedTaskOwner* owner, void* const* taskVtable) {
    TaskEnvelope env{};
    env.taggedPtr = reinterpret_cast<std::uintptr_t>(taskVtable);
    env.owner = owner;
    sub_1404E0D10(owner->mutexBytes);
    sub_141F99920(owner->taskQueue, &env);
    sub_1404E0D40(owner->mutexBytes);
    PolyTaskObject* target = ((env.taggedPtr & 1u) != 0)
        ? reinterpret_cast<PolyTaskObject*>(env.taggedPtr & ~static_cast<std::uintptr_t>(1))
        : reinterpret_cast<PolyTaskObject*>(&env);
    if (target != nullptr) {
        using DtorFn = void (*)(void*, std::uint32_t);
        reinterpret_cast<DtorFn>(target->vtable[0])(target, 0u);
        if ((env.taggedPtr & 1u) != 0) {
            sub_14020B190(reinterpret_cast<void*>(env.taggedPtr & ~static_cast<std::uintptr_t>(1)), nullptr, -6, 0);
        }
    }
}
} // namespace

// 0x141FA1C70 (140B)
void DataTask_SubmitLocked_141FA1C70(ScopedTaskOwner* owner) {
    SubmitLockedTask(owner, g_vtbl_1428C3700);
}

// 0x141FA26D0 (140B)
void DataTask_SubmitLocked_141FA26D0(ScopedTaskOwner* owner) {
    SubmitLockedTask(owner, g_vtbl_1428C3310);
}

// 0x141FA2760 (140B)
void DataTask_SubmitLocked_141FA2760(ScopedTaskOwner* owner) {
    SubmitLockedTask(owner, g_vtbl_1428C3340);
}

// 0x141FA4340 (140B)
void DataTask_SubmitLocked_141FA4340(ScopedTaskOwner* owner) {
    SubmitLockedTask(owner, g_vtbl_1428C3370);
}

// 0x141FA43D0 (140B)
void DataTask_SubmitLocked_141FA43D0(ScopedTaskOwner* owner) {
    SubmitLockedTask(owner, g_vtbl_1428C3850);
}

// 0x141FA4C20 (140B)
void DataTask_SubmitLocked_141FA4C20(ScopedTaskOwner* owner) {
    SubmitLockedTask(owner, g_vtbl_1428C33A0);
}
