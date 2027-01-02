#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x1425E7760
extern void* const g_vtbl_1425E7760[];
// 0x1425E7E10
extern void* const g_vtbl_1425E7E10[];
// 0x1425EC1D8
extern void* const g_vtbl_1425EC1D8[];
// 0x1425EEB20
extern void* const g_vtbl_1425EEB20[];
// 0x1425F1E48
extern void* const g_vtbl_1425F1E48[];
// 0x1425F1E68
extern void* const g_vtbl_1425F1E68[];
// 0x1425F1F48
extern void* const g_vtbl_1425F1F48[];
// 0x1425F3F98
extern void* const g_vtbl_1425F3F98[];
// 0x1426A4440
extern void* const g_vtbl_1426A4440[];
// 0x1426B0690
extern void* const g_vtbl_1426B0690[];
// 0x1426BC8C0
extern void* const g_vtbl_1426BC8C0[];
// 0x1426BE300
extern void* const g_vtbl_1426BE300[];
// 0x1426C4A08
extern void* const g_vtbl_1426C4A08[];
// 0x1426C51B0
extern void* const g_vtbl_1426C51B0[];
} // extern "C"

namespace {
struct ScalarDtorBase {
    void* const* vtable;
};
inline void* DeleteWithVtable(void* obj, std::uint32_t flags, void* const* vtable, std::uint64_t size) {
    reinterpret_cast<ScalarDtorBase*>(obj)->vtable = vtable;
    if ((flags & 1u) != 0) {
        sub_14020A260(obj, size);
    }
    return obj;
}
} // namespace

// 0x140239B30 (43B)
void* CoreDtor_Scalar_140239B30(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425E7760, 8ull);
}

// 0x14023C5C0 (43B)
void* CoreDtor_Scalar_14023C5C0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425E7E10, 72ull);
}

// 0x14023C5F0 (43B)
void* CoreDtor_Scalar_14023C5F0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425E7E10, 56ull);
}

// 0x1402B7660 (43B)
void* CoreDtor_Scalar_1402B7660(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425F1E48, 24ull);
}

// 0x1402B7720 (43B)
void* CoreDtor_Scalar_1402B7720(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425F1E68, 56ull);
}

// 0x1402B77D0 (43B)
void* CoreDtor_Scalar_1402B77D0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425F1E48, 8ull);
}

// 0x1402B8750 (43B)
void* CoreDtor_Scalar_1402B8750(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425F1F48, 8ull);
}

// 0x1402C95B0 (43B)
void* CoreDtor_Scalar_1402C95B0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425F3F98, 8ull);
}

// 0x140365920 (43B)
void* CoreDtor_Scalar_140365920(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 160ull);
}

// 0x140366790 (43B)
void* CoreDtor_Scalar_140366790(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426A4440, 8ull);
}

// 0x1403667E0 (43B)
void* CoreDtor_Scalar_1403667E0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426A4440, 8ull);
}

// 0x14036DCD0 (43B)
void* CoreDtor_Scalar_14036DCD0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 56ull);
}

// 0x14036F160 (43B)
void* CoreDtor_Scalar_14036F160(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 200ull);
}

// 0x14036F1F0 (43B)
void* CoreDtor_Scalar_14036F1F0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 184ull);
}

// 0x14036F220 (43B)
void* CoreDtor_Scalar_14036F220(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 48ull);
}

// 0x14036F250 (43B)
void* CoreDtor_Scalar_14036F250(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 1064ull);
}

// 0x14036F2B0 (43B)
void* CoreDtor_Scalar_14036F2B0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 208ull);
}

// 0x14036F310 (43B)
void* CoreDtor_Scalar_14036F310(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 24ull);
}

// 0x14036F340 (43B)
void* CoreDtor_Scalar_14036F340(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 128ull);
}

// 0x14036F370 (43B)
void* CoreDtor_Scalar_14036F370(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 352ull);
}

// 0x140371FC0 (43B)
void* CoreDtor_Scalar_140371FC0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 576ull);
}

// 0x140371FF0 (43B)
void* CoreDtor_Scalar_140371FF0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 344ull);
}

// 0x140378EE0 (43B)
void* CoreDtor_Scalar_140378EE0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 288ull);
}

// 0x140378F10 (43B)
void* CoreDtor_Scalar_140378F10(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 176ull);
}

// 0x14037F560 (43B)
void* CoreDtor_Scalar_14037F560(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 88ull);
}

// 0x140383590 (43B)
void* CoreDtor_Scalar_140383590(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 368ull);
}

// 0x140386EA0 (43B)
void* CoreDtor_Scalar_140386EA0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 192ull);
}

// 0x14038E280 (43B)
void* CoreDtor_Scalar_14038E280(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 80ull);
}

// 0x14039E170 (43B)
void* CoreDtor_Scalar_14039E170(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 296ull);
}

// 0x14039E1A0 (43B)
void* CoreDtor_Scalar_14039E1A0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 120ull);
}

// 0x14039E200 (43B)
void* CoreDtor_Scalar_14039E200(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 168ull);
}

// 0x1403E0840 (43B)
void* CoreDtor_Scalar_1403E0840(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426B0690, 8ull);
}

// 0x1404746B0 (43B)
void* CoreDtor_Scalar_1404746B0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426BC8C0, 32ull);
}

// 0x14047F320 (43B)
void* CoreDtor_Scalar_14047F320(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426BE300, 24ull);
}

// 0x14047F350 (43B)
void* CoreDtor_Scalar_14047F350(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426BE300, 8ull);
}

// 0x1404CC2D0 (43B)
void* CoreDtor_Scalar_1404CC2D0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426BE300, 32ull);
}

// 0x1404CDD40 (43B)
void* CoreDtor_Scalar_1404CDD40(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426C51B0, 24ull);
}

// 0x1404CDD70 (43B)
void* CoreDtor_Scalar_1404CDD70(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426C51B0, 8ull);
}

// 0x1404CF550 (43B)
void* CoreDtor_Scalar_1404CF550(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426C4A08, 16ull);
}

// 0x1404D0230 (43B)
void* CoreDtor_Scalar_1404D0230(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1426C51B0, 16ull);
}

// 0x142437E80 (43B)
void* CoreDtor_Scalar_142437E80(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EC1D8, 32ull);
}
