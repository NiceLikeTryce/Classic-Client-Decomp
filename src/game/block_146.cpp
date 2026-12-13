#include "wow/types.h"

namespace wow {

struct Pod16_146 { u64 lo, hi; };
extern void helper_146_a(void* dst, void* src);
extern void helper_146_b(void* dst, void* src);

bool sub_1424B45D0(u8* dst, u8* src) {
    dst[0x20] = src[0x20];
    helper_146_a(dst + 0x28, src + 0x28);
    helper_146_a(dst + 0x40, src + 0x40);
    return true;
}

extern void (*pf_sub_142491620)();
void sub_142491620() { pf_sub_142491620(); }

extern void T_sub_14248D890(void*);
void sub_14248D890(u8* p) { T_sub_14248D890(p + (8)); }

extern void* A_sub_1424962B0(u32); extern void T_sub_1424962B0(void*);
void sub_1424962B0() { T_sub_1424962B0(A_sub_1424962B0(0)); }

extern u8 vt_sub_1424AFA70; extern void A_sub_1424AFA70(void*, u32*); extern void B_sub_1424AFA70(void*, u8*);
u8* sub_1424AFA70(u8* p, void* b, void* c, void* d, u32 e) { *reinterpret_cast<u32*>(p + 0x18) = e; *reinterpret_cast<void**>(p + 8) = b; *reinterpret_cast<void**>(p) = &vt_sub_1424AFA70; *reinterpret_cast<void**>(p + 0x10) = c; u32 x = 0; A_sub_1424AFA70(d, &x); *reinterpret_cast<u32*>(p + 0x20) = x; u8 y = 0; B_sub_1424AFA70(d, &y); p[0x24] = y; return p; }

extern u8 g1_sub_1424B3960, g2_sub_1424B3960; extern void A_sub_1424B3960(void*, void*, i32, u32); extern void B_sub_1424B3960(void*, u32); u8* sub_1424B3960(u8* p, u8 d) { if (*reinterpret_cast<long long*>(p + 0x88) >= 0) { A_sub_1424B3960(*reinterpret_cast<void**>(p + 0x78), &g1_sub_1424B3960, -6, 0); *reinterpret_cast<u64*>(p + 0x78) = 0; } if (*reinterpret_cast<long long*>(p + 0x58) >= 0) { A_sub_1424B3960(*reinterpret_cast<void**>(p + 0x48), &g2_sub_1424B3960, -6, 0); *reinterpret_cast<u64*>(p + 0x48) = 0; } if (d & 1) B_sub_1424B3960(p, 0xa8); return p; }

extern void T_sub_14248DE20(u8*, void*, u32); void sub_14248DE20(u8* p, void* b) { T_sub_14248DE20(p + 8, b, 0); }

u8 sub_1424AA340(u32 c) { return c - 0x2c10 <= 0x50; }

extern u8 g_sub_1424AD7F0; extern void A_sub_1424AD7F0(u8*); extern void B_sub_1424AD7F0(u8*, u8*); u8* sub_1424AD7F0(u8* p, u8* q) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_1424AD7F0; A_sub_1424AD7F0(p + 0x20); p[0x20] = q[0]; p[0x21] = q[1]; B_sub_1424AD7F0(p + 0x28, q + 8); return p; }

extern void A_sub_142494430(u8*, u32, u32); extern void T_sub_142494430(u8*, u32, u32); void sub_142494430(u8* p) { *reinterpret_cast<u32*>(p + 0x14) = 0x1f; *reinterpret_cast<u64*>(p + 0xc) = 0; A_sub_142494430(p, (u32)-1, 0); T_sub_142494430(p, 0x17, 0x3b); }

void F1_sub_1424A4930(u8*, u32, u64);
void sub_1424A4930(u8* c, u64 d) {
    F1_sub_1424A4930(c, *(u32*)(c + 0x28), d);
}

void F1_sub_142494470(u8*, i32, u32);
void F2_sub_142494470(u8*, u32, u32);
void sub_142494470(u8* c) {
    *(u32*)(c + 0x10) = 0xa;
    *(u32*)(c + 0xc) = 0x17;
    *(u32*)(c + 0x14) = 4;
    F1_sub_142494470(c, 0, 0);
    F2_sub_142494470(c, 0, 0);
}

} // namespace wow
