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

extern void A_sub_140C04190(void*, u8*); u8 sub_140C04190(u8* p, u8* d) { u8 b = 0; A_sub_140C04190(d, &b); *p = b; return *reinterpret_cast<u32*>(d + 0x1c) <= *reinterpret_cast<u32*>(d + 0x18); }

u8 sub_140C134F0(u32 x) { return (u32)(x - 0x290e) <= 0x12; }


extern u8 vt_sub_140C1E8A0; extern void A_sub_140C1E8A0(void*); u8* sub_140C1E8A0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &vt_sub_140C1E8A0; A_sub_140C1E8A0(p + 0x20); p[0x23c9] = 0; *reinterpret_cast<u64*>(p + 0x2830) = 0; return p; }


extern void A_sub_140C16E20(u8*, u8*); u8 sub_140C16E20(u8* p, u8* q) { A_sub_140C16E20(p + 0x20, q + 0x20); u8* dst = p + 0x38; u8* src = q + 0x38; u64 n = 0x3f; while (1) { u8 c = *src++; *dst++ = c; if (!c) break; if (--n == 0) { *dst = 0; break; } } return 1; }

extern u8 A_sub_140C1A110(u8*); u8 sub_140C1A110(u8* p) { if (*reinterpret_cast<u32*>(p + 0x38) != 0 && *reinterpret_cast<u32*>(p + 0x38) != 1) return 0; i32 n = *reinterpret_cast<i32*>(p + 8); for (i32 i = 0; i < n; ++i) if (!A_sub_140C1A110(*reinterpret_cast<u8**>(p) + ((long long)i << 7))) return 0; return 1; }

struct E_sub_140C2D7F0 { u8 p[1200]; };
long long sub_140C2D7F0(E_sub_140C2D7F0* c, E_sub_140C2D7F0* d) { return d - c; }

struct E_sub_140C30110 { u8 p[0x4b0]; };
void F1_sub_140C30110(E_sub_140C30110*, E_sub_140C30110*, long long);
E_sub_140C30110* sub_140C30110(E_sub_140C30110* c, E_sub_140C30110* d, E_sub_140C30110* r8) {
    long long sz = (d - c) * sizeof(E_sub_140C30110);
    F1_sub_140C30110(r8, c, sz);
    return (E_sub_140C30110*)((u8*)r8 + sz);
}

} // namespace wow
