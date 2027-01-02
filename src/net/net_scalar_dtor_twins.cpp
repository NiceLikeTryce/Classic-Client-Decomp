#include "wow/net.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x1425EEB20
extern void* const g_vtbl_1425EEB20[];
// 0x1429781A0
extern void* const g_vtbl_1429781A0[];
// 0x142978CB8
extern void* const g_vtbl_142978CB8[];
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

// 0x14252FDF0 (43B)
void* NetDtor_Scalar_14252FDF0(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1429781A0, 120ull);
}

// 0x14252FE20 (43B)
void* NetDtor_Scalar_14252FE20(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1429781A0, 152ull);
}

// 0x142542990 (43B)
void* NetDtor_Scalar_142542990(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_142978CB8, 8ull);
}

// 0x142545A70 (43B)
void* NetDtor_Scalar_142545A70(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_142978CB8, 16ull);
}

// 0x14254A340 (43B)
void* NetDtor_Scalar_14254A340(void* self, std::uint32_t flags) {
    return DeleteWithVtable(self, flags, g_vtbl_1425EEB20, 24ull);
}
