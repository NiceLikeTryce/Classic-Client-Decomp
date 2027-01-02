#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x141D900B0
void sub_141D900B0(void* dst, const void* src);
// 0x141E659B0
void sub_141E659B0(void* dst, const void* src);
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

// 0x141D8FFA0 (49B)
void BnetObj_Assign_141D8FFA0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_141D900B0);
}

// 0x141E65900 (49B)
void BnetObj_Assign_141E65900(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_141E659B0);
}
