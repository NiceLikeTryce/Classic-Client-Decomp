#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x1403A83C0
void sub_1403A83C0(void* dst, const void* src);
// 0x1403AE1D0
void sub_1403AE1D0(void* dst, const void* src);
// 0x1403AE5C0
void sub_1403AE5C0(void* dst, const void* src);
// 0x1403AEC20
void sub_1403AEC20(void* dst, const void* src);
// 0x1403AEF70
void sub_1403AEF70(void* dst, const void* src);
// 0x1403AF280
void sub_1403AF280(void* dst, const void* src);
// 0x1403AF4C0
void sub_1403AF4C0(void* dst, const void* src);
// 0x1403AF650
void sub_1403AF650(void* dst, const void* src);
// 0x1403AF980
void sub_1403AF980(void* dst, const void* src);
// 0x1403AFC10
void sub_1403AFC10(void* dst, const void* src);
// 0x1403B7740
void sub_1403B7740(void* dst, const void* src);
// 0x1403B98A0
void sub_1403B98A0(void* dst, const void* src);
// 0x1403B9BA0
void sub_1403B9BA0(void* dst, const void* src);
// 0x1403BD990
void sub_1403BD990(void* dst, const void* src);
// 0x1403C6C80
void sub_1403C6C80(void* dst, const void* src);
// 0x1403C7040
void sub_1403C7040(void* dst, const void* src);
// 0x1403CB6E0
void sub_1403CB6E0(void* dst, const void* src);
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

// 0x1403A82F0 (49B)
void CoreObj_Assign_1403A82F0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403A83C0);
}

// 0x1403AD7D0 (49B)
void CoreObj_Assign_1403AD7D0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403AE1D0);
}

// 0x1403AD810 (49B)
void CoreObj_Assign_1403AD810(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403AE5C0);
}

// 0x1403AD850 (49B)
void CoreObj_Assign_1403AD850(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403AEC20);
}

// 0x1403AD890 (49B)
void CoreObj_Assign_1403AD890(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403AEF70);
}

// 0x1403AD8D0 (49B)
void CoreObj_Assign_1403AD8D0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403AF280);
}

// 0x1403AD910 (49B)
void CoreObj_Assign_1403AD910(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403AF4C0);
}

// 0x1403AD950 (49B)
void CoreObj_Assign_1403AD950(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403AF650);
}

// 0x1403AD9D0 (49B)
void CoreObj_Assign_1403AD9D0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403AF980);
}

// 0x1403ADA50 (49B)
void CoreObj_Assign_1403ADA50(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403AFC10);
}

// 0x1403B74F0 (49B)
void CoreObj_Assign_1403B74F0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403B7740);
}

// 0x1403B96E0 (49B)
void CoreObj_Assign_1403B96E0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403B98A0);
}

// 0x1403B9720 (49B)
void CoreObj_Assign_1403B9720(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403B9BA0);
}

// 0x1403BD8B0 (49B)
void CoreObj_Assign_1403BD8B0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403BD990);
}

// 0x1403C6A90 (49B)
void CoreObj_Assign_1403C6A90(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403C6C80);
}

// 0x1403C6AD0 (49B)
void CoreObj_Assign_1403C6AD0(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403C7040);
}

// 0x1403CB620 (49B)
void CoreObj_Assign_1403CB620(void* dst, const void* src) {
    AssignVirtualObject(dst, src, &sub_1403CB6E0);
}
