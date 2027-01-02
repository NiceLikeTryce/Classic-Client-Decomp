#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x142832010
extern void* const g_vtbl_142832010[];
// 0x141B04C40
void sub_141B04C40(void* self);
} // extern "C"

namespace {
struct VtableHolder {
    void* const* vtable;
};
} // namespace

// 0x141B05D60 (62B)
void* BnetVtblMemberDtor_141B05D60(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_142832010;
    sub_141B04C40(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 88ull);
    }
    return self;
}
