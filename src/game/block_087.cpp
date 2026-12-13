#include "wow/types.h"

namespace wow {

extern void T_sub_1415D7430(u32);
void sub_1415D7430() { T_sub_1415D7430(0x222); }

extern u32 g_sub_1415D7410; extern void T_sub_1415D7410(u32);
void sub_1415D7410(u8* p) { u32 v = **reinterpret_cast<u32**>(p + 0x20); g_sub_1415D7410 = v; T_sub_1415D7410(v); }

extern void T_sub_1415D7440(u32);

extern u8 g_sub_1415F0A90; extern void T_sub_1415F0A90();
void sub_1415F0A90(u8 c, u8 d) { u32 v = g_sub_1415F0A90; if (d) v |= (1u << c); else v &= ~(1u << c); g_sub_1415F0A90 = (u8)v; T_sub_1415F0A90(); }

extern void T_sub_1415E5210(u32, void*, u32);
void sub_1415E5210(u32 a, void* b, u32 c) { if (a && !c) T_sub_1415E5210(a, b, 0); }

extern void T1_sub_1415D7470(u32); extern void T2_sub_1415D7470(u32);

extern u32 g1_sub_1415E3DF0, g3_sub_1415E3DF0; extern u8 g2_sub_1415E3DF0, g4_sub_1415E3DF0; extern u8* A_sub_1415E3DF0(void*, u32, u32, void*); extern u8 B_sub_1415E3DF0(void*);


extern void A_sub_1415C7AD0(u8*); extern void B_sub_1415C7AD0(u8*); u32 sub_1415C7AD0() { u8 buf[0x28]; A_sub_1415C7AD0(buf); B_sub_1415C7AD0(buf); return 0; }

extern u8* g_sub_1415C82D0; extern void T_sub_1415C82D0(void*, void*); void sub_1415C82D0(void* p) { T_sub_1415C82D0(p, *reinterpret_cast<void**>(g_sub_1415C82D0 + 0x290)); }

extern void* A_sub_1415CC730(); extern void B_sub_1415CC730(void*); u32 sub_1415CC730() { void* p = A_sub_1415CC730(); if (p) B_sub_1415CC730(p); return 0; }



extern u8 g_sub_1415D9AF0; extern void A_sub_1415D9AF0(void*, void*); extern u8 T_sub_1415D9AF0(void*, void*); u8 sub_1415D9AF0(void* p, u8 d) { if (d) { A_sub_1415D9AF0(&g_sub_1415D9AF0, p); return 1; } return T_sub_1415D9AF0(&g_sub_1415D9AF0, p); }

extern void* A_sub_14163C000(); extern void B_sub_14163C000(void*); u32 sub_14163C000() { void* p = A_sub_14163C000(); if (p) B_sub_14163C000(p); return 0; }
extern void A_sub_141834380(u8*); extern void B_sub_141834380(u8*); u32 sub_141834380() { u8 buf[0x28]; A_sub_141834380(buf); B_sub_141834380(buf); return 0; }

extern u8 g1_sub_1415E5350, g2_sub_1415E5350, g3_sub_1415E5350; extern i32 A_sub_1415E5350(void*, void*); u32 sub_1415E5350(void* p) { if (!A_sub_1415E5350(p, &g1_sub_1415E5350)) return 0; if (!A_sub_1415E5350(p, &g2_sub_1415E5350)) return 1; return A_sub_1415E5350(p, &g3_sub_1415E5350) ? 3 : 2; }



extern u8 g_sub_1415E7380; extern void A_sub_1415E7380(void*, char*, u32, void*); extern void B_sub_1415E7380(u32, char*); void sub_1415E7380(u64* p) { char buf[0x400]; A_sub_1415E7380(*reinterpret_cast<void**>(p[4]), buf, 0x400, &g_sub_1415E7380); B_sub_1415E7380(0xb5, buf); }

extern void A_sub_1415C6400(u8*, u32); u32 sub_1415C6400(u8* p) { A_sub_1415C6400(p, 1); return 1; }

extern void T_sub_1415D7440(u32); void sub_1415D7440(u8* p) { if (p[0x20] || p[0x21]) T_sub_1415D7440(1); }

extern void T_sub_1415D7470(i32); extern void U_sub_1415D7470(i32); void sub_1415D7470(u8* p) { i32 v = **reinterpret_cast<i32**>(p + 0x20); if (v > 0) T_sub_1415D7470(v); else U_sub_1415D7470(v); }

extern void* g_sub_1415D9FB0; extern void T_sub_1415D9FB0(void*, void*, void*, void*); void sub_1415D9FB0(void* a, void* b, void* c) { if (g_sub_1415D9FB0) T_sub_1415D9FB0(g_sub_1415D9FB0, a, b, c); }



extern u8 a_sub_1415E53B0; extern u8 b_sub_1415E53B0; extern u8 c_sub_1415E53B0; extern u8 d_sub_1415E53B0; void* sub_1415E53B0(u32 k) { switch (k) { case 0: return &a_sub_1415E53B0; case 1: return &b_sub_1415E53B0; case 2: return &c_sub_1415E53B0; default: return &d_sub_1415E53B0; } }


extern i32 a_sub_1415DC9B0; extern i32 A_sub_1415DC9B0(); extern i32 b_sub_1415DC9B0; i32 sub_1415DC9B0() { if (!a_sub_1415DC9B0) return 0; i32 r = b_sub_1415DC9B0 - A_sub_1415DC9B0(); return r > 0 ? r : 0; }


extern void* a_sub_1415E7340; extern void A_sub_1415E7340(void*); extern void* b_sub_1415E7340; extern void B_sub_1415E7340(void*, void*); extern void C_sub_1415E7340(u32); extern void T_sub_1415E7340(u32); void sub_1415E7340() { void* p = a_sub_1415E7340; A_sub_1415E7340(p); B_sub_1415E7340(b_sub_1415E7340, p); C_sub_1415E7340(0); T_sub_1415E7340(1); }

extern u64 A_sub_1415C6CC0(); extern u32 B_sub_1415C6CC0(u8*, u32); extern void C_sub_1415C6CC0(u8*); extern void D_sub_1415C6CC0(u8*); extern void E_sub_1415C6CC0(u8*); u32 sub_1415C6CC0(u8* p) { if (!A_sub_1415C6CC0()) return 0; u8 f = B_sub_1415C6CC0(p, 1) != 0; u8 a[0x28]; C_sub_1415C6CC0(a); a[0x20] = f; D_sub_1415C6CC0(a); u8 b[0x28]; E_sub_1415C6CC0(b); b[0x20] = f; D_sub_1415C6CC0(b); return 0; }

extern void A_sub_1415DB7A0(u8*, i32); void sub_1415DB7A0(u8** p, i32 n) { for (i32 i = 0; i < n; ++i) A_sub_1415DB7A0(p[i], i + 1); A_sub_1415DB7A0(p[n], n); }

extern u8* A_sub_1415DD000(); extern void B_sub_1415DD000(u8, u32); void sub_1415DD000(u8* p) { u8* q = p ? p : A_sub_1415DD000(); u8 a = q ? (*reinterpret_cast<u8**>(q + 0x188))[0xb5] : 0; u8* r = p ? p : A_sub_1415DD000(); u32 b = r ? *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(r + 0xe9a0) + 0x738) : 0; B_sub_1415DD000(a, b); }

