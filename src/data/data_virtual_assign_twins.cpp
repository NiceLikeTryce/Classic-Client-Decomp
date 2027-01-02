#include "wow/data.h"

#include <cstdint>

extern "C" {
// 0x141F043F0
void sub_141F043F0(void* dst, const void* src);
// 0x141F492E0
void sub_141F492E0(void* dst, const void* src);
// 0x141F4F0E0
void sub_141F4F0E0(void* dst, const void* src);
// 0x141F52B70
void sub_141F52B70(void* dst, const void* src);
} // extern "C"

namespace {
struct VirtualAssignable {
    void** vtable;
};
inline void AssignVirtualObject(void* dst, const void* src, void (*copyFn)(void*, const void*)) {
    if (dst == src) {
        return;
    }
    auto* obj = reinterpret_cast<VirtualAssignable*>(dst);
    using ResetFn = void (*)(void*);
    reinterpret_cast<ResetFn>(obj->vtable[3])(dst);
    copyFn(dst, src);
}
} // namespace

// 0x141F04290 (49B)
void DataObj_Assign_141F04290(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_141F043F0);
}

// 0x141F49230 (49B)
void DataObj_Assign_141F49230(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_141F492E0);
}

// 0x141F4ECF0 (49B)
void DataObj_Assign_141F4ECF0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_141F4F0E0);
}

// 0x141F52720 (49B)
void DataObj_Assign_141F52720(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_141F52B70);
}
