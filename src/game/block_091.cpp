#include "wow/types.h"

namespace wow {

extern u8 g_sub_1416D8080; extern void T_sub_1416D8080(void*, void*);
u8* sub_1416D8080(u8* p) { T_sub_1416D8080(p, &g_sub_1416D8080); return p; }

extern u8 g_sub_1416D80A0; extern void T_sub_1416D80A0(void*, void*);
u8* sub_1416D80A0(u8* p) { T_sub_1416D80A0(p, &g_sub_1416D80A0); return p; }

extern u32 g_sub_1416F6080; extern void T_sub_1416F6080(u32);
void sub_1416F6080(u32 a) { g_sub_1416F6080 = (g_sub_1416F6080 & 0xff00) | a; T_sub_1416F6080(a); }

extern void A_sub_1416FD8A0(); extern void B_sub_1416FD8A0(u8, u32, u32); extern void T_sub_1416FD8A0(u32, u32);
void sub_1416FD8A0() { A_sub_1416FD8A0(); B_sub_1416FD8A0(1, 0, 0); T_sub_1416FD8A0(0, 0); }

extern u32 g1_sub_1416E0980, g2_sub_1416E0980; extern u8 g3_sub_1416E0980[];

extern void* g_sub_1416D4280; extern void* A_sub_1416D4280(void*); void sub_1416D4280(u8* p) { g_sub_1416D4280 = A_sub_1416D4280(*reinterpret_cast<void**>(p + 0x48)); }

extern u64 g1_sub_1416C34C0, g2_sub_1416C34C0, g3_sub_1416C34C0, g4_sub_1416C34C0; void sub_1416C34C0() { g1_sub_1416C34C0 = 0; g2_sub_1416C34C0 = 0; g3_sub_1416C34C0 = 0; g4_sub_1416C34C0 = 0; }

extern u32 g1_sub_1416D3FC0, g2_sub_1416D3FC0; extern void** g3_sub_1416D3FC0; extern void A_sub_1416D3FC0(void*, u32); void sub_1416D3FC0() { i32 n = g1_sub_1416D3FC0 - 1; g2_sub_1416D3FC0 = 0; for (long long i = n; i >= 0; --i) A_sub_1416D3FC0(g3_sub_1416D3FC0[i], 0xc); g3_sub_1416D3FC0 = nullptr; }

extern u32 g1_sub_1416D61A0; extern u8* g2_sub_1416D61A0; i32 sub_1416D61A0(u32 c) { if (c < g1_sub_1416D61A0) return (signed char)g2_sub_1416D61A0[(u64)c * 32 + 0x18]; return 0; }

extern void A_sub_1416D8060(void*, u32); void* sub_1416D8060(void* p) { A_sub_1416D8060(p, 0x385); return p; }


extern u32 g_sub_1416E09B0; void sub_1416E09B0(u8* p) { g_sub_1416E09B0 = **reinterpret_cast<u16**>(p + 0x20); }

extern u32 g1_sub_1416E6A60, g2_sub_1416E6A60; extern u8 g3_sub_1416E6A60[0x400]; void sub_1416E6A60(u32 a, u32 b) { u32 i = g1_sub_1416E6A60; g1_sub_1416E6A60 = a; if (i < g2_sub_1416E6A60) { u32* q = reinterpret_cast<u32*>(g3_sub_1416E6A60 + ((u64)i << 6)); if (q && q[0xf] != b) q[0xf] = b; } }

extern u8 g0_sub_1416F4E00; extern u64 g1_sub_1416F4E00, g2_sub_1416F4E00, g3_sub_1416F4E00, g4_sub_1416F4E00, g5_sub_1416F4E00; extern void A_sub_1416F4E00(void*); extern void B_sub_1416F4E00(); extern void T_sub_1416F4E00(); void sub_1416F4E00() { g1_sub_1416F4E00 = 0; g2_sub_1416F4E00 = 0; g3_sub_1416F4E00 = 0; g4_sub_1416F4E00 = 0; g5_sub_1416F4E00 = 0; A_sub_1416F4E00(&g0_sub_1416F4E00); B_sub_1416F4E00(); T_sub_1416F4E00(); }

extern u32 g_sub_1416F5970; extern void T_sub_1416F5970(); void sub_1416F5970(u32 a, u8 b) { g_sub_1416F5970 = a; if (b) T_sub_1416F5970(); }

extern u8 g_sub_1416FD280; extern void T_sub_1416FD280(void*, void*, u32, void*); void sub_1416FD280(void* a, u8 b, void* c) { T_sub_1416FD280(&g_sub_1416FD280, a, b, c); }

extern u8 A_sub_1416FEF70(); extern void B_sub_1416FEF70(u32); extern u8 g_sub_1416FEF70; void sub_1416FEF70() { if (A_sub_1416FEF70()) B_sub_1416FEF70(0); g_sub_1416FEF70 = 0; }

extern u32 g_sub_1416D6240; extern u8* h_sub_1416D6240; extern u32 t_sub_1416D6240[]; u32 sub_1416D6240(u32 c) { if (c >= g_sub_1416D6240) return 0; signed char k = h_sub_1416D6240[(u64)c * 32 + 0x18]; if ((u8)k > 2) return 0; return t_sub_1416D6240[k]; }


extern u8 g_sub_1416DE080; extern void B_sub_1416DE080(u8*, void*, i32, u32); void sub_1416DE080(u8* p, u8* b) { while (b) { sub_1416DE080(p, *reinterpret_cast<u8**>(b + 8)); u8* nx = *reinterpret_cast<u8**>(b + 0x10); B_sub_1416DE080(b, &g_sub_1416DE080, -6, 0); b = nx; } }

extern void A_sub_1416DEA90(u8*); void sub_1416DEA90(u8* p) { A_sub_1416DEA90(p + 0x20); A_sub_1416DEA90(p); }


extern u32 a_sub_1416D9580; extern u32 A_sub_1416D9580(); extern u32 b_sub_1416D9580; u8 sub_1416D9580() { if (a_sub_1416D9580) return 1; u32 r = A_sub_1416D9580(); return !r || r == b_sub_1416D9580; }

extern u32 a_sub_1416E0980; extern u32 b_sub_1416E0980; extern u8 c_sub_1416E0980[]; void sub_1416E0980(u8* p) { u16 v = **reinterpret_cast<u16**>(p + 0x20); u32 i = a_sub_1416E0980; if (i >= b_sub_1416E0980) return; u8* q = c_sub_1416E0980 + (u64)i * 0x40; if (*reinterpret_cast<u32*>(q + 0x3c) != v) *reinterpret_cast<u32*>(q + 0x3c) = v; }

} // namespace wow
