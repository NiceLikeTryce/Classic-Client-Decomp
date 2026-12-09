#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void* sub_140ACC9D0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x38);
    return self;
}

void* sub_140ADF6E0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x30);
    return self;
}

} // namespace wow
