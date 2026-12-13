#include "wow/types.h"

namespace wow {

extern void T_sub_141A91410(void*);
void sub_141A91410(u8* p) { T_sub_141A91410(p + (188)); }
extern void T_sub_141AA3FE0(void*);
void sub_141AA3FE0(u8* p) { T_sub_141AA3FE0(p + (8)); }

extern void T_sub_141AADC50(void*);
void sub_141AADC50(u8* p) { T_sub_141AADC50(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x10) + 0x48)); }

extern void T_sub_141AADDB0(void*);
void sub_141AADDB0(u8* p) { T_sub_141AADDB0(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x10) + 0x48)); }

extern void A_sub_141A83920(u32, u32, u32, u32, u8);
void sub_141A83920(u32 a, u8 b) { A_sub_141A83920(0, 0, 0, a, b); }

extern void A_sub_141AA4740(void*, void*); extern void B_sub_141AA4740(void*, void*);
void sub_141AA4740(u8* p) { void* d = *reinterpret_cast<void**>(p + 0x90); *reinterpret_cast<void**>(p + 0x90) = 0; if (d) A_sub_141AA4740(p + 0x90, d); d = *reinterpret_cast<void**>(p + 0x98); *reinterpret_cast<void**>(p + 0x98) = 0; if (d) B_sub_141AA4740(p + 0x98, d); *reinterpret_cast<u64*>(p + 0xa0) = 0; }

extern void A_sub_141A83940(u32, u32, u32, u32, u8);

extern void* g_sub_141AA9B60; extern void A_sub_141AA9B60(void*, u8); extern void F1_sub_141AA9B60(), F2_sub_141AA9B60(), F3_sub_141AA9B60(), F4_sub_141AA9B60(), F5_sub_141AA9B60(), F6_sub_141AA9B60(), F7_sub_141AA9B60(), F8_sub_141AA9B60(), F9_sub_141AA9B60(), F10_sub_141AA9B60(), T_sub_141AA9B60();
void sub_141AA9B60() { if (g_sub_141AA9B60) { A_sub_141AA9B60(&g_sub_141AA9B60, 1); g_sub_141AA9B60 = 0; } F1_sub_141AA9B60(); F2_sub_141AA9B60(); F3_sub_141AA9B60(); F4_sub_141AA9B60(); F5_sub_141AA9B60(); F6_sub_141AA9B60(); F7_sub_141AA9B60(); F8_sub_141AA9B60(); F9_sub_141AA9B60(); F10_sub_141AA9B60(); T_sub_141AA9B60(); }

extern void A_sub_141A92F10(void*);
void sub_141A92F10(u64* p) { A_sub_141A92F10(reinterpret_cast<u8*>(p) + 0x30030); u64 r8 = p[0]; if (r8) { u64 rdx = p[1]; u64* rcx; if ((rdx & 1) || !rdx) rcx = reinterpret_cast<u64*>(rdx & ~1ULL); else rcx = reinterpret_cast<u64*>(rdx + (i32)((u32)(u64)p - *reinterpret_cast<u32*>(r8 + 8))); *rcx = r8; *reinterpret_cast<u64*>(p[0] + 8) = p[1]; p[0] = 0; p[1] = 0; } }

extern i32 g1_sub_141A939B0; extern u8 g2_sub_141A939B0; extern void A_sub_141A939B0(u32, void*); extern void B_sub_141A939B0(u32, void*); extern void C_sub_141A939B0(u32, void*); extern void D_sub_141A939B0(void*); extern void E_sub_141A939B0(void*, u8); extern void F_sub_141A939B0(void*); extern void T_sub_141A939B0(void*);

extern void A_sub_141A92EB0(void*); void sub_141A92EB0(u8* p) { A_sub_141A92EB0(p + 0x36030); u8* r8 = *reinterpret_cast<u8**>(p); if (r8) { u64 rdx = *reinterpret_cast<u64*>(p + 8); u64 rcx = (rdx & 1) || !rdx ? (rdx & ~1ULL) : (u64)(long long)(i32)((u32)(u64)p - *reinterpret_cast<u32*>(r8 + 8)) + rdx; *reinterpret_cast<void**>(rcx) = r8; *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p) + 8) = *reinterpret_cast<u64*>(p + 8); *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; } }

u8* sub_141A83780(u8* p) { *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 4) = 0; *reinterpret_cast<u32*>(p + 0xc) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; return p; }




u8 sub_141A91400(u32* p) { return (p[0xb8/4] >> 8) & 1; }



extern void A_sub_141AB3580(u8*, void*, u32); extern void B_sub_141AB3580(u8*, void*, u32); extern void C_sub_141AB3580(u8*); void sub_141AB3580(void* a, void* b) { u8 buf[0x150]; A_sub_141AB3580(buf, a, 0); B_sub_141AB3580(buf, b, 0); C_sub_141AB3580(buf); }

