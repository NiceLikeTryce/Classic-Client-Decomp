#include "wow/types.h"

namespace wow {

extern void T_sub_141541040();
void sub_141541040() { T_sub_141541040(); }

extern u32 g_sub_1415686B0; extern void T_sub_1415686B0(u32);
void sub_1415686B0(u32 a) { g_sub_1415686B0 = a; T_sub_1415686B0(a); }

void sub_141543140(u8* a, void* b, void** c, void** d) { reinterpret_cast<void (*)(void*, void*, void*)>(*reinterpret_cast<void**>(a + 8))(b, *c, *d); }

void sub_141543160(u8* a, u32* b) { reinterpret_cast<void (*)(u32)>(*reinterpret_cast<void**>(a + 8))(*b); }

extern void A_sub_141548D40(); extern void B_sub_141548D40(); extern void T_sub_141548D40(); void sub_141548D40() { A_sub_141548D40(); B_sub_141548D40(); T_sub_141548D40(); }

extern u8 g1_sub_141553DD0; extern u32 g2_sub_141553DD0; extern void T_sub_141553DD0(u32, u32, u32, u32); void sub_141553DD0(u32 d) { g1_sub_141553DD0 = 1; T_sub_141553DD0(g2_sub_141553DD0, d, 0, 0); }

extern u8 g1_sub_141567060, g2_sub_141567060, g3_sub_141567060, g4_sub_141567060; extern void A_sub_141567060(u8); extern void T_sub_141567060(); void sub_141567060(u8 c) { if (c && !g1_sub_141567060) A_sub_141567060(1); g4_sub_141567060 = (c != g2_sub_141567060); g3_sub_141567060 = c; T_sub_141567060(); }

extern void A_sub_141569580(i32, i32, i32, i32, u8); extern void B_sub_141569580(); extern void T_sub_141569580(); void sub_141569580() { A_sub_141569580(-1, -1, -1, -1, 0); B_sub_141569580(); T_sub_141569580(); }


extern u8 a_sub_141548D60; extern u8 b_sub_141548D60; extern u8 c_sub_141548D60; extern void f1_sub_141548D60(); extern void f2_sub_141548D60(); extern void f3_sub_141548D60(); extern void A_sub_141548D60(void*, void*); void sub_141548D60() { A_sub_141548D60(&a_sub_141548D60, reinterpret_cast<void*>(f1_sub_141548D60)); A_sub_141548D60(&b_sub_141548D60, reinterpret_cast<void*>(f2_sub_141548D60)); A_sub_141548D60(&c_sub_141548D60, reinterpret_cast<void*>(f3_sub_141548D60)); }


extern void A_sub_141548C10(u8); extern void B_sub_141548C10(u32); extern void C_sub_141548C10(u8); extern void D_sub_141548C10(); extern void E_sub_141548C10(); extern void F_sub_141548C10(); extern void G_sub_141548C10(); extern u8 a_sub_141548C10, b_sub_141548C10, c_sub_141548C10; extern void f1_sub_141548C10(), f2_sub_141548C10(), f3_sub_141548C10(); extern void H_sub_141548C10(u8*, void*, u32); void sub_141548C10() { A_sub_141548C10(1); B_sub_141548C10(0xc8); C_sub_141548C10(1); D_sub_141548C10(); E_sub_141548C10(); F_sub_141548C10(); G_sub_141548C10(); H_sub_141548C10(&a_sub_141548C10, reinterpret_cast<void*>(f1_sub_141548C10), 0); H_sub_141548C10(&b_sub_141548C10, reinterpret_cast<void*>(f2_sub_141548C10), 0); H_sub_141548C10(&c_sub_141548C10, reinterpret_cast<void*>(f3_sub_141548C10), 0); }

extern void A_sub_141547E40(u8); extern void B_sub_141547E40(u8); extern u8* g_sub_141547E40; void sub_141547E40(u8 f) { u8 b = f ? 1 : (g_sub_141547E40 && *reinterpret_cast<u32*>(g_sub_141547E40 + 0x5c) ? 1 : 0); A_sub_141547E40(b); B_sub_141547E40(b); }

struct E_sub_141554C00 { u8 p[20]; };
void F1_sub_141554C00(E_sub_141554C00*, E_sub_141554C00*, long long, u8);
void sub_141554C00(E_sub_141554C00* c, E_sub_141554C00* d, u8 r8) { F1_sub_141554C00(c, d, d - c, r8); }

} // namespace wow
