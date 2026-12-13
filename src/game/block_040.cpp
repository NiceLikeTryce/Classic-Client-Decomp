#include "wow/types.h"

namespace wow {

extern void T_sub_140A00A20();
void sub_140A00A20() { T_sub_140A00A20(); }
extern void T_sub_140A14670();
void sub_140A14670() { T_sub_140A14670(); }
extern void T_sub_140A2EED0();
void sub_140A2EED0() { T_sub_140A2EED0(); }

extern u8 g_sub_140A0CB70; extern void T_sub_140A0CB70(void*, u32);
u32 sub_140A0CB70() { T_sub_140A0CB70(&g_sub_140A0CB70, 1); return 0; }

void sub_140A30790(void** p) { u8* o = *reinterpret_cast<u8**>(p); (*reinterpret_cast<void (***)(void*)>(o))[6](o); }

extern u8 g_sub_140A011B0; extern void T_sub_140A011B0();
void sub_140A011B0() { g_sub_140A011B0 = 1; T_sub_140A011B0(); }

extern u32 g_sub_140A0E010; extern void T_sub_140A0E010(void*, u32);
u32 sub_140A0E010(void* a) { T_sub_140A0E010(a, g_sub_140A0E010 == 2); return 1; }

void sub_140A30610(void** p) { u8* o = *reinterpret_cast<u8**>(p); (*reinterpret_cast<void (***)(void*)>(o))[2](o); }

extern u32 g_sub_14171AA70; extern void T_sub_14171AA70(void*, u32);
u32 sub_14171AA70(void* a) { T_sub_14171AA70(a, g_sub_14171AA70 == 2); return 1; }
extern u8 g_sub_1418C1C50; extern void T_sub_1418C1C50();
void sub_1418C1C50() { g_sub_1418C1C50 = 1; T_sub_1418C1C50(); }

void sub_140A30620(void** p) { u8* o = *reinterpret_cast<u8**>(p); (*reinterpret_cast<void (***)(void*)>(o))[5](o); }

void sub_140A30650(void** p) { u8* o = *reinterpret_cast<u8**>(p); (*reinterpret_cast<void (***)(void*)>(o))[10](o); }

extern void T_sub_140A29C50(u32, u32);
void sub_140A29C50() { T_sub_140A29C50(0, 0); }

extern u8 a1_sub_140A08F00, b1_sub_140A08F00, a2_sub_140A08F00, b2_sub_140A08F00; extern void T_sub_140A08F00(void*, void*);
void sub_140A08F00() { T_sub_140A08F00(&a1_sub_140A08F00, &b1_sub_140A08F00); T_sub_140A08F00(&a2_sub_140A08F00, &b2_sub_140A08F00); }

extern void A_sub_140A08C20(void*); extern void B_sub_140A08C20(void*);
void sub_140A08C20() { u8 buf[0x30]; A_sub_140A08C20(buf); B_sub_140A08C20(buf); }

extern void A_sub_141798400(void*); extern void B_sub_141798400(void*);
void sub_141798400() { u8 buf[0x30]; A_sub_141798400(buf); B_sub_141798400(buf); }
extern void A_sub_141798420(void*); extern void B_sub_141798420(void*);
void sub_141798420() { u8 buf[0x30]; A_sub_141798420(buf); B_sub_141798420(buf); }
extern void A_sub_141819AE0(void*); extern void B_sub_141819AE0(void*);
void sub_141819AE0() { u8 buf[0x30]; A_sub_141819AE0(buf); B_sub_141819AE0(buf); }
extern void A_sub_14181A380(void*); extern void B_sub_14181A380(void*);
void sub_14181A380() { u8 buf[0x30]; A_sub_14181A380(buf); B_sub_14181A380(buf); }
extern void A_sub_141839960(void*); extern void B_sub_141839960(void*);
void sub_141839960() { u8 buf[0x30]; A_sub_141839960(buf); B_sub_141839960(buf); }
extern void A_sub_1419064C0(void*); extern void B_sub_1419064C0(void*);
void sub_1419064C0() { u8 buf[0x30]; A_sub_1419064C0(buf); B_sub_1419064C0(buf); }

extern void A_sub_140A13130(void*);
u32 sub_140A13130(void* a) { if (!a) return 0; A_sub_140A13130(a); return 1; }

extern void* g_sub_140A14680; extern u64 T_sub_140A14680(void*, void*, void*, u32);
u64 sub_140A14680(void* a, void* b, u32 c) { void* d = g_sub_140A14680; if (!d) return 0; return T_sub_140A14680(a, d, b, c); }

extern u8 g_sub_140A13C50; extern void A_sub_140A13C50(void*, u32, void*, u32, u32, u32, u32);

extern void A_sub_140A33A80(u32);

extern u8 A_sub_140A0A490(void*);
u32 sub_140A0A490(void* p) { if (!A_sub_140A0A490(p)) return 0; return 1; }

extern void A_sub_140A05730(); extern u32 g1_sub_140A05730, g2_sub_140A05730, g3_sub_140A05730; extern void T_sub_140A05730(u32, u32, u32); void sub_140A05730(u32 x) { if (x == 3) { A_sub_140A05730(); T_sub_140A05730(g1_sub_140A05730, g2_sub_140A05730, g3_sub_140A05730); } }

extern i32 A_sub_140A06D30(void*, u32); extern u8 g1_sub_140A06D30; extern void B_sub_140A06D30(void*, void*); extern i32 C_sub_140A06D30(void*, u32); extern void* g2_sub_140A06D30; extern void D_sub_140A06D30(void*, i32, u8, u32, u8, u8); u32 sub_140A06D30(void* p) { if (!A_sub_140A06D30(p, 1)) { B_sub_140A06D30(p, &g1_sub_140A06D30); return 0; } D_sub_140A06D30(g2_sub_140A06D30, C_sub_140A06D30(p, 1), 1, 0, 0, 1); return 0; }

extern void A_sub_140A08B00(u8*, u32); extern u8 g_sub_140A08B00; extern void B_sub_140A08B00(void*); void sub_140A08B00(u8* p) { A_sub_140A08B00(p + 0x20, 0); if (g_sub_140A08B00) { struct S { u32 a; u8 b; } s; s.b = 0; B_sub_140A08B00(&s); } }

extern i32 A_sub_140A06CD0(void*, u32); extern u8 g1_sub_140A06CD0; extern void B_sub_140A06CD0(void*, void*); extern i32 C_sub_140A06CD0(void*, u32); extern void* g2_sub_140A06CD0; extern void D_sub_140A06CD0(void*, i32, u8, u32, u8, u8); u32 sub_140A06CD0(void* p) { if (!A_sub_140A06CD0(p, 1)) { B_sub_140A06CD0(p, &g1_sub_140A06CD0); return 0; } D_sub_140A06CD0(g2_sub_140A06CD0, C_sub_140A06CD0(p, 1), 1, 0, 0, 1); return 0; }


extern void A_sub_140A13BC0(void*); extern void B_sub_140A13BC0(void*, u32); void sub_140A13BC0(void** p) { void* rbx = *p; if (rbx) { A_sub_140A13BC0(rbx); B_sub_140A13BC0(rbx, 0x160); *p = nullptr; } }

u32 sub_140A13CD0(u8* p) { return p ? *reinterpret_cast<u32*>(p + 0x1c8) : 0; }


extern u8 g_sub_140A24190; extern void A_sub_140A24190(void*, void*, u32, u32); void sub_140A24190(void** p) { A_sub_140A24190(*p, &g_sub_140A24190, 0xe, 0); *p = nullptr; }


extern void A_sub_140A2A3E0(u32, u32, u8); extern void T_sub_140A2A3E0(); void sub_140A2A3E0() { A_sub_140A2A3E0(1, 0, 1); T_sub_140A2A3E0(); }

extern void* A_sub_140A2DFC0(void*); extern void* B_sub_140A2DFC0(); extern void T_sub_140A2DFC0(void*, u32); void sub_140A2DFC0(void* p) { void* a = p ? A_sub_140A2DFC0(p) : nullptr; if (!a) a = A_sub_140A2DFC0(B_sub_140A2DFC0()); T_sub_140A2DFC0(a, 0); }

extern void (**A_sub_140A32FD0(void*))(void*, void*, void*); void sub_140A32FD0(void* a, void* b, void* c) { void (**r)(void*, void*, void*) = A_sub_140A32FD0(a); r[0](b, c, r[1]); }

extern u8 a_sub_140A011C0; extern u64 b_sub_140A011C0; extern u16 c_sub_140A011C0; extern u8 d_sub_140A011C0; extern void T_sub_140A011C0(); void sub_140A011C0() { a_sub_140A011C0 = 0; b_sub_140A011C0 = 0; c_sub_140A011C0 = 0; d_sub_140A011C0 = 0; T_sub_140A011C0(); }

extern u8* g_sub_140A0C100; extern void A_sub_140A0C100(void*, u64); u32 sub_140A0C100(void* p) { A_sub_140A0C100(p, *reinterpret_cast<u64*>(g_sub_140A0C100 + 0x50)); return 1; }

extern void* g_sub_140A0C120; extern u8 h_sub_140A0C120; extern void A_sub_140A0C120(void*, void*, u8, u32, u8, u8); u32 sub_140A0C120() { A_sub_140A0C120(g_sub_140A0C120, &h_sub_140A0C120, 1, 0, 0, 1); return 0; }

extern void A_sub_140A11660(void**, u32); void sub_140A11660(void* p) { void* x = p; A_sub_140A11660(&x, 1); }


extern u8 A_sub_140A1A4A0(u32); extern u8 B_sub_140A1A4A0(u16); extern u8 C_sub_140A1A4A0(u16); extern u8 D_sub_140A1A4A0(u16); u32 sub_140A1A4A0(u32 c) { if (A_sub_140A1A4A0(c)) return 0; if (B_sub_140A1A4A0(c)) return 1; if (C_sub_140A1A4A0(c)) return 2; return D_sub_140A1A4A0(c) ? 3 : 4; }




extern void A_sub_140A08B70(u8*, u8); extern u8 g_sub_140A08B70; extern void B_sub_140A08B70(u8*); void sub_140A08B70(u8* p) { A_sub_140A08B70(p + 0x20, 1); if (g_sub_140A08B70) { u8 x[8]; x[4] = 0; B_sub_140A08B70(x); } }

extern u8* A_sub_140A2A3C0(); extern u8 g_sub_140A2A3C0; extern void T_sub_140A2A3C0(u8*, u8*, u32); void sub_140A2A3C0() { T_sub_140A2A3C0(A_sub_140A2A3C0(), &g_sub_140A2A3C0, 0); }

extern u8 g_sub_140A3CA50; u8* sub_140A3CA50(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A3CA50; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; return p; }

extern u8 g_sub_140AE3BD0; u8* sub_140AE3BD0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AE3BD0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; return p; }
extern u8 g_sub_140C15420; u8* sub_140C15420(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140C15420; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; return p; }

