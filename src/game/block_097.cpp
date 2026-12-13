#include "wow/types.h"

namespace wow {

extern void T_sub_1418667A0();
void sub_1418667A0() { T_sub_1418667A0(); }

extern void T_sub_141873920();
void sub_141873920() { T_sub_141873920(); }

extern u64 g_sub_141846110; extern void T_sub_141846110(u64);
void sub_141846110(u8* p) { u64 v = **reinterpret_cast<u64**>(p + 0x20); g_sub_141846110 = v; T_sub_141846110(v); }

extern u8 g1_sub_14186CF00, g2_sub_14186CF00, g3_sub_14186CF00; extern void A_sub_14186CF00(u8, u8, void*); extern void B_sub_14186CF00();
void sub_14186CF00(u8 c, void* d) { A_sub_14186CF00(g1_sub_14186CF00, c, d); g2_sub_14186CF00 = c; if (c && g3_sub_14186CF00) B_sub_14186CF00(); }

extern u64 g1_sub_141848C40, g2_sub_141848C40; extern void T_sub_141848C40(u64*, u32); void sub_141848C40(u64, u64* p, u64, u32 f) { if (!f && p[0] == g1_sub_141848C40 && p[1] == g2_sub_141848C40) T_sub_141848C40(p, 1); }


extern void A_sub_141854140(void*); extern u8 g_sub_141854140; extern void T_sub_141854140(void*, void*, u32); void sub_141854140(void* p) { A_sub_141854140(p); T_sub_141854140(p, &g_sub_141854140, 0xd); }

extern u64 g1_sub_141860540, g2_sub_141860540, g3_sub_141860540, g4_sub_141860540; extern void A_sub_141860540(); void sub_141860540() { A_sub_141860540(); g1_sub_141860540 = 0; g2_sub_141860540 = 0; g3_sub_141860540 = 0; g4_sub_141860540 = 0; }



extern void* A_sub_14187C990(); extern void B_sub_14187C990(void*, u32, u8); extern u32 g1_sub_14187C990, g2_sub_14187C990, g3_sub_14187C990, g4_sub_14187C990, g5_sub_14187C990, g6_sub_14187C990; u32 sub_14187C990() { void* p = A_sub_14187C990(); g1_sub_14187C990 = 0; g2_sub_14187C990 = -1; g3_sub_14187C990 = -1; g4_sub_14187C990 = -1; g5_sub_14187C990 = -1; g6_sub_14187C990 = -1; if (p) B_sub_14187C990(p, 0, 1); return 0; }

extern void* A_sub_14184FCE0(); extern u32 g_sub_14184FCE0; extern void B_sub_14184FCE0(void*, i32, u32); void sub_14184FCE0() { B_sub_14184FCE0(A_sub_14184FCE0(), -10000, g_sub_14184FCE0); g_sub_14184FCE0 = 0xfffffffe; }


extern u32 g_sub_141879A80; extern u32 h_sub_141879A80; u8 sub_141879A80() { return g_sub_141879A80 || h_sub_141879A80; }


extern u8* A_sub_1418504E0(); extern u8 g_sub_1418504E0[]; u32 sub_1418504E0() { u8* p = A_sub_1418504E0(); u32 mask = p ? (1u << (*reinterpret_cast<u8**>(p + 0x188))[0xb5]) : 0; u32 i = 0; u8* q = g_sub_1418504E0; for (u32 n = 0xd; n; --n, q += 0x30) { if (*reinterpret_cast<u32*>(q + 4) == 3) break; u32 v = *reinterpret_cast<u32*>(q); if (v && !(mask & v)) break; ++i; } return i; }

u8 sub_1418715B0(u8* p, u8* q) { if (*reinterpret_cast<u32*>(q + 4)) return 0; u64 n = *reinterpret_cast<u64*>(p + 0x20); if (*reinterpret_cast<u64*>(q + 0x10) != n) return 0; u32* a = *reinterpret_cast<u32**>(p + 0x18); u32* b = *reinterpret_cast<u32**>(q + 8); for (u32 i = 0; i < n; ++i) if (a[i] != b[i]) return 0; return 1; }

extern void A_sub_141870960(u8*, u8*, u8*); void sub_141870960(u32* p, u8* q) { struct { u32 a; u8 b; } s = { p[0xa], 1 }; u32 d = 0; A_sub_141870960(q, reinterpret_cast<u8*>(&s), reinterpret_cast<u8*>(&d)); }

u32 sub_1418501C0(u8* c) {
    u64 d = *(u64*)(c + 8);
    return ((u8)(d >> 0x3a) == 0xb) ? ((u32)(d >> 6) & 0x7fffff) : 0;
}

} // namespace wow
