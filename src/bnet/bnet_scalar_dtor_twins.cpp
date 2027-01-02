#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x1425EEB20
extern void* const g_vtbl_1425EEB20[];
// 0x14276F640
extern void* const g_vtbl_14276F640[];
// 0x1428310C8
extern void* const g_vtbl_1428310C8[];
// 0x142831118
extern void* const g_vtbl_142831118[];
// 0x142831F70
extern void* const g_vtbl_142831F70[];
// 0x1428365A8
extern void* const g_vtbl_1428365A8[];
// 0x142858ED8
extern void* const g_vtbl_142858ED8[];
// 0x142859E58
extern void* const g_vtbl_142859E58[];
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

// 0x141AC0A30 (43B)
void* BnetDtor_Scalar_141AC0A30(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1428310C8, 24ull);
}

// 0x141AC0A60 (43B)
void* BnetDtor_Scalar_141AC0A60(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1428310C8, 8ull);
}

// 0x141AC4750 (43B)
void* BnetDtor_Scalar_141AC4750(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_142831118, 8ull);
}

// 0x141B04C50 (43B)
void* BnetDtor_Scalar_141B04C50(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_142831F70, 24ull);
}

// 0x141BD57C0 (43B)
void* BnetDtor_Scalar_141BD57C0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 96ull);
}

// 0x141C13F60 (43B)
void* BnetDtor_Scalar_141C13F60(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1428365A8, 16ull);
}

// 0x141C43D40 (43B)
void* BnetDtor_Scalar_141C43D40(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 32ull);
}

// 0x141C52170 (43B)
void* BnetDtor_Scalar_141C52170(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_14276F640, 16ull);
}

// 0x141C7C220 (43B)
void* BnetDtor_Scalar_141C7C220(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_142858ED8, 336ull);
}

// 0x141D52B30 (43B)
void* BnetDtor_Scalar_141D52B30(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_142859E58, 128ull);
}
