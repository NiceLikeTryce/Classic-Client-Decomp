#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void* sub_140C213D0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x17f0);
    }
    return self;
}

extern void T_sub_140C21DF0();
void sub_140C21DF0() { T_sub_140C21DF0(); }

extern void T_sub_140C39A60();
void sub_140C39A60() { T_sub_140C39A60(); }

extern void T_sub_140C39EA0(void*, void*);
bool sub_140C39EA0(u8* d, u8* s) { *reinterpret_cast<u32*>(d) = *reinterpret_cast<u32*>(s); *reinterpret_cast<u32*>(d + 4) = *reinterpret_cast<u32*>(s + 4); *reinterpret_cast<u64*>(d + 0x20) = *reinterpret_cast<u64*>(s + 0x20); *reinterpret_cast<u32*>(d + 0x28) = *reinterpret_cast<u32*>(s + 0x28); *reinterpret_cast<u32*>(d + 0x2c) = *reinterpret_cast<u32*>(s + 0x2c); *reinterpret_cast<u64*>(d + 0x30) = *reinterpret_cast<u64*>(s + 0x30); T_sub_140C39EA0(d + 8, s + 8); return true; }

extern void T_sub_140C171B0(void*, void*, u32);
bool sub_140C171B0(u8* a, u8* b) { *reinterpret_cast<u32*>(a + 0x20) = *reinterpret_cast<u32*>(b + 0x20); u8 f = b[0x24]; a[0x24] = f; if (f) T_sub_140C171B0(a + 0x28, b + 0x28, 0x1350); return true; }

} // namespace wow
