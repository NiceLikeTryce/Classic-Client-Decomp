#include "wow/data.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x1425F3F98
extern void* const g_vtbl_1425F3F98[];
// 0x1427D4FA0
extern void* const g_vtbl_1427D4FA0[];
// 0x142803AD0
extern void* const g_vtbl_142803AD0[];
// 0x1428B9938
extern void* const g_vtbl_1428B9938[];
// 0x1428BBAA0
extern void* const g_vtbl_1428BBAA0[];
// 0x1428C1360
extern void* const g_vtbl_1428C1360[];
// 0x1428C1498
extern void* const g_vtbl_1428C1498[];
// 0x1428C1C78
extern void* const g_vtbl_1428C1C78[];
// 0x1428C2870
extern void* const g_vtbl_1428C2870[];
// 0x14290A200
extern void* const g_vtbl_14290A200[];
// 0x14290F300
extern void* const g_vtbl_14290F300[];
// 0x14291FE60
extern void* const g_vtbl_14291FE60[];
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

// 0x141F567F0 (43B)
void* DataDtor_Scalar_141F567F0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1428B9938, 8ull);
}

// 0x141F70100 (43B)
void* DataDtor_Scalar_141F70100(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1428BBAA0, 8ull);
}

// 0x141F70130 (43B)
void* DataDtor_Scalar_141F70130(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1427D4FA0, 8ull);
}

// 0x141F7F350 (43B)
void* DataDtor_Scalar_141F7F350(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1428C1360, 8ull);
}

// 0x141F80AA0 (43B)
void* DataDtor_Scalar_141F80AA0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1428C1498, 8ull);
}

// 0x141F8D7B0 (43B)
void* DataDtor_Scalar_141F8D7B0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_142803AD0, 32ull);
}

// 0x141F8D7E0 (43B)
void* DataDtor_Scalar_141F8D7E0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1428C1C78, 8ull);
}

// 0x141F9C630 (43B)
void* DataDtor_Scalar_141F9C630(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1428C2870, 8ull);
}

// 0x142131750 (43B)
void* DataDtor_Scalar_142131750(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_14290A200, 16ull);
}

// 0x142162C10 (43B)
void* DataDtor_Scalar_142162C10(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_14290F300, 8ull);
}

// 0x142164420 (43B)
void* DataDtor_Scalar_142164420(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425F3F98, 256ull);
}

// 0x1422280D0 (43B)
void* DataDtor_Scalar_1422280D0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_14291FE60, 8ull);
}