extern u32 a_sub_1415E3DF0; extern u32 b_sub_1415E3DF0; extern u8 g_sub_1415E3DF0; extern u8* A_sub_1415E3DF0(u8*, u32, u32, u32*); extern u8 B_sub_1415E3DF0(u8*); u8 sub_1415E3DF0() { u32 d1; if (A_sub_1415E3DF0(&g_sub_1415E3DF0, a_sub_1415E3DF0, 0, &d1)) return 1; u32 d2; u8* a = A_sub_1415E3DF0(&g_sub_1415E3DF0, b_sub_1415E3DF0, 0, &d2); return a && (B_sub_1415E3DF0(a + 8) & 2); }

extern u8* A_sub_1415DC450(); extern u32 g_sub_1415DC450[]; u32 sub_1415DC450(i32 c) { u8* p = A_sub_1415DC450(); if (p && ((*reinterpret_cast<u32*>(p + 0x190) >> 1) & 1)) return *reinterpret_cast<u32*>(p + (long long)c * 4 + 0x19c); return g_sub_1415DC450[c]; }

void F1_sub_1415F6AE0(u8*, u8);
void sub_1415F6AE0(u8* c) { F1_sub_1415F6AE0(c, 1); }

void F1_sub_1415F3090(u8);
void sub_1415F3090() { F1_sub_1415F3090(1); }

} // namespace wow