extern void X_sub_140A13C50(u8*, u64, u8*, u32, u32, u32, u32); extern u8 g_sub_140A13C50; u32 sub_140A13C50(u8* p, u32 d, u8* e) { if (!p || d < 0xb) return 0; X_sub_140A13C50(p, d, &g_sub_140A13C50, e[3], e[2], e[1], e[0]); return 1; }

extern u32 A_sub_140A0C0A0(u8*, u32); extern u8 g_sub_140A0C0A0; extern void B_sub_140A0C0A0(u8*, u8*); extern u32 C_sub_140A0C0A0(u8*, u32); extern u8* h_sub_140A0C0A0; extern void D_sub_140A0C0A0(u8*, u32, u8, u32, u8, u8); u32 sub_140A0C0A0(u8* p) { if (A_sub_140A0C0A0(p, 1) != 1) { B_sub_140A0C0A0(p, &g_sub_140A0C0A0); return 0; } D_sub_140A0C0A0(h_sub_140A0C0A0, C_sub_140A0C0A0(p, 1), 1, 0, 0, 1); return 0; }

extern u64* A_sub_140A2DFF0(u32); extern u64 B_sub_140A2DFF0(u8*); void sub_140A2DFF0(u8* p) { u64* q = A_sub_140A2DFF0(8); if (q) *q = 0; *reinterpret_cast<u64**>(p + 0x38) = q; u8 buf[0x18]; *reinterpret_cast<u64*>(buf) = *reinterpret_cast<u64*>(p + 0x48); *reinterpret_cast<u64*>(buf + 8) = 0; buf[0x10] = 0; *q = B_sub_140A2DFF0(buf); }

extern u8 g_sub_140A0F0C0; extern void f_sub_140A0F0C0(); extern void A_sub_140A0F0C0(u8*, void*, u32, u32, u64); extern void B_sub_140A0F0C0(); void sub_140A0F0C0() { A_sub_140A0F0C0(&g_sub_140A0F0C0, reinterpret_cast<void*>(f_sub_140A0F0C0), 5, 0, 0); B_sub_140A0F0C0(); }

extern void A_sub_140A33A80(u32); u32 sub_140A33A80(u8* p) { if (!*reinterpret_cast<u64*>(p + 8)) A_sub_140A33A80(0xf720007f); return 0; }

void F1_sub_140A08B60(u32);
void sub_140A08B60(u8* c) {
    F1_sub_140A08B60(**(u32**)(c + 0x20));
}

void sub_140A30470(u8** c) {
    (*(void(**)(u8*))(*(u8**)*c + 0x48))(*c);
}

void sub_140A30480(u8** c) {
    (*(void(**)(u8*))(*(u8**)*c + 0x40))(*c);
}

void sub_140A30490(u8** c) {
    (*(void(**)(u8*))(*(u8**)*c + 0x38))(*c);
}

} // namespace wow
