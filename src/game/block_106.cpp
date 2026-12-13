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
void sub_141A939B0(u8* p) { if (--g1_sub_141A939B0 == 0) { A_sub_141A939B0(0, (void*)&sub_141A939B0); B_sub_141A939B0(0, (void*)&sub_141A939B0); C_sub_141A939B0(0, (void*)&sub_141A939B0); D_sub_141A939B0(&g2_sub_141A939B0); E_sub_141A939B0(p + 0x28, 1); F_sub_141A939B0(p + 0xc0); T_sub_141A939B0(p + 0x50); } }

extern void A_sub_141A92EB0(void*); void sub_141A92EB0(u8* p) { A_sub_141A92EB0(p + 0x36030); u8* r8 = *reinterpret_cast<u8**>(p); if (r8) { u64 rdx = *reinterpret_cast<u64*>(p + 8); u64 rcx = (rdx & 1) || !rdx ? (rdx & ~1ULL) : (u64)(long long)(i32)((u32)(u64)p - *reinterpret_cast<u32*>(r8 + 8)) + rdx; *reinterpret_cast<void**>(rcx) = r8; *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p) + 8) = *reinterpret_cast<u64*>(p + 8); *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; } }

u8* sub_141A83780(u8* p) { *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 4) = 0; *reinterpret_cast<u32*>(p + 0xc) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; return p; }

extern void A_sub_141A83940(u32, u32, u32, u32, u8); void sub_141A83940(u32 a, u8 b) { A_sub_141A83940(0, a, b, 0, 1); }

extern void T_sub_141A8E060(void*); void sub_141A8E060(u8* p, u32 i, u32 j) { T_sub_141A8E060(*reinterpret_cast<void**>(*reinterpret_cast<u8***>(*reinterpret_cast<u8**>(p + i * 8 + 0x70))[j] + 0x78)); }

extern void A_sub_141A90680(u32, void*); extern void B_sub_141A90680(void*); void sub_141A90680(u8* p) { void* q = *reinterpret_cast<void**>(p + 0x1c0); if (q) { A_sub_141A90680(1, q); *reinterpret_cast<void**>(p + 0x1c0) = nullptr; } u32 n = *reinterpret_cast<u32*>(p + 0x190); void** arr = *reinterpret_cast<void***>(p + 0x180); for (u32 i = 0; i < n; ++i) { if (arr[i]) B_sub_141A90680(arr[i]); } }

u8 sub_141A91400(u32* p) { return (p[0xb8/4] >> 8) & 1; }

extern u8 g1_sub_141A97DA0, g2_sub_141A97DA0; extern void A_sub_141A97DA0(void*); extern void T_sub_141A97DA0(void*); void sub_141A97DA0() { A_sub_141A97DA0(&g1_sub_141A97DA0); T_sub_141A97DA0(&g2_sub_141A97DA0); }

extern void T_sub_141AB2190(u8*); void sub_141AB2190(u8* p, u32 id, u32 b) { u8** arr = reinterpret_cast<u8**>(p + 0x28); for (u32 i = 0; i < 0x18; ++i) { u8* q = arr[i]; if (!q) break; if (*reinterpret_cast<u32*>(q + 0x7c) == id) { if (q != arr[0]) { q[0x84] = (q[0x84] & 0xfb) | (b ? 4 : 0); T_sub_141AB2190(p); } return; } } }

extern void A_sub_141AB3580(u8*, void*, u32); extern void B_sub_141AB3580(u8*, void*, u32); extern void C_sub_141AB3580(u8*); void sub_141AB3580(void* a, void* b) { u8 buf[0x150]; A_sub_141AB3580(buf, a, 0); B_sub_141AB3580(buf, b, 0); C_sub_141AB3580(buf); }

} // namespace wow