extern void A_sub_141A83940(u32, u32, u8, u32, u8); void sub_141A83940(u32 c, u8 d) { A_sub_141A83940(0, c, d, 0, 1); }

extern void T_sub_141A8E060(u8*); void sub_141A8E060(u8* p, u32 d, u32 e) { T_sub_141A8E060(*reinterpret_cast<u8**>((*reinterpret_cast<u8***>(p + 0x70 + (u64)d * 8))[e] + 0x78)); }


extern u8 a_sub_141A97DA0; extern u8 b_sub_141A97DA0; extern void T_sub_141A97DA0(void*); void sub_141A97DA0() { T_sub_141A97DA0(&a_sub_141A97DA0); T_sub_141A97DA0(&b_sub_141A97DA0); }


extern void A_sub_141A90680(u32, u64); extern void B_sub_141A90680(u64); void sub_141A90680(u8* p) { u64 v = *reinterpret_cast<u64*>(p + 0x1c0); if (v) A_sub_141A90680(1, v); *reinterpret_cast<u64*>(p + 0x1c0) = 0; u32 n = *reinterpret_cast<u32*>(p + 0x190); if (n) { for (u64 i = 0; i < n; ++i) { u64 x = *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x180) + i * 8); if (x) B_sub_141A90680(x); } } }

extern void A_sub_141A92F70(u8*); void sub_141A92F70(u8* p) { A_sub_141A92F70(p + 0x7030); u8* a = *reinterpret_cast<u8**>(p); if (a) { u64 b = *reinterpret_cast<u64*>(p + 8); u8* dst = (!(b & 1) && b) ? reinterpret_cast<u8*>(b + (i32)((u32)(u64)p - *reinterpret_cast<u32*>(a + 8))) : reinterpret_cast<u8*>(b & ~1ULL); *reinterpret_cast<u8**>(dst) = a; *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p) + 8) = *reinterpret_cast<u64*>(p + 8); } *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; }

extern i32 g_sub_141A939B0; extern u8 a_sub_141A939B0, b_sub_141A939B0, c_sub_141A939B0, d_sub_141A939B0; extern void A_sub_141A939B0(u8*, u32); extern void B_sub_141A939B0(u8*, u32); extern void C_sub_141A939B0(u8*, u32); extern void D_sub_141A939B0(u8*); extern void E_sub_141A939B0(u8*, u8); extern void F_sub_141A939B0(u8*); extern void G_sub_141A939B0(u8*); void sub_141A939B0(u8* p) { if (--g_sub_141A939B0 == 0) { A_sub_141A939B0(&a_sub_141A939B0, 0); B_sub_141A939B0(&b_sub_141A939B0, 0); C_sub_141A939B0(&c_sub_141A939B0, 0); D_sub_141A939B0(&d_sub_141A939B0); } E_sub_141A939B0(p + 0x28, 1); F_sub_141A939B0(p + 0xc0); G_sub_141A939B0(p + 0x50); }

extern u8* A_sub_141A89E90(u32); u8* sub_141A89E90(u8* p, u8* dst, u64 n) { u8* src = p + 0xd0; if (!*src) return A_sub_141A89E90(*reinterpret_cast<u32*>(p + 0x1d4)); u8* d = dst; if (n) { if (--n) { while (1) { u8 c = *src++; *d++ = c; if (!c) return dst; if (--n == 0) break; } } *d = 0; } return dst; }

extern i32 g_sub_141A9CAE0; extern u8 a_sub_141A9CAE0, b_sub_141A9CAE0, c_sub_141A9CAE0, d_sub_141A9CAE0; extern void A_sub_141A9CAE0(u8*, u32); extern void B_sub_141A9CAE0(u8*, u32); extern void C_sub_141A9CAE0(u8*, u32); extern void D_sub_141A9CAE0(u8*); void sub_141A9CAE0() { if (--g_sub_141A9CAE0 == 0) { A_sub_141A9CAE0(&a_sub_141A9CAE0, 0); B_sub_141A9CAE0(&b_sub_141A9CAE0, 0); C_sub_141A9CAE0(&c_sub_141A9CAE0, 0); D_sub_141A9CAE0(&d_sub_141A9CAE0); } }

extern void A_sub_141AB2190(u8*); void sub_141AB2190(u8* p, u32 a, u32 b) { u8** arr = reinterpret_cast<u8**>(p + 0x28); for (u32 i = 0; i < 0x18; ++i) { u8* q = arr[i]; if (q && *reinterpret_cast<u32*>(q + 0x7c) == a) { if (q != arr[0]) { q[0x84] &= 0xfb; if (b) q[0x84] |= 4; A_sub_141AB2190(p); } return; } } }

void F1_sub_141AAE740(u8*, u32);
void sub_141AAE740(u8* c) { F1_sub_141AAE740(c, 0); }

} // namespace wow
