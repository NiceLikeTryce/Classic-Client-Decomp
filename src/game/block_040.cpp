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

extern u8 g_rip_142D27E0C;
extern u8 g_rip_142D27E14;
u64 F_140A04CA0_sub_140A00300(u64, u64, u64, u64);
u64 F_141042040_sub_140A00300(u64, u64, u64, u64);
u64 F_141BB21E0_sub_140A00300(u64, u64, u64, u64);
u64 F_141BB2780_sub_140A00300(u64, u64, u64, u64);
u64 F_141BBE660_sub_140A00300(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_140A003E0(u64, u64, u64, u64);
u64 F_141042040_sub_140A003E0(u64, u64, u64, u64);
extern u8 g_rip_14277D6C0;
extern u8 g_rip_14277DE58;
extern u8 g_rip_142D27DE8;
extern u8 g_rip_142D27E00;
u64 F_1402AFD60_sub_140A00870(u64, u64, u64, u64);
u64 F_141042040_sub_140A00870(u64, u64, u64, u64);
u64 F_141C48230_sub_140A00870(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_140A00870(u64, u64, u64, u64);
u64 F_141C5A710_sub_140A00870(u64, u64, u64, u64);
extern u8 g_rip_14277DF08;
extern u8 g_rip_142D27E08;
u64 F_1402AFD60_sub_140A00990(u64, u64, u64, u64);
u64 F_141042040_sub_140A00990(u64, u64, u64, u64);
u64 F_141C48230_sub_140A00990(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_140A00990(u64, u64, u64, u64);
u64 F_141C5A710_sub_140A00990(u64, u64, u64, u64);
extern u8 g_rip_14277DEF0;
extern u8 g_rip_142D27DE4;
extern u8 g_rip_143254938;
u64 F_1402AFD60_sub_140A00D90(u64, u64, u64, u64);
u64 F_140A04CA0_sub_140A00D90(u64, u64, u64, u64);
u64 F_141042040_sub_140A00D90(u64, u64, u64, u64);
u64 F_141BB4410_sub_140A00D90(u64, u64, u64, u64);
u64 F_141C48230_sub_140A00D90(u64, u64, u64, u64);
u64 F_141C59770_sub_140A00D90(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_140A00D90(u64, u64, u64, u64);
u64 F_141C5A710_sub_140A00D90(u64, u64, u64, u64);
u64 F_140A04CA0_sub_140A00E30(u64, u64, u64, u64);
u64 F_141042040_sub_140A00E30(u64, u64, u64, u64);
u64 F_141BB4410_sub_140A00E30(u64, u64, u64, u64);
extern u8 g_rip_142D204E0;
extern u8 g_rip_142D20970;
u64 F_1404FDBDC_sub_140A01FA0(u64, u64, u64, u64);
u64 F_140A01E9D_sub_140A01FA0(u64, u64, u64, u64);
u64 F_1402BA7B0_sub_140A02889(u64, u64, u64, u64);
u64 F_14058F540_sub_140A02889(u64, u64, u64, u64);
u64 F_141BB4370_sub_140A02889(u64, u64, u64, u64);
extern u8 g_rip_142D27DE0;
extern u8 g_rip_142D27E10;
u64 F_14058F540_sub_140A028D0(u64, u64, u64, u64);
u64 F_14058F700_sub_140A028D0(u64, u64, u64, u64);
u64 F_141BBE660_sub_140A028D0(u64, u64, u64, u64);
u64 F_140366410_sub_140A0326A(u64, u64, u64, u64);
u64 F_140A02A90_sub_140A0326A(u64, u64, u64, u64);
u64 F_141BAB4A0_sub_140A0326A(u64, u64, u64, u64);
u64 F_140366410_sub_140A03450(u64, u64, u64, u64);
u64 F_14022D4A0_sub_140A03660(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140A03B3C(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140A04B9C(u64, u64, u64, u64);
u64 F_14058F540_sub_140A06880(u64, u64, u64, u64);
u64 F_140A08A30_sub_140A06880(u64, u64, u64, u64);
u64 F_1406CDDF0_sub_140A06D10(u64, u64, u64, u64);
u64 F_140A076D0_sub_140A072E0(u64, u64, u64, u64);
u64 F_1405C4860_sub_140A0737E(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A07B90(u64, u64, u64, u64);
u64 F_140A08363_sub_140A08380(u64, u64, u64, u64);
u64 F_141746CE0_sub_140A08B4F(u64, u64, u64, u64);
u64 F_141041CF0_sub_140A08BE0(u64, u64, u64, u64);
extern u8 g_rip_142D283AC;
extern u8 g_rip_142BA39B0;
u64 F_1402A4040_sub_140A09240(u64, u64, u64, u64);
u64 F_1408A69B0_sub_140A09240(u64, u64, u64, u64);
u64 F_140A098D0_sub_140A09240(u64, u64, u64, u64);
u64 F_140A09600_sub_140A095D0(u64, u64, u64, u64);
u64 F_140A09B12_sub_140A09A00(u64, u64, u64, u64);
extern u8 g_rip_14277F9C0;
extern u8 g_rip_14277FC10;
extern u8 g_rip_14277FCF8;
u64 F_14114FE20_sub_140A09E50(u64, u64, u64, u64);
u64 F_142445920_sub_140A09E50(u64, u64, u64, u64);
extern u8 g_rip_14114FE90;
u64 F_14114FE90_sub_140A0A0D0(u64, u64, u64, u64);
extern u8 g_rip_142D28910;
u64 F_1401FE120_sub_140A0A290(u64, u64, u64, u64);
u64 F_140212DF0_sub_140A0A290(u64, u64, u64, u64);
u64 F_142362720_sub_140A0A290(u64, u64, u64, u64);
u64 F_142445B90_sub_140A0A290(u64, u64, u64, u64);
u64 F_1409BBEB0_sub_140A0A3F0(u64, u64, u64, u64);
u64 F_1409C4B40_sub_140A0A3F0(u64, u64, u64, u64);
u64 F_140A09FF0_sub_140A0A3F0(u64, u64, u64, u64);
u64 F_14152AE90_sub_140A0A3F0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_140A0A8AA(u64, u64, u64, u64);
u64 F_140A0A7A3_sub_140A0A8AA(u64, u64, u64, u64);
u64 F_1401FE710_sub_140A0BF00(u64, u64, u64, u64);
u64 F_14058F750_sub_140A0BF00(u64, u64, u64, u64);
u64 F_1406D5010_sub_140A0CB90(u64, u64, u64, u64);
u64 F_140712510_sub_140A0E4E0(u64, u64, u64, u64);
u64 F_140811D80_sub_140A0F1ED(u64, u64, u64, u64);
u64 F_140811D80_sub_140A0F989(u64, u64, u64, u64);
u64 F_140863340_sub_140A0F989(u64, u64, u64, u64);
u64 F_140811D80_sub_140A0FA47(u64, u64, u64, u64);
u64 F_140811D80_sub_140A0FB69(u64, u64, u64, u64);
u64 F_141042160_sub_140A0FE90(u64, u64, u64, u64);
extern u8 g_rip_142D28958;
extern u8 g_rip_142D0F9F0;
u64 F_1408634B0_sub_140A10E30(u64, u64, u64, u64);
u64 F_140A10A30_sub_140A10E30(u64, u64, u64, u64);
u64 F_141A554A0_sub_140A11209(u64, u64, u64, u64);
u64 F_14026FD80_sub_140A11EA0(u64, u64, u64, u64);
extern u8 g_rip_142C1CF00;
u64 F_14020AD90_sub_140A14F47(u64, u64, u64, u64);
u64 F_140A24150_sub_140A14F47(u64, u64, u64, u64);
extern u8 g_rip_142C1CF50;
u64 F_14020AD90_sub_140A14FB0(u64, u64, u64, u64);
u64 F_140996090_sub_140A14FB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A15010(u64, u64, u64, u64);
u64 F_140A150C6_sub_140A150BA(u64, u64, u64, u64);
extern u8 g_rip_1401FE120;
u64 F_1403E7E00_sub_140A152DE(u64, u64, u64, u64);
extern u8 g_rip_142781030;
extern u8 g_rip_142C1D280;
u64 F_14020ACA0_sub_140A1C670(u64, u64, u64, u64);
u64 F_1405ABBE0_sub_140A1CDA0(u64, u64, u64, u64);
u64 F_140A1D260_sub_140A1CDA0(u64, u64, u64, u64);
u64 F_14026FD80_sub_140A1D530(u64, u64, u64, u64);
u64 F_140A27410_sub_140A20780(u64, u64, u64, u64);
extern u8 g_rip_142C1D208;
u64 F_14020AD90_sub_140A20AC0(u64, u64, u64, u64);
u64 F_14026FD80_sub_140A211E0(u64, u64, u64, u64);
u64 F_1403E54F0_sub_140A211E0(u64, u64, u64, u64);
u64 F_140A11FD0_sub_140A211E0(u64, u64, u64, u64);
u64 F_140A122C0_sub_140A211E0(u64, u64, u64, u64);
u64 F_140A21890_sub_140A211E0(u64, u64, u64, u64);
u64 F_140A227E0_sub_140A22938(u64, u64, u64, u64);
u64 F_140387E30_sub_140A232D8(u64, u64, u64, u64);
u64 F_14026FD80_sub_140A23767(u64, u64, u64, u64);
u64 F_140A23B90_sub_140A23767(u64, u64, u64, u64);
extern u8 g_rip_142C1D4D0;
u64 F_14020ACA0_sub_140A23F40(u64, u64, u64, u64);
u64 F_1404FF610_sub_140A23F40(u64, u64, u64, u64);
u64 F_1406CED60_sub_140A24150(u64, u64, u64, u64);
u64 F_1406CED60_sub_140A24177(u64, u64, u64, u64);
u64 F_140A28750_sub_140A28B42(u64, u64, u64, u64);
u64 F_140A28AD0_sub_140A28B42(u64, u64, u64, u64);
u64 F_141FF3E10_sub_140A2A180(u64, u64, u64, u64);
u64 F_141FF4E10_sub_140A2A180(u64, u64, u64, u64);
u64 F_14200D490_sub_140A2A180(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_140A2A5B0(u64, u64, u64, u64);
u64 F_140A2A4DA_sub_140A2A5B0(u64, u64, u64, u64);
u64 F_140A2F230_sub_140A2F220(u64, u64, u64, u64);
extern u8 g_rip_1425D0BC8;
extern u8 g_rip_1425D0CB0;
extern u8 g_rip_140A2F390;
extern u8 g_rip_140A2F420;
extern u8 g_rip_140A2F440;
extern u8 g_rip_140A2F490;
extern u8 g_rip_140A2F720;
extern u8 g_rip_140A2F7B0;
extern u8 g_rip_140A2F830;
extern u8 g_rip_140A2F860;
extern u8 g_rip_140A2F8D0;
extern u8 g_rip_140A2F950;
extern u8 g_rip_142F29640;
u64 F_141FE8C70_sub_140A30110(u64, u64, u64, u64);
u64 F_141FEE730_sub_140A30110(u64, u64, u64, u64);
extern u8 g_rip_1425D0970;
extern u8 g_rip_1425D0D60;
extern u8 g_rip_142BA4330;
u64 F_141FE8CE0_sub_140A301F0(u64, u64, u64, u64);
extern u8 g_rip_1425D0078;
extern u8 g_rip_1425D0A88;
extern u8 g_rip_1427818F0;
extern u8 g_rip_1425E7360;
extern u8 g_rip_142783020;
u64 F_14020AD90_sub_140A30820(u64, u64, u64, u64);
extern u8 g_rip_142783070;
u64 F_140211050_sub_140A32943(u64, u64, u64, u64);
u64 F_140A32430_sub_140A3297C(u64, u64, u64, u64);
extern u8 g_rip_142783131;
u64 F_1420DAAF0_sub_140A33000(u64, u64, u64, u64);
u64 F_140A33160_sub_140A33833(u64, u64, u64, u64);
u64 F_1402044F0_sub_140A33E80(u64, u64, u64, u64);
u64 F_1402044F0_sub_140A33FD0(u64, u64, u64, u64);
u64 F_140A33FCC_sub_140A33FD0(u64, u64, u64, u64);
u64 F_140A36F20_sub_140A354E1(u64, u64, u64, u64);
u64 F_140A37270_sub_140A35930(u64, u64, u64, u64);
u64 F_140A39200_sub_140A36760(u64, u64, u64, u64);
extern u8 g_rip_1852CBB14;
u64 F_140A38410_sub_140A3AB00(u64, u64, u64, u64);
u64 F_140A386E0_sub_140A3AD5B(u64, u64, u64, u64);
u64 F_140A3B9E0_sub_140A3C5D5(u64, u64, u64, u64);
u64 F_1405B7E40_sub_140A3D880(u64, u64, u64, u64);
u64 F_1405B9730_sub_140A3E450(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A3E7E0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A3E8F0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A3EA72(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A3EADD(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A3EB61(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A3ED50(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A3ED50(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A3ED50(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A3ED72(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A3ED72(u64, u64, u64, u64);
u64 F_140A44670_sub_140A3FAA0(u64, u64, u64, u64);
extern u8 g_rip_142BE6C68;
u64 F_14020AD90_sub_140A3FD1A(u64, u64, u64, u64);

u64 sub_140A00300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2327b03ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(&g_rip_142D27E0C) = (u16)(rdi);
    *(u16*)(&g_rip_142D27E14) = (u16)((u16)(rdi));
    rax = F_140A04CA0_sub_140A00300(rcx, rdx, r8, r9);
    rax = F_141BBE660_sub_140A00300(rcx, rdx, r8, r9);
    rax = F_141042040_sub_140A00300(rcx, rdx, r8, r9);
    rax = F_141BB2780_sub_140A00300(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BB21E0_sub_140A00300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A003E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x60) = (u16)(rdx);
    rdx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x40) = (u8)((u8)(r8));
    *(u16*)(rsp + 0x58) = (u16)(r8);
    *(u8*)(rsp + 0x68) = (u8)((u8)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A0042D;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A003E0(rcx, rdx, r8, r9);
    L_140A0042D:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A0044D;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A003E0(rcx, rdx, r8, r9);
    L_140A0044D:;
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141042040_sub_140A003E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A00870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x188ULL)));
    zf = ((u64)(rsp) == (u64)(0x188ULL)); cf = ((u64)(rsp) < (u64)(0x188ULL)); sf = ((u64)(((rsp) - (0x188ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D27DE8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C5A710_sub_140A00870(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A008E3;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_14277D6C0));
    *(u16*)(rsp + 0x28) = (u16)(0x198ULL);
    rdx = (u64)((u64)(&g_rip_142D27DE8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_141C48230_sub_140A00870(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x1cULL);
    rdx = (u64)((u64)(&g_rip_14277DE58));
    rcx = (u64)(rsp + 0xe8);
    rax = F_1402AFD60_sub_140A00870(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141C5A2F0_sub_140A00870(rcx, rdx, r8, r9);
    L_140A008E3:;
    *(u16*)(&g_rip_142D27E00) = (u16)(1ULL);
    rsp = (u64)(((rsp) + (0x188ULL)));
    zf = ((u64)(((rsp) + (0x188ULL))) == 0); sf = ((u64)(((rsp) + (0x188ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141042040_sub_140A00870(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A00990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x188ULL)));
    zf = ((u64)(rsp) == (u64)(0x188ULL)); cf = ((u64)(rsp) < (u64)(0x188ULL)); sf = ((u64)(((rsp) - (0x188ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D27DE8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C5A710_sub_140A00990(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A00A03;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_14277D6C0));
    *(u16*)(rsp + 0x28) = (u16)(0x1e7ULL);
    rdx = (u64)((u64)(&g_rip_142D27DE8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_141C48230_sub_140A00990(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x15ULL);
    rdx = (u64)((u64)(&g_rip_14277DF08));
    rcx = (u64)(rsp + 0xe8);
    rax = F_1402AFD60_sub_140A00990(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141C5A2F0_sub_140A00990(rcx, rdx, r8, r9);
    L_140A00A03:;
    *(u8*)(&g_rip_142D27E08) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x188ULL)));
    zf = ((u64)(((rsp) + (0x188ULL))) == 0); sf = ((u64)(((rsp) + (0x188ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141042040_sub_140A00990(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A00D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D27DE8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C5A710_sub_140A00D90(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A00E01;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = (u64)((u64)(&g_rip_14277D6C0));
    *(u16*)(rsp + 0x28) = (u16)(0x1bfULL);
    rdx = (u64)((u64)(&g_rip_142D27DE8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_141C48230_sub_140A00D90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(rbx + 0x11);
    rdx = (u64)((u64)(&g_rip_14277DEF0));
    rcx = (u64)(rsp + 0xe8);
    rax = F_1402AFD60_sub_140A00D90(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141C5A2F0_sub_140A00D90(rcx, rdx, r8, r9);
    L_140A00E01:;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142D27DE4));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A00E40;
    rcx = (u64)(*(u16*)(&g_rip_143254938));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A00E3B;
    { u8 _a = (u8)(*(u8*)(rcx + 0x78)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A00E3B;
    rax = F_141C59770_sub_140A00D90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A00E3B;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142D27DE4));
    rcx = (u64)(rax + 0x138);
    r8 = (u64)(rax);
    rax = F_141BB4410_sub_140A00D90(rcx, rdx, r8, r9);
    L_140A00E3B:;
    rax = F_140A04CA0_sub_140A00D90(rcx, rdx, r8, r9);
    L_140A00E40:;
    *(u16*)(&g_rip_142D27DE4) = (u16)((u32)(rbx));
    *(u8*)(&g_rip_142D27E08) = (u8)((u8)(rbx));
    *(u16*)(&g_rip_142D27E0C) = (u16)(rbx);
    *(u16*)(&g_rip_142D27E14) = (u16)((u16)(rbx));
    rsp = (u64)(((rsp) + (0x180ULL)));
    zf = ((u64)(((rsp) + (0x180ULL))) == 0); sf = ((u64)(((rsp) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141042040_sub_140A00D90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A00E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x40) = (u8)(((*(u8*)(rbx + rcx*4 - 0x40)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141BB4410_sub_140A00E30(rcx, rdx, r8, r9);
    rax = F_140A04CA0_sub_140A00E30(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142D27DE4) = (u16)((u32)(rbx));
    *(u8*)(&g_rip_142D27E08) = (u8)((u8)(rbx));
    *(u16*)(&g_rip_142D27E0C) = (u16)(rbx);
    *(u16*)(&g_rip_142D27E14) = (u16)((u16)(rbx));
    rsp = (u64)(((rsp) + (0x180ULL)));
    zf = ((u64)(((rsp) + (0x180ULL))) == 0); sf = ((u64)(((rsp) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141042040_sub_140A00E30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A015F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x5d0) = (u16)(rbx);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x5d8) = (u16)(rdi);
    *(u16*)(rsp + 0x5e0) = (u16)(r12);
    *(u16*)(rsp + 0x5e8) = (u16)(r14);
    return rax;
}

u64 sub_140A01729(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax*8 + 0xc2840f) = (u16)(((*(u16*)(rax + rax*8 + 0xc2840f)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + rax*8 + 0xc2840f)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + rax*8 + 0xc2840f)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0xb0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140A01F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D204E0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140A01FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FDBDC_sub_140A01FA0(rcx, rdx, r8, r9);
    return F_140A01E9D_sub_140A01FA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A02889(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141BB4370_sub_140A02889(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A028B8;
    rax = F_1402BA7B0_sub_140A02889(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0x98)), _b = (u16)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140A028B8;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_140A02889(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A028B8:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_140A02889(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A028D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_142D27DE0) = (u8)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(rcx - 0x22ce43a))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(rcx - 0x22ce43a)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(rcx - 0x22ce43a)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_141BBE660_sub_140A028D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142D27E0C));
    rbx = (u64)(rcx);
    rax = F_14058F700_sub_140A028D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_142D27E10));
    rcx = (u64)(rbx);
    rax = F_14058F700_sub_140A028D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(&g_rip_142D27E14));
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_140A028D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(3ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A0325F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140A0326A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x70)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (!zf) goto L_140A0327C;
    *(u8*)(rcx + 0x70) = (u8)(1ULL);
    goto L_140A03283;
    L_140A0327C:;
    rdx = (rdx & ~0xFFULL) | (u8)(0x20ULL);
    rax = F_140366410_sub_140A0326A(rcx, rdx, r8, r9);
    L_140A03283:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140A02A90_sub_140A0326A(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(0x3dULL);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_140366410_sub_140A0326A(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(0x22ULL);
    rcx = (u64)(rbx);
    rax = F_140366410_sub_140A0326A(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_141BAB4A0_sub_140A0326A(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(0x22ULL);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_140366410_sub_140A0326A(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A03450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A03475;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_140A03475;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    L_140A03475:;
    rdx = (rdx & ~0xFFULL) | (u8)(0x22ULL);
    rcx = (u64)(rbx);
    rax = F_140366410_sub_140A03450(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A03660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 0x50);
    rax = F_14022D4A0_sub_140A03660(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A03692;
    rax = (u64)(u32)(*(u8*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A03692:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    return rax;
}

u64 sub_140A0395C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x28));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A03B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140A03B3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A03B56;
    { u64 _a = (u64)(rax), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140A03B56;
    { u64 _a = (u64)(r8), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140A03B56;
    rax = (u64)(rcx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A03B56:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(rax);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_140A03B3C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140A03B7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140A03B87;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    L_140A03B87:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A03E65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142D27DE4) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_142D27E00) = (u16)(rbx);
    *(u16*)(&g_rip_142D27E08) = (u16)((u16)(rbx));
    return rax;
}

u64 sub_140A04B9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_140A04BC6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140A04BC6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140A04BC6;
    rax = (u64)(rbx);
    goto L_140A04BF0;
    L_140A04BC6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_140A04B9C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A04BF0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_140A04BF0:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A06880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140A08A30_sub_140A06880(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_140A06880(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi + 0x1b93e63e) = (u8)(((*(u8*)(rdi + 0x1b93e63e)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi + 0x1b93e63e)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x1b93e63e)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A06D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    rdx = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rax = F_1406CDDF0_sub_140A06D10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A072E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(r15 + r12);
    rdx = (u64)(r14 + r12);
    rax = F_140A076D0_sub_140A072E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    r8 = (u64)(r14 + rsi);
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    r9 = (u64)(rbx);
    rdx = (u64)(rsi);
    r12 = (u64)(rax);
    rax = F_140A076D0_sub_140A072E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A0737E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140A07380:;
    rax = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rax));
    rax = F_1405C4860_sub_140A0737E(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rbx);
    rsi = (u64)(u32)(*(u16*)(rax));
    rax = F_1405C4860_sub_140A0737E(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140A07380;
    L_140A073B0:;
    rax = (u64)(u32)(*(u16*)(r13 - 4));
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    r13 = (u64)(((r13) - (4ULL)));
    zf = ((u64)(r13) == (u64)(4ULL)); cf = ((u64)(r13) < (u64)(4ULL)); sf = ((u64)(((r13) - (4ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rax));
    rax = F_1405C4860_sub_140A0737E(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rbx);
    rsi = (u64)(u32)(*(u16*)(rax));
    rax = F_1405C4860_sub_140A0737E(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_140A073E4;
    { u64 _a = (u64)(r13), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A073B0;
    L_140A073E4:;
    rcx = (u64)(u32)(*(u16*)(rdi));
    return rax;
}

u64 sub_140A07B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140A07BB7;
    rcx = (u64)(*(u16*)(rcx + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A07B90(rcx, rdx, r8, r9);
    L_140A07BB7:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A07BD5;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A07B90(rcx, rdx, r8, r9);
    L_140A07BD5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A07BF7;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140A07B90(rcx, rdx, r8, r9);
    L_140A07BF7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A08380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    return F_140A08363_sub_140A08380(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A08B4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141746CE0_sub_140A08B4F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A08BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140A08C09;
    { u8 _a = (u8)(*(u8*)(rax + 0x55a0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A08C09;
    { u8 _a = (u8)(*(u8*)(rax + 0x144)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A08C09;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141041CF0_sub_140A08BE0(rcx, rdx, r8, r9);
    L_140A08C09:;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141041CF0_sub_140A08BE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A08DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(&g_rip_142D283AC) = (u8)(0ULL);
    *(u8*)(rcx + 4) = (u8)(0ULL);
    return rax;
    return rax;
}

u64 sub_140A09240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (u64)((u64)(&g_rip_142BA39B0));
    rbx = (u64)(*(u16*)(&g_rip_142BA39B0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A09279;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x60));
    L_140A09260:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_140A0926B;
    rbx = (u64)(*(u16*)(rbx + 0x10));
    goto L_140A09274;
    L_140A0926B:;
    if ((zf || (sf != of))) goto L_140A092AD;
    r9 = (u64)(rbx);
    rbx = (u64)(*(u16*)(rbx + 8));
    L_140A09274:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A09260;
    L_140A09279:;
    rbx = (u64)(r9);
    L_140A0927C:;
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_142BA39B0));
    rax = F_140A098D0_sub_140A09240(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x58));
    rax = F_1402A4040_sub_140A09240(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x58) = (u16)(rax);
    *(u16*)(rdi + 0x60) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A092AD:;
    rcx = (u64)(rbx);
    rax = F_1408A69B0_sub_140A09240(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    goto L_140A0927C;
    return rax;
}

u64 sub_140A09340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(u32)(0x44ULL);
    *(u16*)(r14 + 0x30) = (u16)(r13);
    return rax;
}

u64 sub_140A095D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A095D0:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A095DF;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_140A095E3;
    L_140A095DF:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_140A095E3:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A095D0;
    { u64 _a = (u64)(rcx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A095FC;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rcx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140A095FC;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    return F_140A09600_sub_140A095D0(rcx, rdx, r8, r9);
    L_140A095FC:;
    return rax;
    return rax;
}

u64 sub_140A09A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A09A7B;
    r9 = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140A09A42;
    r8 = (u64)(*(u16*)(rax));
    rcx = (u64)(r8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A09A2D;
    *(u16*)(r9) = (u16)(r8);
    rcx = (u64)(*(u16*)(rax));
    L_140A09A2D:;
    *(u16*)(rcx + 8) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx) = (u16)(rax);
    goto L_140A09A45;
    L_140A09A42:;
    r8 = (u64)(rax);
    L_140A09A45:;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140A09A4F;
    *(u16*)(r14) = (u16)(rax);
    goto L_140A09A62;
    L_140A09A4F:;
    rcx = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140A09A5E;
    *(u16*)(rcx + 8) = (u16)(rax);
    goto L_140A09A62;
    L_140A09A5E:;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    L_140A09A62:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(*(u8*)(rax + 0x18));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x18));
    *(u8*)(rax + 0x18) = (u8)((u8)(rcx));
    *(u8*)(rbx + 0x18) = (u8)((u8)(rdx));
    return F_140A09B12_sub_140A09A00(rcx, rdx, r8, r9);
    L_140A09A7B:;
    r8 = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_140A09E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rax = F_142445920_sub_140A09E50(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14277F9C0));
    r15 = (u64)(u32)(2ULL);
    *(u16*)(r14) = (u16)(rax);
    rsi = (u64)(r14 + 0x4c8);
    rax = (u64)((u64)(&g_rip_14277FC10));
    rbp = (u64)(u32)((u32)(r15));
    *(u16*)(r14 + 0x28) = (u16)(rax);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14277FCF8));
    *(u16*)(r14 + 0x1d8) = (u16)(rax);
    L_140A09EB0:;
    rbp = (u64)((rbp) - 1); zf = ((u64)(rbp) == 0);
    *(u16*)(rsi) = (u16)((u32)(r12));
    rbx = (u64)(rsi + 8);
    rdi = (u64)(u32)(4ULL);
    L_140A09EC0:;
    rcx = (u64)(rbx);
    rax = F_14114FE20_sub_140A09E50(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x98ULL)));
    zf = ((u64)(((rbx) + (0x98ULL))) == 0); sf = ((u64)(((rbx) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A09EC0;
    *(u16*)(rsi + 0x268) = (u16)((u16)(r12));
    *(u16*)(rsi + 0x270) = (u16)(r12);
    *(u8*)(rsi + 0x278) = (u8)((u8)(r12));
    rsi = (u64)(((rsi) + (0x280ULL)));
    zf = ((u64)(((rsi) + (0x280ULL))) == 0); sf = ((u64)(((rsi) + (0x280ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A09EB0;
    rbp = (u64)(r15);
    rsi = (u64)(r14 + 0x9c8);
    L_140A09F01:;
    rbp = (u64)((rbp) - 1); zf = ((u64)(rbp) == 0);
    *(u16*)(rsi) = (u16)((u32)(r12));
    rbx = (u64)(rsi + 8);
    rdi = (u64)(u32)(4ULL);
    L_140A09F10:;
    rcx = (u64)(rbx);
    rax = F_14114FE20_sub_140A09E50(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x98ULL)));
    zf = ((u64)(((rbx) + (0x98ULL))) == 0); sf = ((u64)(((rbx) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A09F10;
    *(u16*)(rsi + 0x268) = (u16)((u16)(r12));
    *(u16*)(rsi + 0x270) = (u16)(r12);
    *(u8*)(rsi + 0x278) = (u8)((u8)(r12));
    rsi = (u64)(((rsi) + (0x280ULL)));
    zf = ((u64)(((rsi) + (0x280ULL))) == 0); sf = ((u64)(((rsi) + (0x280ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A09F01;
    rsi = (u64)(r14 + 0xec8);
    return rax;
}

u64 sub_140A0A033(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xa8) = (u16)(rax);
    return rax;
}

u64 sub_140A0A0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A0A0D0:;
    rbx = (u64)(((rbx) - (0x98ULL)));
    zf = ((u64)(rbx) == (u64)(0x98ULL)); cf = ((u64)(rbx) < (u64)(0x98ULL)); sf = ((u64)(((rbx) - (0x98ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_14114FE90_sub_140A0A0D0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A0A0D0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14277F9C0));
    rdi = (u64)(u32)(2ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx + 0x13d0);
    rax = (u64)((u64)(&g_rip_14277FC10));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rbx = (u64)(u32)((u32)(rdi));
    rax = (u64)((u64)(&g_rip_14277FCF8));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    rsi = (u64)(((rsi) - (0x280ULL)));
    zf = ((u64)(rsi) == (u64)(0x280ULL)); cf = ((u64)(rsi) < (u64)(0x280ULL)); sf = ((u64)(((rsi) - (0x280ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_14114FE90));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140A0A290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14277F9C0));
    rsi = (u64)(u32)(2ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbp = (u64)(rcx + 0x13d0);
    rax = (u64)((u64)(&g_rip_14277FC10));
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14277FCF8));
    rdi = (u64)(u32)((u32)(rsi));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    L_140A0A2E1:;
    rbp = (u64)(((rbp) - (0x280ULL)));
    zf = ((u64)(rbp) == (u64)(0x280ULL)); cf = ((u64)(rbp) < (u64)(0x280ULL)); sf = ((u64)(((rbp) - (0x280ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_14114FE90));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(0x98ULL);
    r8 = (u64)(u32)(4ULL);
    rax = F_140212DF0_sub_140A0A290(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A0A2E1;
    rdi = (u64)(rsi);
    rbp = (u64)(rbx + 0xed0);
    L_140A0A312:;
    rbp = (u64)(((rbp) - (0x280ULL)));
    zf = ((u64)(rbp) == (u64)(0x280ULL)); cf = ((u64)(rbp) < (u64)(0x280ULL)); sf = ((u64)(((rbp) - (0x280ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_14114FE90));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(0x98ULL);
    r8 = (u64)(u32)(4ULL);
    rax = F_140212DF0_sub_140A0A290(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A0A312;
    rdi = (u64)(rbx + 0x9d0);
    L_140A0A340:;
    rdi = (u64)(((rdi) - (0x280ULL)));
    zf = ((u64)(rdi) == (u64)(0x280ULL)); cf = ((u64)(rdi) < (u64)(0x280ULL)); sf = ((u64)(((rdi) - (0x280ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_14114FE90));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x98ULL);
    r8 = (u64)(u32)(4ULL);
    rax = F_140212DF0_sub_140A0A290(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A0A340;
    rcx = (u64)(rbx);
    rax = F_142445B90_sub_140A0A290(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r14)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0A39F;
    { u8 _r = (u8)((u8)(r14)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A0A392;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D28910));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142362720_sub_140A0A290(rcx, rdx, r8, r9);
    goto L_140A0A39F;
    L_140A0A392:;
    rdx = (u64)(u32)(0x13d0ULL);
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_140A0A290(rcx, rdx, r8, r9);
    L_140A0A39F:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A0A3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x1e0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    *(u16*)(rsp + 0x54) = (u16)(2ULL);
    rax = F_14152AE90_sub_140A0A3F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1409C4B40_sub_140A0A3F0(rcx, rdx, r8, r9);
    rax = F_1409BBEB0_sub_140A0A3F0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140A0A47B;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x4c534424ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A0A47B;
    rcx = (u64)(rsp + 0x40);
    rax = F_140A09FF0_sub_140A0A3F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x1e8));
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x1e0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    *(u16*)(rsp + 0x54) = (u16)(1ULL);
    rax = F_14152AE90_sub_140A0A3F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1409C4B40_sub_140A0A3F0(rcx, rdx, r8, r9);
    L_140A0A47B:;
    rbx = (u64)(*(u16*)(rsp + 0x1c0));
    rsp = (u64)(((rsp) + (0x1b0ULL)));
    zf = ((u64)(((rsp) + (0x1b0ULL))) == 0); sf = ((u64)(((rsp) + (0x1b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A0A8AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2313bb9ULL)));
    zf = ((u32)((((u32)(rax)) + (0x2313bb9ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2313bb9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1404FDBDC_sub_140A0A8AA(rcx, rdx, r8, r9);
    return F_140A0A7A3_sub_140A0A8AA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A0BF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rdx = (u64)(rsi);
    rax = F_1401FE710_sub_140A0BF00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsi);
    rcx = (u64)(r15);
    *(u8*)(rsi + rax) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    rax = F_14058F750_sub_140A0BF00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A0BFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x5f3ea900) = (u16)(((*(u16*)(rax - 0x5f3ea900)) << (0ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x5f3ea900)) << (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x5f3ea900)) << (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A0C000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x38ULL)));
    zf = ((u8)((((u8)(rax)) | (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x1b8ffULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A0CB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_1406D5010_sub_140A0CB90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A0E3FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A0E4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_140A0E4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140712510_sub_140A0E4E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A0F1ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140811D80_sub_140A0F1ED(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_140A0F53C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A0F989(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140811D80_sub_140A0F989(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140811D80_sub_140A0F989(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    rcx = (u64)(rax);
    rax = F_140863340_sub_140A0F989(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140811D80_sub_140A0F989(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140A0FA47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140811D80_sub_140A0FA47(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_140A0FB69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140811D80_sub_140A0FB69(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x90));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A0FC2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A0FE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbp - 0x48);
    rax = F_141042160_sub_140A0FE90(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r15 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A0FEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142D28958));
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x9eULL)));
    zf = ((u8)((((u8)(rax)) + (0x9eULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x9eULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xb6ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140A103BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(r10)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140A103E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A10B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x88))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x88))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_140A10E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    r9 = (u64)(rsp + 0x50);
    rdx = (u64)(u32)((u32)(rcx));
    r14 = (u64)(u32)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_142D0F9F0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408634B0_sub_140A10E30(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x58);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)((u64)(&g_rip_142D0F9F0));
    rdi = (u64)(rax);
    rax = F_1408634B0_sub_140A10E30(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A10E8E;
    rcx = (u64)(rdi + 4);
    rax = F_140A10A30_sub_140A10E30(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((long long)(signed char)((u8)(rax)));
    goto L_140A10E90;
    L_140A10E8E:;
    rdi = (u64)(u32)((u32)(rbx));
    L_140A10E90:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A10EA1;
    rcx = (u64)(rsi + 4);
    rax = F_140A10A30_sub_140A10E30(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    L_140A10EA1:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A10EA8;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_140A10EA8:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(((sf != of) ? 1 : 0));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A110BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(r14 + 0x18));
    *(u8*)(rdi + 0x18) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A11209(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    r8 = (u64)(rsp + 0x68);
    rdx = (u64)(rsp + 0x60);
    rax = F_141A554A0_sub_140A11209(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_140A11EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x58) = (u16)(rbp);
    *(u16*)(rcx + 0x60) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x48) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rdi);
    rax = F_14026FD80_sub_140A11EA0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x30) = (u16)(0x10ULL);
    rax = (u64)(r14 + 0xa0);
    *(u16*)(r14 + 0x38) = (u16)(rdi);
    rcx = (u64)(r14 + 0x1d8);
    *(u16*)(r14 + 0x40) = (u16)(rbx);
    rdx = (u64)(u32)(rbp + 8);
    *(u16*)(r14 + 0x70) = (u16)(0xffffffffULL);
    *(u16*)(r14 + 0x74) = (u16)(0x80000000ULL);
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0xa8) = (u16)(rax);
    rax = (u64)(rcx + 0x30);
    *(u16*)(r14 + 0x78) = (u16)(rbp);
    *(u16*)(r14 + 0x80) = (u16)(rbp);
    *(u16*)(r14 + 0x88) = (u16)(rbp);
    *(u16*)(r14 + 0x90) = (u16)(rbp);
    *(u16*)(r14 + 0x98) = (u16)(0x40ULL);
    *(u16*)(r14 + 0xb0) = (u16)(rbp);
    *(u16*)(r14 + 0x1bc) = (u16)(rbp);
    *(u16*)(r14 + 0x1c4) = (u16)(rbp);
    *(u16*)(r14 + 0x1cc) = (u16)(rbp);
    L_140A11F50:;
    *(u16*)(rcx) = (u16)(rbp);
    rcx = (u64)(rcx + 0x38);
    *(u16*)(rax - 0x28) = (u16)(rbp);
    *(u8*)(rax - 0x20) = (u8)((u8)(rbp));
    *(u16*)(rax - 0x1c) = (u16)(rbp);
    *(u16*)(rax - 0x14) = (u16)(1ULL);
    *(u16*)(rax - 8) = (u16)(rbp);
    *(u16*)(rax) = (u16)((u32)(rbp));
    rax = (u64)(rax + 0x38);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A11F50;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r14);
    return rax;
}

u64 sub_140A12536(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140A129B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x70) = (u16)(rcx);
    r14 = (u64)(u32)((u32)(r9));
    r12 = (u64)(u32)((u32)(r9));
    r15 = (u64)(u32)((u32)(r9));
    rbp = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_140A14F47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rdx);
    rax = F_140A24150_sub_140A14F47(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1CF00));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140A14F47(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A14FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(r10);
    *(u16*)(rbx + 0x48) = (u16)(r10);
    r9 = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A15005;
    r8 = (u64)(*(u16*)(rbx + 0x38));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A14FE7;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A14FE7;
    rax = (u64)(u32)(rbx + 0x30);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140A14FEE;
    L_140A14FE7:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140A14FEE:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(r10);
    *(u16*)(rbx + 0x38) = (u16)(r10);
    L_140A15005:;
    rcx = (u64)(rbx);
    rax = F_140996090_sub_140A14FB0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1CF50));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140A14FB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A15010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142C1CF50));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140A15010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A150BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return F_140A150C6_sub_140A150BA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A152DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rbp + 0x28ec8348))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rbp + 0x28ec8348)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rbp + 0x28ec8348)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1401FE120));
    rax = F_1403E7E00_sub_140A152DE(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1401FE120));
    return rax;
}

u64 sub_140A1C670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C1D280));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x50ULL)));
    zf = ((u64)(((rcx) + (0x50ULL))) == 0); sf = ((u64)(((rcx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_140A1C670(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    *(u16*)(rax + 0x10) = (u16)(r11);
    *(u16*)(rax + 0x18) = (u16)(r11);
    *(u16*)(rax + 0x20) = (u16)(r11);
    *(u16*)(rax + 0x28) = (u16)(r11);
    *(u16*)(rax + 0x30) = (u16)(r11);
    *(u16*)(rax + 0x38) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)((u32)(r11));
    rax = (u64)((u64)(&g_rip_142781030));
    *(u16*)(r10) = (u16)(rax);
    *(u16*)(r10 + 0x40) = (u16)(r11);
    *(u16*)(r10 + 0x48) = (u16)(r11);
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(((rdx) + (r10)));
    zf = ((u64)(((rdx) + (r10))) == 0); sf = ((u64)(((rdx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1C71F;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1C703;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1C703;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140A1C70A;
    L_140A1C703:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140A1C70A:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r11);
    *(u16*)(rdx + 8) = (u16)(r11);
    L_140A1C71F:;
    rcx = (u64)(rbx + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r9 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    return rax;
}

u64 sub_140A1C735(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1C765;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1C765;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140A1C74F;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_140A1C74F:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A1C765:;
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A1CDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140A1CDCB;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405ABBE0_sub_140A1CDA0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A1D260_sub_140A1CDA0(rcx, rdx, r8, r9);
    L_140A1CDCB:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A1D530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(r12);
    L_140A1D534:;
    rbx = (u64)(*(u16*)(r14 + 0x30));
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140A1D55D;
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_140A1D530(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(0x10ULL);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    L_140A1D55D:;
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A1D534;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(r15 - 1);
    r15 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140A1D7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    return rax;
}

u64 sub_140A1DAD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r14));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rax) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A1DB84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rcx + 8);
    *(u16*)(rcx + rdx) = (u16)(0xddddddddULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx + 0x10) = (u16)(rax);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A20780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)(r8);
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r10);
    rax = F_140A27410_sub_140A20780(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A20AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C1D208));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A20AC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsi) = (u16)(r12);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(rdi);
    *(u16*)(rbp + 8) = (u16)(rdi);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)(r15);
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A20AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A211E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rax = F_140A21890_sub_140A211E0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r14 + 0x398);
    rsi = (u64)(u32)(8ULL);
    L_140A21210:;
    rax = (u64)(*(u16*)(rbx - 0x38));
    rbx = (u64)(rbx - 0x38);
    rsi = (u64)((rsi) - 1); zf = ((u64)(rsi) == 0);
    *(u16*)(rbx) = (u16)(rbp);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A21232;
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1403E54F0_sub_140A211E0(rcx, rdx, r8, r9);
    L_140A21232:;
    rcx = (u64)(rbx + 0x20);
    rax = F_140A11FD0_sub_140A211E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2125C;
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1403E54F0_sub_140A211E0(rcx, rdx, r8, r9);
    L_140A2125C:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A21210;
    rbx = (u64)(r14 + 0x98);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_140A211E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A212B4;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A21296;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A21296;
    rax = (u64)(u32)(rbx + 8);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140A2129D;
    L_140A21296:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140A2129D:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    L_140A212B4:;
    rcx = (u64)(r14 + 0x28);
    rax = F_140A122C0_sub_140A211E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rdx = (u64)(r14 + 0x18);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A212E2;
    L_140A212D0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx) = (u16)(rbp);
    rcx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A212D0;
    L_140A212E2:;
    *(u16*)(rdx + 8) = (u16)(rbp);
    *(u16*)(rdx) = (u16)(rbp);
    rcx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A21303;
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    L_140A21303:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14) = (u16)(rbp);
    *(u16*)(r14 + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A21890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140A2235B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 8) = (u16)(r10);
    *(u16*)(rcx) = (u16)(rcx);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    r8 = (u64)(*(u16*)(rbp - 0x28));
    return rax;
}

u64 sub_140A22620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_140A22938(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_140A227E0_sub_140A22938(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140A229E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A229FA;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A229FA;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140A22A01;
    L_140A229FA:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140A22A01:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A22FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(r15));
    r10 = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_140A232D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rdi + 0xb0));
    *(u16*)(rsp + 0xb0) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = F_140387E30_sub_140A232D8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A23767(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) goto L_140A23791;
    *(u16*)(r14 + 0x30) = (u16)(r15);
    *(u16*)(r14 + 0x38) = (u16)((u32)(r15));
    *(u16*)(r14 + 0x40) = (u16)((u32)(r15));
    *(u16*)(r14 + 0x20) = (u16)((u32)(r15));
    rax = F_14026FD80_sub_140A23767(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(r14 + 0x10) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    L_140A23791:;
    *(u16*)(r14 + 0x18) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 8) = (u16)(0x10ULL);
    *(u16*)(r14 + 0x48) = (u16)(0xffffffffULL);
    *(u16*)(r14 + 0x4c) = (u16)(0x80000000ULL);
    *(u16*)(rbp + 0x78) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A23B90_sub_140A23767(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A23990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_140A23F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_142C1D4D0));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rdi + 0xb);
    rax = F_14020ACA0_sub_140A23F40(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A23F77;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_140A23F40(rcx, rdx, r8, r9);
    L_140A23F77:;
    rax = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    return rax;
}

u64 sub_140A24150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x40));
    r8 = (u64)(rcx + 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A24172;
    L_140A24160:;
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rax + 8) = (u16)(r9);
    *(u16*)(rax) = (u16)(r9);
    rax = (u64)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A24160;
    L_140A24172:;
    *(u16*)(rcx + 0x48) = (u16)(r8);
    *(u16*)(r8 + 8) = (u16)(r9);
    *(u16*)(r8) = (u16)(r9);
    return F_1406CED60_sub_140A24150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A24177(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(r8) = (u16)(r9);
    return F_1406CED60_sub_140A24177(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A241E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rdi);
    return rax;
}

u64 sub_140A2603C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A26050;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A26050;
    rax = (u64)(u32)(*(u16*)(rcx + 0x6c));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 0x70))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 0x70))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 0x70))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
    L_140A26050:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x6c));
    return rax;
}

u64 sub_140A273B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r8 = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x170)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A280B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A280B0:;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140A280B0;
    return rax;
}

u64 sub_140A28680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx + 8));
    r11 = (u64)(rdx + 0x88);
    rsi = (u64)(rdx);
    r10 = (u64)(r8);
    rdx = (u64)(u32)(*(u16*)(rax + 0x1c0));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140A286B2;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A286BD;
    L_140A286B2:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140A286BD;
    rbx = (rbx & ~0xFFULL) | (u8)(0xf0ULL);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140A286C4;
    L_140A286BD:;
    rbx = (rbx & ~0xFFULL) | (u8)(0xfULL);
    rdi = (u64)(u32)(4ULL);
    L_140A286C4:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r10);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A28742;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x74));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x18) = (u16)(r14);
    r14 = (u64)(u32)((u32)(r9));
    r14 = (u64)(((r14) + (r14)));
    zf = ((u64)(((r14) + (r14))) == 0); sf = ((u64)(((r14) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    L_140A286E4:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2872C;
    L_140A286F0:;
    rdx = (u64)(u32)(*(u8*)(r11));
    rax = (u64)(rax + 2);
    rcx = (u64)(u32)(1ULL);
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(r8))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rcx)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (2ULL)));
    zf = ((u8)((((u8)(rcx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (0xfULL)));
    zf = ((u8)((((u8)(rdx)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rdx)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax - 2));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & ((u8)(rbx))));
    zf = ((u8)((((u8)(rcx)) & ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rcx)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    r11 = (u64)(((r11) + (rcx)));
    zf = ((u64)(((r11) + (rcx))) == 0); sf = ((u64)(((r11) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 2) = (u8)((u8)(rdx));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x74));
    r8 = (u64)(u32)((((u32)(r8)) ^ (1ULL)));
    zf = ((u32)((((u32)(r8)) ^ (1ULL))) == 0); sf = ((u32)((((u32)(r8)) ^ (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140A286F0;
    L_140A2872C:;
    r10 = (u64)(((r10) + (r14)));
    zf = ((u64)(((r10) + (r14))) == 0); sf = ((u64)(((r10) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r10);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A286E4;
    r14 = (u64)(*(u16*)(rsp + 0x18));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    L_140A28742:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A28B42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x47ULL)));
    zf = ((u8)((((u8)(rax)) + (0x47ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x47ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A28750_sub_140A28B42(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    return F_140A28AD0_sub_140A28B42(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A28C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_140A28C8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140A2A0F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x18ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x18ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140A2A180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141FF4E10_sub_140A2A180(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x4000ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_14200D490_sub_140A2A180(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rax = F_141FF3E10_sub_140A2A180(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A2A5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FDBDC_sub_140A2A5B0(rcx, rdx, r8, r9);
    return F_140A2A4DA_sub_140A2A5B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A2D7C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140A2D805;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rax + 0x2088));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A2D7EE;
    rax = (u64)(*(u16*)(rdx + 0x1f58));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2D805;
    L_140A2D7EE:;
    rax = (u64)(*(u16*)(rax + 0x410));
    { u16 _a = (u16)(*(u16*)(rbx + 0x410)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A2D805:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A2E605(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x46c7493f) = (u8)(((*(u8*)(rax + 0x46c7493f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x46c7493f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x46c7493f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A2F0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x48) = (u16)(rbx);
    *(u16*)(rsi + 0x40) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x48) = (u16)(rbx);
    return rax;
}

u64 sub_140A2F220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140A2F230_sub_140A2F220(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A2F890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x4cULL)));
    zf = ((u8)((((u8)(rax)) & (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0CB0)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x44));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(0x15ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0BC8)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A30110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xfffff847ULL)));
    zf = ((u32)((((u32)(rax)) | (0xfffff847ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xfffff847ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F860));
    *(u16*)(rax + 0x18) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F440));
    *(u16*)(rax + 0x20) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F8D0));
    *(u16*)(rax + 0x28) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F490));
    *(u16*)(rax + 0x30) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F830));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F420));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F950));
    *(u16*)(rax + 0x50) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F7B0));
    *(u16*)(rax + 0x58) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F390));
    *(u16*)(rax + 0x78) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1401FE120));
    *(u16*)(rax + 0x80) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_140A2F720));
    *(u16*)(rax + 0x88) = (u16)(rcx);
    rax = F_141FE8C70_sub_140A30110(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x18ULL);
    rbx = (u64)(rax);
    rax = F_141FEE730_sub_140A30110(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A301BC;
    *(u16*)(rax + 0xc) = (u16)(rdi);
    goto L_140A301BF;
    L_140A301BC:;
    rcx = (u64)(rdi);
    L_140A301BF:;
    rax = (u64)(*(u16*)(&g_rip_142F29640));
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rcx + 8) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A301F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_141FE8CE0_sub_140A301F0(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142BA4330));
    rdx = (u64)(*(u16*)(rax + rdx*8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D60)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0970)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A30220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0078)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_1427818F0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0A88)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F29640) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A30360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xbaULL)));
    zf = ((u8)((((u8)(rax)) + (0xbaULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xbaULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x50) = (u16)(((*(u16*)(rcx - 0x50)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx - 0x50)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x50)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rdx + 1))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rdx + 1)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rdx + 1)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    return rax;
}

u64 sub_140A306F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x44c70150) = (u16)(((*(u16*)(rbp + 0x44c70150)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + 0x44c70150)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x44c70150)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A30820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140A3083F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142783020));
    r8 = (u64)(u32)(0xc8ULL);
    rax = F_14020AD90_sub_140A30820(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    L_140A3083F:;
    rax = (u64)((u64)(&g_rip_1425E7360));
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A32040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142783070));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140A32940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_140A32943(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140211050_sub_140A32943(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A3297C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140A32430_sub_140A3297C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A33000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_1420DAAF0_sub_140A33000(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    r8 = (u64)((u64)(&g_rip_142783131));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A33833(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A33160_sub_140A33833(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A33860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140A33A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rcx + 0xe) = (u16)((u16)(r15));
    *(u16*)(rsi + 0x3c) = (u16)((u32)(rbp));
    goto L_140A33A61;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A33A61:;
    r14 = (u64)(*(u16*)(rsp + 0x68));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A33E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x8720012fULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (8ULL)));
    zf = ((u8)((((u8)(rax)) | (8ULL))) == 0); sf = ((u8)((((u8)(rax)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 0x11) = (u8)((u8)(rax));
    rax = F_1402044F0_sub_140A33E80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_140A33FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0xf7200077ULL);
    rax = F_1402044F0_sub_140A33FD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140A33FCC_sub_140A33FD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A35420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)(r11 + 1);
    r10 = (u64)(u32)(*(u8*)(rdx + r15 + 2));
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    r8 = (u64)(u32)((((u32)(r8)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) & (7ULL)));
    zf = ((u32)((((u32)(r10)) & (7ULL))) == 0); sf = ((u32)((((u32)(r10)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rsp + r10 + 0x40));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (4ULL)));
    zf = ((u8)((((u8)(rdx)) >> (4ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdx));
    return rax;
}

u64 sub_140A354A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A354E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0x80));
    r12 = (u64)(*(u16*)(rsp + 0x88));
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rsi = (u64)(*(u16*)(rsp + 0x98));
    rbp = (u64)(*(u16*)(rsp + 0xa0));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140A36F20_sub_140A354E1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A356BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xa8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xa8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xa8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x4c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A35930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0xa8ULL)));
    zf = ((u32)((((u32)(rsp)) + (0xa8ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0xa8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140A37270_sub_140A35930(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A35FAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(r10 + r14 + 0xa));
    return rax;
}

u64 sub_140A364B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_140A36760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A36760:;
    *(u16*)(rsp + 0x38) = (u16)(r13);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r13);
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(r13);
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r13);
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb8) = (u16)(r13);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_140A3687C;
    r15 = (u64)(r9 + 0xc);
    L_140A367A0:;
    rcx = (u64)(r15 - 4);
    rdx = (u64)(rsp + 0x28);
    rax = F_140A39200_sub_140A36760(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x38);
    rsi = (u64)(r15);
    rdi = (u64)(r15 - 0xc);
    r14 = (u64)(u32)(4ULL);
    r13 = (u64)(u32)(0xfffULL);
    L_140A367D0:;
    rbp = (u64)(*(u16*)(rbx));
    r11 = (u64)(u32)(4ULL);
    r9 = (u64)(u32)(*(u8*)(rsi));
    rax = (u64)(rbp);
    r10 = (u64)(u32)(*(u16*)(rdi));
    L_140A367F0:;
    rcx = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((u8)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) << (0xcULL)));
    zf = ((u16)((((u16)(r8)) << (0xcULL))) == 0); sf = ((u16)((((u16)(r8)) << (0xcULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (2ULL)));
    zf = ((u32)((((u32)(r9)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 2);
    r10 = (u64)(u32)((((u32)(r10)) >> (4ULL)));
    zf = ((u32)((((u32)(r10)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + rcx*2 + 0x28));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & ((u16)(r13))));
    zf = ((u16)((((u16)(rdx)) & ((u16)(r13)))) == 0); sf = ((u16)((((u16)(rdx)) & ((u16)(r13)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | ((u16)(r8))));
    zf = ((u16)((((u16)(rdx)) | ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rdx)) | ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 2) = (u16)((u16)(rdx));
    r11 = (u64)(((r11) - (1ULL)));
    zf = ((u64)(r11) == (u64)(1ULL)); cf = ((u64)(r11) < (u64)(1ULL)); sf = ((u64)(((r11) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A367F0;
    rax = (u64)(rbp + 8);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u16*)(rbx) = (u16)(rax);
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A367D0;
    r13 = (u64)(*(u16*)(rsp + 0xa0));
    r12 = (u64)(u32)((((u32)(r12)) + (4ULL)));
    zf = ((u32)((((u32)(r12)) + (4ULL))) == 0); sf = ((u32)((((u32)(r12)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (0x10ULL)));
    zf = ((u64)(((r15) + (0x10ULL))) == 0); sf = ((u64)(((r15) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(*(u16*)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140A367A0;
    r13 = (u64)(*(u16*)(rsp + 0xb8));
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(u32)(*(u16*)(rsp + 0xc0));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x20));
    r9 = (u64)(*(u16*)(rsp + 0xa8));
    r8 = (u64)(*(u16*)(rsp + 0x30));
    L_140A3687C:;
    r9 = (u64)(((r9) + (r8)));
    zf = ((u64)(((r9) + (r8))) == 0); sf = ((u64)(((r9) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (4ULL)));
    zf = ((u32)((((u32)(rdx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(r9);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140A36760;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x88));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A368B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x88));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A36E9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xd0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xd0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xd0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x4c) = (u8)(((*(u8*)(rbx + rcx*4 + 0x4c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x4c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x4c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x24ULL)));
    zf = ((u8)((((u8)(rax)) & (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A3730C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1852CBB14)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A3AB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A38410_sub_140A3AB00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A3AC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi));
    L_140A3AC70:;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (2ULL)));
    zf = ((u32)((((u32)(r9)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r10));
    rax = (u64)(rax + 4);
    r8 = (u64)(u32)((((u32)(r8)) & (0xfULL)));
    zf = ((u32)((((u32)(r8)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) >> (4ULL)));
    zf = ((u32)((((u32)(r10)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (4ULL)));
    zf = ((u8)((((u8)(r8)) << (4ULL))) == 0); sf = ((u8)((((u8)(r8)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 1) = (u8)((u8)(r8));
    rdx = (u64)(rdx + rcx*4);
    rcx = (u64)(u32)(*(u8*)(rdx + 2));
    *(u8*)(rax - 2) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdx + 1));
    *(u8*)(rax - 3) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rax - 4) = (u8)((u8)(rcx));
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A3AC70;
    rax = (u64)(rbp + 0x10);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u16*)(r11) = (u16)(rax);
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (8ULL)));
    zf = ((u64)(((r11) + (8ULL))) == 0); sf = ((u64)(((r11) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A3AD5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0xa0ULL)));
    zf = ((u32)((((u32)(rsp)) + (0xa0ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0xa0ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A386E0_sub_140A3AD5B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A3C5D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(r13));
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = F_140A3B9E0_sub_140A3C5D5(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_140A3D394(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x17) = (u16)(((*(u16*)(rbp - 0x17)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x17)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x17)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_140A3D3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(r8);
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(r8) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r8 + 4) = (u16)((u32)(rcx));
    return rax;
    return rax;
}

u64 sub_140A3D5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x11));
    *(u8*)(rcx + 0x11) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x12));
    *(u8*)(rcx + 0x12) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x13));
    *(u8*)(rcx + 0x13) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x14));
    *(u8*)(rcx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x15));
    *(u8*)(rcx + 0x15) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x16));
    *(u8*)(rcx + 0x16) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x17));
    *(u8*)(rcx + 0x17) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x18));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x19));
    *(u8*)(rcx + 0x19) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1a));
    *(u8*)(rcx + 0x1a) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1b));
    *(u8*)(rcx + 0x1b) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1c));
    *(u8*)(rcx + 0x1c) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1d));
    *(u8*)(rcx + 0x1d) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1e));
    *(u8*)(rcx + 0x1e) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1f));
    *(u8*)(rcx + 0x1f) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x20));
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x21));
    *(u8*)(rcx + 0x21) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x22));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    *(u8*)(rcx + 0x22) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x23));
    *(u8*)(rcx + 0x23) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x24));
    *(u8*)(rcx + 0x24) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x25));
    *(u8*)(rcx + 0x25) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x26));
    *(u8*)(rcx + 0x26) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x27));
    return rax;
}

u64 sub_140A3D880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x41));
    *(u8*)(rcx + 0x41) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x42));
    *(u8*)(rcx + 0x42) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x43));
    *(u8*)(rcx + 0x43) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x44));
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x45));
    *(u8*)(rcx + 0x45) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x46));
    *(u8*)(rcx + 0x46) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x47));
    *(u8*)(rcx + 0x47) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x48));
    *(u8*)(rcx + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x49));
    *(u8*)(rcx + 0x49) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4a));
    *(u8*)(rcx + 0x4a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4b));
    *(u8*)(rcx + 0x4b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4c));
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4d));
    *(u8*)(rcx + 0x4d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4e));
    *(u8*)(rcx + 0x4e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4f));
    *(u8*)(rcx + 0x4f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x50));
    *(u8*)(rcx + 0x50) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x51));
    *(u8*)(rcx + 0x51) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x52));
    *(u8*)(rcx + 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x53));
    *(u8*)(rcx + 0x53) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x54));
    *(u8*)(rcx + 0x54) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x55));
    *(u8*)(rcx + 0x55) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x56));
    *(u8*)(rcx + 0x56) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x57));
    *(u8*)(rcx + 0x57) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x58));
    *(u8*)(rcx + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x59));
    *(u8*)(rcx + 0x59) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5a));
    *(u8*)(rcx + 0x5a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5b));
    *(u8*)(rcx + 0x5b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5c));
    rdx = (u64)(((rdx) + (0x60ULL)));
    zf = ((u64)(((rdx) + (0x60ULL))) == 0); sf = ((u64)(((rdx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B7E40_sub_140A3D880(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A3D960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A3D968;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140A3D968:;
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140A3DC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0xf));
    *(u8*)(rcx + 0xf) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x10));
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x11));
    *(u8*)(rcx + 0x11) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x12));
    *(u8*)(rcx + 0x12) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x13));
    *(u8*)(rcx + 0x13) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x14));
    *(u8*)(rcx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x15));
    *(u8*)(rcx + 0x15) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x16));
    *(u8*)(rcx + 0x16) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x17));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    *(u8*)(rcx + 0x17) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x18));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x19));
    *(u8*)(rcx + 0x19) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1a));
    *(u8*)(rcx + 0x1a) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1b));
    *(u8*)(rcx + 0x1b) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1c));
    *(u8*)(rcx + 0x1c) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1d));
    *(u8*)(rcx + 0x1d) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1e));
    *(u8*)(rcx + 0x1e) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x1f));
    *(u8*)(rcx + 0x1f) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x20));
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x21));
    *(u8*)(rcx + 0x21) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x22));
    *(u8*)(rcx + 0x22) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x23));
    *(u8*)(rcx + 0x23) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140A3E38C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_140A3E450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1405B9730_sub_140A3E450(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A3E760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A3E770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_140A3E7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x88ULL)));
    zf = ((u8)((((u8)(rax)) + (0x88ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x88ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x74b7f6bf) = (u8)(((*(u8*)(rax - 0x74b7f6bf)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x74b7f6bf)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x74b7f6bf)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140A3E7E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    *(u8*)(rbx + 9) = (u8)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rdi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 8) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A3E8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A3E9A1;
    rax = (u64)(u32)(*(u8*)(rcx + 9));
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)(u32)(*(u8*)(rcx + 8));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(6ULL);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r8))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rsi)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_140A3E950;
    rcx = (u64)(*(u16*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (6ULL)));
    zf = ((u8)((((u8)(rdx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rdi))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140A3E8F0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 8) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A3E950:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140A3E972;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (6ULL)));
    zf = ((u8)((((u8)(rdx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rdi))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (6ULL)));
    zf = ((u8)((((u8)(rax)) + (6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 8) = (u8)((u8)(rdx));
    *(u8*)(rcx + 9) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A3E972:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140A3E8F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    *(u8*)(rbx + 9) = (u8)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rdi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 8) = (u8)((u8)(rax));
    L_140A3E9A1:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A3E943(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A3EA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rdi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 8) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A3EA72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(0x3766ULL);
    rax = F_1405B8D10_sub_140A3EA72(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x20));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_140A3EADD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    L_140A3EAE0:;
    rax = (u64)(*(u16*)(rbp + 0x20));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u8*)(rbx + rax + 0x20));
    rax = F_1405B8C70_sub_140A3EADD(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140A3EAE0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140A3EB61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140A3EB61(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_140A3EC21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rcx = (u64)(rdx);
    rdx = (u64)(u32)(0x376bULL);
    return rax;
}

u64 sub_140A3ED50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x376eULL);
    rax = F_1405B8D10_sub_140A3ED50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_140A3ED50(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A3ED82:;
    rax = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u8*)(rbx + rax + 4));
    rax = F_1405B8C70_sub_140A3ED50(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140A3ED82;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A3ED72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_140A3ED72(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A3ED82:;
    rax = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u8*)(rbx + rax + 4));
    rax = F_1405B8C70_sub_140A3ED72(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140A3ED82;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140A3EDA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A3F040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x376cULL);
    return rax;
}

u64 sub_140A3F150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x12));
    *(u8*)(rcx + 0x12) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x13));
    *(u8*)(rcx + 0x13) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x14));
    *(u8*)(rcx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x15));
    *(u8*)(rcx + 0x15) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x16));
    *(u8*)(rcx + 0x16) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x17));
    *(u8*)(rcx + 0x17) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    return rax;
}

u64 sub_140A3F250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x23));
    *(u8*)(rcx + 0x23) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x24));
    *(u8*)(rcx + 0x24) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x25));
    *(u8*)(rcx + 0x25) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x26));
    *(u8*)(rcx + 0x26) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x27));
    return rax;
}

u64 sub_140A3F34F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x34));
    *(u8*)(rcx + 0x34) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x35));
    *(u8*)(rcx + 0x35) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 0x36));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    *(u8*)(rcx + 0x36) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    return rax;
}

u64 sub_140A3F383(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rax + 0x37));
    *(u8*)(rcx + 0x37) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140A3F390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rcx + 0x28);
    r10 = (u64)(rcx);
    *(u16*)(rcx + 0x20) = (u16)(r9);
    rax = (u64)(*(u16*)(rdx + 0x20));
    r8 = (u64)(u32)(*(u16*)(rax));
    *(u16*)(r9) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rdx + 0x20));
    r8 = (u64)(u32)(*(u8*)(rax + 4));
    *(u8*)(r9 + 4) = (u8)((u8)(r8));
    r8 = (u64)(*(u16*)(rcx + 0x20));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 5));
    *(u8*)(r8 + 5) = (u8)((u8)(rax));
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 6));
    *(u8*)(rcx + 6) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    return rax;
}

u64 sub_140A3FAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rcx = (u64)(rbx + 0x40);
    rax = F_140A44670_sub_140A3FAA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A3FD1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A3FD20:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A3FD3F;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A3FD1A(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    L_140A3FD3F:;
    rbx = (u64)(((rbx) + (0x58ULL)));
    zf = ((u64)(((rbx) + (0x58ULL))) == 0); sf = ((u64)(((rbx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x40);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A3FD20;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_14020AD90_sub_140A00740(u64, u64, u64, u64);
u64 F_140A033D0_sub_140A00740(u64, u64, u64, u64);
u64 F_141042040_sub_140A00740(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_140A00740(u64, u64, u64, u64);
extern u8 g_rip_142BA3648;
u64 F_14020AD90_sub_140A00D00(u64, u64, u64, u64);
u64 F_141042040_sub_140A00D00(u64, u64, u64, u64);
u64 F_1406CDE60_sub_140A01190(u64, u64, u64, u64);
extern u8 g_rip_1425F6C68;
u64 F_1402AFD60_sub_140A034E0(u64, u64, u64, u64);
u64 F_140366410_sub_140A034E0(u64, u64, u64, u64);
u64 F_1409F4450_sub_140A03C75(u64, u64, u64, u64);
u64 F_1409FEC20_sub_140A03C75(u64, u64, u64, u64);
u64 F_1409FFEA0_sub_140A03C75(u64, u64, u64, u64);
extern u8 g_rip_14277D72C;
extern u8 g_rip_14277DD90;
extern u8 g_rip_142D27E20;
u64 F_1402AFD60_sub_140A03E08(u64, u64, u64, u64);
u64 F_141BB21E0_sub_140A03E08(u64, u64, u64, u64);
u64 F_141BB2780_sub_140A03E08(u64, u64, u64, u64);
u64 F_141BB4330_sub_140A03E08(u64, u64, u64, u64);
u64 F_141C48230_sub_140A03E08(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_140A03E08(u64, u64, u64, u64);
extern u8 g_rip_142D27E91;
u64 F_14058F540_sub_140A07040(u64, u64, u64, u64);
u64 F_140212C90_sub_140A070D0(u64, u64, u64, u64);
u64 F_14027CD60_sub_140A070D0(u64, u64, u64, u64);
extern u8 g_rip_14277E400;
extern u8 g_rip_142BA39D8;
extern u8 g_rip_142C1CE20;
u64 F_1401FE710_sub_140A096D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A096D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140A096D0(u64, u64, u64, u64);
u64 F_1404FFC70_sub_140A096D0(u64, u64, u64, u64);
u64 F_140A09870_sub_140A096D0(u64, u64, u64, u64);
extern u8 g_rip_1427754D4;
u64 F_14020C130_sub_140A0EA00(u64, u64, u64, u64);
u64 F_140366410_sub_140A0EA00(u64, u64, u64, u64);
u64 F_140A0EA84_sub_140A0EA00(u64, u64, u64, u64);
u64 F_140A0EA88_sub_140A0EA00(u64, u64, u64, u64);
u64 F_140A0EAC9_sub_140A0EA00(u64, u64, u64, u64);
u64 F_14022D4A0_sub_140A0F4C0(u64, u64, u64, u64);
u64 F_140811D80_sub_140A0F4C0(u64, u64, u64, u64);
u64 F_140863340_sub_140A0F4C0(u64, u64, u64, u64);
u64 F_140811D80_sub_140A0F672(u64, u64, u64, u64);
extern u8 g_rip_142780E28;
extern u8 g_rip_142780E78;
u64 F_140A15330_sub_140A126C0(u64, u64, u64, u64);
u64 F_1414FD0C0_sub_140A126C0(u64, u64, u64, u64);
u64 F_140204F90_sub_140A1A3B0(u64, u64, u64, u64);
u64 F_140387E30_sub_140A1A3B0(u64, u64, u64, u64);
u64 F_14203FE50_sub_140A1A3B0(u64, u64, u64, u64);
u64 F_142362EE0_sub_140A1A3B0(u64, u64, u64, u64);
u64 F_142362F20_sub_140A1A3B0(u64, u64, u64, u64);
u64 F_1423630A0_sub_140A1A3B0(u64, u64, u64, u64);
u64 F_142363260_sub_140A1A3B0(u64, u64, u64, u64);
extern u8 g_rip_142781040;
u64 F_1405ADC40_sub_140A1CCD0(u64, u64, u64, u64);
u64 F_1405AF6B0_sub_140A1CCD0(u64, u64, u64, u64);
u64 F_1405B9F10_sub_140A1CCD0(u64, u64, u64, u64);
u64 F_140A1CCB5_sub_140A1CCD0(u64, u64, u64, u64);
u64 F_140A1D130_sub_140A1CCD0(u64, u64, u64, u64);
u64 F_140A122C0_sub_140A212AF(u64, u64, u64, u64);
u64 F_140A28C80_sub_140A232FD(u64, u64, u64, u64);
u64 F_142045880_sub_140A232FD(u64, u64, u64, u64);
extern u8 g_rip_142781180;
extern u8 g_rip_142781181;
u64 F_14020ACA0_sub_140A25720(u64, u64, u64, u64);
u64 F_140A243D0_sub_140A25720(u64, u64, u64, u64);
extern u8 g_rip_142C1D050;
u64 F_14020AD90_sub_140A25DA0(u64, u64, u64, u64);
u64 F_140A213D0_sub_140A25DA0(u64, u64, u64, u64);
u64 F_140A214A0_sub_140A25DA0(u64, u64, u64, u64);
extern u8 g_rip_1425D0B90;
u64 F_14020ACA0_sub_140A30BE0(u64, u64, u64, u64);
extern u8 g_rip_142783130;
u64 F_14020ACA0_sub_140A33040(u64, u64, u64, u64);
u64 F_14020AF10_sub_140A33040(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140A33040(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A34480(u64, u64, u64, u64);

u64 sub_140A00740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 8);
    rax = (u64)(rbp - 0x30);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(rbp + 0x88);
    if (zf) { rcx = (u64)(rax); }
    rax = F_140A033D0_sub_140A00740(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x20);
    rax = F_141C5A2F0_sub_140A00740(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x50)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A0078B;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A00740(rcx, rdx, r8, r9);
    L_140A0078B:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x78)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A007A9;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A00740(rcx, rdx, r8, r9);
    L_140A007A9:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A007C8;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A00740(rcx, rdx, r8, r9);
    L_140A007C8:;
    *(u16*)(&g_rip_142D27E00) = (u16)(2ULL);
    rbx = (u64)(*(u16*)(rsp + 0x258));
    rsp = (u64)(((rsp) + (0x220ULL)));
    zf = ((u64)(((rsp) + (0x220ULL))) == 0); sf = ((u64)(((rsp) + (0x220ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141042040_sub_140A00740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A00D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x80)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A00D1D;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A00D00(rcx, rdx, r8, r9);
    L_140A00D1D:;
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x30)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A00D44;
    rcx = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A00D00(rcx, rdx, r8, r9);
    L_140A00D44:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0x2a0));
    if (!zf) goto L_140A00D6B;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A00D00(rcx, rdx, r8, r9);
    L_140A00D6B:;
    rax = F_141042040_sub_140A00D00(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142BA3648) = (u8)((u8)(r14));
    r14 = (u64)(*(u16*)(rsp + 0x2b8));
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A01190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xbeULL)));
    zf = ((u8)((((u8)(rax)) + (0xbeULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xbeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rax = F_1406CDE60_sub_140A01190(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A034E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)((u64)(&g_rip_1425F6C68));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(((r8) + (5ULL)));
    zf = ((u64)(((r8) + (5ULL))) == 0); sf = ((u64)(((r8) + (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx);
    if (zf) { rdx = (u64)(rax); }
    rax = F_1402AFD60_sub_140A034E0(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(0x22ULL);
    rcx = (u64)(rbx);
    rax = F_140366410_sub_140A034E0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A03C75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x232419aULL) - (cf ? 1 : 0)));
    rax = F_1409F4450_sub_140A03C75(rcx, rdx, r8, r9);
    rax = F_1409FFEA0_sub_140A03C75(rcx, rdx, r8, r9);
    rax = F_1409FEC20_sub_140A03C75(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A03E08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_141C48230_sub_140A03E08(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(rbx + 0x2a);
    rdx = (u64)((u64)(&g_rip_14277DD90));
    rcx = (u64)(rsp + 0xe8);
    rax = F_1402AFD60_sub_140A03E08(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_141C5A2F0_sub_140A03E08(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142BA3648) = (u8)(1ULL);
    rax = F_141BB4330_sub_140A03E08(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A03E57;
    rax = F_141BB2780_sub_140A03E08(rcx, rdx, r8, r9);
    rax = F_141BB21E0_sub_140A03E08(rcx, rdx, r8, r9);
    L_140A03E57:;
    rdx = (u64)(u32)(*(u8*)(&g_rip_14277D72C));
    rcx = (u64)((u64)(&g_rip_142D27E20));
    return rax;
}

u64 sub_140A04C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0xd9f66adeULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xd9f66adeULL)); cf = ((u32)((u32)(rax)) < (u32)(0xd9f66adeULL)); sf = ((u32)((((u32)(rax)) - (0xd9f66adeULL))) >> (31)) & 1; of = 0;
    rax = 0; rdx = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    rbp = (u64)(u32)(0x904e1988ULL);
    rdi = (u64)(u32)((((u32)(rdi)) - (0x3fcb2a15ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(0x3fcb2a15ULL)); cf = ((u32)((u32)(rdi)) < (u32)(0x3fcb2a15ULL)); sf = ((u32)((((u32)(rdi)) - (0x3fcb2a15ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_140A04D21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rbx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_140A07040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u8*)(&g_rip_142D27E91));
    rax = F_14058F540_sub_140A07040(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsi + rax - 0x7b) = (u16)(((*(u16*)(rsi + rax - 0x7b)) + (0x8948d88aULL) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140A070D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x60);
    rax = F_14027CD60_sub_140A070D0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rbp - 0x38);
    rax = F_14027CD60_sub_140A070D0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rbp - 0x10);
    rax = F_14027CD60_sub_140A070D0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x20);
    rax = F_140212C90_sub_140A070D0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rsp + 0x48);
    rax = F_140212C90_sub_140A070D0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x50);
    rcx = (u64)(rsp + 0x70);
    rax = F_140212C90_sub_140A070D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x60);
    rcx = (u64)(rdi);
    rax = F_140212C90_sub_140A070D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A096D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1bd867bULL) + (cf ? 1 : 0)));
    rcx = (u64)(r12);
    rax = F_1404FFC70_sub_140A096D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A096E8;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rsi = (u64)(r15); }
    L_140A096E8:;
    rax = (u64)(u32)(*(u8*)(&g_rip_14277E400));
    r15 = (u64)(*(u16*)(&g_rip_142BA39D8));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)(rbx);
    rbp = (u64)(r15);
    r14 = (u64)(((r14) - (r14) - (cf ? 1 : 0)));
    rax = (u64)(((rax) - (rsi)));
    zf = ((u64)(rax) == (u64)(rsi)); cf = ((u64)(rax) < (u64)(rsi)); sf = ((u64)(((rax) - (rsi))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) & (0xcULL)));
    zf = ((u32)((((u32)(r14)) & (0xcULL))) == 0); sf = ((u32)((((u32)(r14)) & (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(u32)((u32)(r14));
    if (!cf) { rbp = (u64)(rax); }
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r8 = (u64)(rbp); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A09736;
    rcx = (u64)(r12 + rsi);
    rdx = (u64)((u64)(&g_rip_14277E400));
    rax = F_1404FFC70_sub_140A096D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A09841;
    L_140A09736:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A09841;
    rsi = (u64)(((rsi) + (r15)));
    zf = ((u64)(((rsi) + (r15))) == 0); sf = ((u64)(((rsi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rax = (u64)(rsp + 0x38);
    *(u8*)(rsp + 0x38) = (u8)((u8)(r13));
    rbx = (u64)(((rbx) - (rsi)));
    zf = ((u64)(rbx) == (u64)(rsi)); cf = ((u64)(rbx) < (u64)(rsi)); sf = ((u64)(((rbx) - (rsi))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rsi = (u64)(((rsi) + (r12)));
    zf = ((u64)(((rsi) + (r12))) == 0); sf = ((u64)(((rsi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1401FE710_sub_140A096D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0978D;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_140A096D0(rcx, rdx, r8, r9);
    L_140A0978D:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rbx + rax) = (u8)((u8)(r13));
    rsi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A097F0;
    rbx = (u64)(0xffffffffffffffffULL);
    L_140A097B0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A097B0;
    r14 = (u64)(rsi);
    rdx = (u64)(rbx);
    r14 = (u64)(((r14) - (*(u16*)(rdi))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rdi))); cf = ((u64)(r14) < (u64)(*(u16*)(rdi))); sf = ((u64)(((r14) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = F_1401FE710_sub_140A096D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A097FE;
    r8 = (u64)(rbx);
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140A097E6;
    rdx = (u64)(r14 + rcx);
    rax = F_1404FEE30_sub_140A096D0(rcx, rdx, r8, r9);
    goto L_140A097FE;
    L_140A097E6:;
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_140A096D0(rcx, rdx, r8, r9);
    goto L_140A097FE;
    L_140A097F0:;
    rdx = (u64)(r13);
    rcx = (u64)(rdi);
    rbx = (u64)(r13);
    rax = F_1401FE710_sub_140A096D0(rcx, rdx, r8, r9);
    L_140A097FE:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)((u8)(r13));
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A09832;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A096D0(rcx, rdx, r8, r9);
    L_140A09832:;
    *(u8*)(rdi + 0x50) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rdi + 0x28));
    *(u8*)(rax) = (u8)((u8)(r13));
    *(u16*)(rdi + 0x30) = (u16)(r13);
    L_140A09841:;
    *(u16*)(rdi + 0x58) = (u16)(r13);
    *(u16*)(rdi + 0x60) = (u16)((u32)(r13));
    r13 = (u64)(*(u16*)(rsp + 0x80));
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    *(u8*)(rsi - 0x7ab73aac) = (u8)(((*(u8*)(rsi - 0x7ab73aac)) - ((u8)(rdx))));
    zf = ((u8)(*(u8*)(rsi - 0x7ab73aac)) == (u8)((u8)(rdx))); cf = ((u8)(*(u8*)(rsi - 0x7ab73aac)) < (u8)((u8)(rdx))); sf = ((u8)(((*(u8*)(rsi - 0x7ab73aac)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    *(u8*)(rax + rbx*2 + 0x48) = (u8)(((*(u8*)(rax + rbx*2 + 0x48)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rbx*2 + 0x48)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rbx*2 + 0x48)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rsi = (u64)(rcx);
    L_140A09890:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140A09870_sub_140A096D0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C1CE20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A096D0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A09890;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A0EA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x7aULL)));
    zf = ((u8)((((u8)(rax)) | (0x7aULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x7aULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx - 0x3474b7de));
    rax = F_140366410_sub_140A0EA00(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x1d8));
    r8 = (u64)((u64)(&g_rip_1427754D4));
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rsp + 0x48);
    rax = F_14020C130_sub_140A0EA00(rcx, rdx, r8, r9);
    return F_140A0EAC9_sub_140A0EA00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0xec)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rsp + 0x40);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(rdi);
    if (!zf) goto L_140A0EA6D;
    { u8 _a = (u8)(*(u8*)(rbp + 0xc8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A0EA5C;
    *(u8*)(rbp + 0xc8) = (u8)(1ULL);
    rcx = (u64)(rbp + 0x58);
    return F_140A0EA88_sub_140A0EA00(rcx, rdx, r8, r9);
    L_140A0EA5C:;
    rdx = (rdx & ~0xFFULL) | (u8)(0x20ULL);
    rcx = (u64)(rbp + 0x58);
    rax = F_140366410_sub_140A0EA00(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x58);
    return F_140A0EA88_sub_140A0EA00(rcx, rdx, r8, r9);
    L_140A0EA6D:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A0EA79;
    *(u8*)(rbp + 0x38) = (u8)(1ULL);
    return F_140A0EA84_sub_140A0EA00(rcx, rdx, r8, r9);
    L_140A0EA79:;
    rdx = (rdx & ~0xFFULL) | (u8)(0x20ULL);
    rcx = (u64)(rbp - 0x38);
    rax = F_140366410_sub_140A0EA00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A0F4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140811D80_sub_140A0F4C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0F681;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 4);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140A0F681;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140811D80_sub_140A0F4C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x50));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140A0F647;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140A0F5D5;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140A0F589;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140A0F53B;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A0F53B:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A0F589:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140811D80_sub_140A0F4C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A0F5D5:;
    rax = F_140811D80_sub_140A0F4C0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    rcx = (u64)(rax);
    rax = F_140863340_sub_140A0F4C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140811D80_sub_140A0F4C0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_140A0F4C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A0F634;
    rax = (u64)(u32)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A0F634:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A0F647:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A0F681:;
    rax = F_140811D80_sub_140A0F4C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A0F672(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140811D80_sub_140A0F672(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A0F93B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x88))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x88))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    return rax;
}

u64 sub_140A124A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return rax;
}

u64 sub_140A126C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbp - 0x28) = (u16)((u32)(rcx));
    *(u8*)(rbp - 4) = (u8)(0xcULL);
    *(u8*)(rbp - 0x29) = (u8)((u8)(r12));
    rbx = (u64)(u32)((u16)(r12));
    rdi = (u64)(r13);
    rax = (u64)(u32)((u16)(rbx));
    *(u16*)(rbp - 0x30) = (u16)((u16)(rbx));
    rax = (rax & ~0xFFFFULL) | (u16)((0 - ((u16)(rax))));
    r14 = (u64)((u64)(&g_rip_142780E28));
    r15 = (u64)(u32)(4ULL);
    rsi = (rsi & ~0xFFFFULL) | (u16)((((u16)(rsi)) - ((u16)(rsi)) - (cf ? 1 : 0)));
    rsi = (rsi & ~0xFFFFULL) | (u16)((((u16)(rsi)) & (6ULL)));
    zf = ((u16)((((u16)(rsi)) & (6ULL))) == 0); sf = ((u16)((((u16)(rsi)) & (6ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x40);
    rax = F_140A15330_sub_140A126C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    rcx = (u64)(rbp + 0x48);
    rax = F_1414FD0C0_sub_140A126C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142780E78));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rcx));
    rcx = (u64)(rbp - 0x30);
    rax = (u64)(u32)(*(u8*)(rax + 4));
    *(u8*)(rbp - 0x14) = (u8)((u8)(rax));
    *(u16*)(rbp - 0x2c) = (u16)((u16)(rsi));
    return rax;
}

u64 sub_140A1A3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(r8) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rdx + 0xb0));
    r14 = (u64)(r8);
    rbx = (u64)(u32)(4ULL);
    rax = F_140387E30_sub_140A1A3B0(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1A48E;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    L_140A1A3F0:;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A1A479;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    rax = F_140204F90_sub_140A1A3B0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x40)));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140A1A470;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rax = F_14203FE50_sub_140A1A3B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1A470;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A1A46D;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_142362EE0_sub_140A1A3B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1A438;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140A1A46D;
    L_140A1A438:;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_142362F20_sub_140A1A3B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1A44B;
    rbx = (u64)(u32)(1ULL);
    goto L_140A1A46D;
    L_140A1A44B:;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_1423630A0_sub_140A1A3B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1A45E;
    rbx = (u64)(u32)(2ULL);
    goto L_140A1A46D;
    L_140A1A45E:;
    rcx = (u64)(u32)((u16)(rdi));
    rax = F_142363260_sub_140A1A3B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rbx)) - (cf ? 1 : 0)));
    rbx = (u64)(u32)((((u32)(rbx)) + (4ULL)));
    zf = ((u32)((((u32)(rbx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_140A1A46D:;
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    L_140A1A470:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1A3F0;
    L_140A1A479:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A1A48E:;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A1CA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) << (2ULL)));
    zf = ((u8)(((*(u8*)(rax)) << (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A1CCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return F_140A1CCB5_sub_140A1CCD0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x1bULL);
    r8 = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    rdx = (u64)(rsp + 0x60);
    rax = F_1405ADC40_sub_140A1CCD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1CD23;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rbp);
    rax = F_140A1D130_sub_140A1CCD0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1CD32;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_1405AF6B0_sub_140A1CCD0(rcx, rdx, r8, r9);
    L_140A1CD23:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A1CD32:;
    rdx = (u64)((u64)(&g_rip_142781040));
    rcx = (u64)(rax);
    rax = F_1405B9F10_sub_140A1CCD0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    return rax;
}

u64 sub_140A1D2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rsp + 0x41));
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x42));
    return rax;
}

u64 sub_140A212AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rcx = (u64)(u32)(rsi + 0x28);
    rax = F_140A122C0_sub_140A212AF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rdx = (u64)(r14 + 0x18);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A212E2;
    L_140A212D0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx) = (u16)(rbp);
    rcx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A212D0;
    L_140A212E2:;
    *(u16*)(rdx + 8) = (u16)(rbp);
    *(u16*)(rdx) = (u16)(rbp);
    rcx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A21303;
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    L_140A21303:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14) = (u16)(rbp);
    *(u16*)(r14 + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A232D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A232FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x398));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    rax = F_142045880_sub_140A232FD(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x1c8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A23323;
    rdx = (u64)(u32)(4ULL);
    goto L_140A23330;
    L_140A23323:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(2ULL);
    if (!zf) { rdx = (u64)(u32)((u32)(rax)); }
    L_140A23330:;
    r9 = (u64)(u32)(*(u16*)(rdi + 0x1c4));
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x398));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140A28C80_sub_140A232FD(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140A25720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c0));
    rbp = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rcx + 0x1c))));
    rdi = (u64)(rdx);
    { u8 _r = (u8)(*(u8*)(rdx + 0x1c8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(rcx);
    if (!zf) goto L_140A2575A;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_140A2575A:;
    rdx = (u64)(u32)(rax + 0x88);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    rcx = (u64)((u64)(&g_rip_142781181));
    L_140A25772:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25772;
    rcx = (u64)(u32)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_142781180));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 0x1b);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0x2cULL);
    rax = F_14020ACA0_sub_140A25720(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x60) = (u16)((u32)(r14));
    *(u16*)(rax) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 0x18) = (u16)(r14);
    *(u16*)(rax + 0x20) = (u16)(r14);
    *(u16*)(rax + 0x28) = (u16)((u32)(r14));
    *(u16*)(rax + 0x30) = (u16)(r14);
    *(u16*)(rax + 0x38) = (u16)(r14);
    *(u16*)(rax + 0x40) = (u16)(r14);
    *(u16*)(rax + 0x48) = (u16)(r14);
    *(u16*)(rax + 0x50) = (u16)(r14);
    *(u16*)(rax + 0x58) = (u16)(r14);
    *(u16*)(rax + 0x64) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rax + 0x6c) = (u16)(0xffffffffULL);
    *(u16*)(rax + 0x70) = (u16)((u32)(r14));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x1c));
    *(u16*)(rbx + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rbx + 0x78) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rbp));
    rax = F_140A243D0_sub_140A25720(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A25DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rbp = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x1c));
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(r12);
    rdi = (u64)(u32)((u32)(rbx));
    r12 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdx));
    r8 = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(r8 + 8));
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25DEF;
    rcx = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25DF2;
    L_140A25DEF:;
    rcx = (u64)(u32)((u32)(r12));
    L_140A25DF2:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    r13 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    if (zf) { r13 = (u64)(rax); }
    L_140A25E05:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140A25F4E;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x70));
    rcx = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rbp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rbp + 0x6c))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rbp + 0x6c))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rbp + 0x6c))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rbp + 0x6c)))) >> (31)) & 1; of = 0;
    r8 = (u64)(rsi);
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(r12))));
    zf = ((u32)((((u32)(r8)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140A25E34;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A25E34;
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r15 = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_140A25E50;
    L_140A25E34:;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(r9 - 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25E4D;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A25E4D;
    r15 = (u64)(u32)((u32)(rbx));
    goto L_140A25E50;
    L_140A25E4D:;
    r15 = (u64)(u32)((u32)(r12));
    L_140A25E50:;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_140A214A0_sub_140A25DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_140A213D0_sub_140A25DA0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1D050));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_140A25DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)(*(u16*)(rsp + 0x78));
    rbp = (u64)(rbx);
    if (zf) { rbp = (u64)(rsi); }
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25E05;
    r15 = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140A25F49;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A25F49;
    L_140A25EB0:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140A25F49;
    rax = (u64)(*(u16*)(r13 + 0x30));
    r9 = (u64)(u32)(*(u16*)(r13 + 0x70));
    r8 = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(*(u16*)(r13 + 0x6c));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rax));
    rsi = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140A25EF0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A25EF0;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(r8 - 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rbx));
    goto L_140A25F06;
    L_140A25EF0:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25F03;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A25F03;
    rbp = (u64)(u32)((u32)(rbx));
    goto L_140A25F06;
    L_140A25F03:;
    rbp = (u64)(u32)((u32)(r12));
    L_140A25F06:;
    rdx = (u64)(u32)(*(u16*)(r13 + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_140A214A0_sub_140A25DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r13);
    rax = F_140A213D0_sub_140A25DA0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1D050));
    rcx = (u64)(r13);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_140A25DA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r13 = (u64)(rbx);
    if (zf) { r13 = (u64)(rsi); }
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25EB0;
    L_140A25F49:;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x78));
    L_140A25F4E:;
    rdx = (u64)(*(u16*)(r14 + 0x18));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdx);
    r13 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140A25FA3;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A25FA3;
    rax = (u64)(*(u16*)(rdx + 0x30));
    rcx = (u64)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25F9B;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A25F9B;
    rax = (u64)(u32)(*(u16*)(rdx + 0x6c));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 0x70))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 0x70))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 0x70))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(r14) = (u16)((u32)(rax));
    goto L_140A25FB0;
    L_140A25F9B:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x6c));
    *(u16*)(r14) = (u16)((u32)(rax));
    goto L_140A25FB0;
    L_140A25FA3:;
    *(u16*)(r14) = (u16)((u32)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25FB3;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A25FB3;
    L_140A25FB0:;
    r12 = (u64)(u32)((u32)(rbx));
    L_140A25FB3:;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsp + 0x30));
    if (zf) { rbx = (u64)(rdx); }
    L_140A25FC0:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A26000;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A26000;
    rax = (u64)((long long)(short)(*(u16*)(r14 + 8)));
    rcx = (u64)(*(u16*)(rax + rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x38));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A25FEA;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A25FEA;
    rax = (u64)(u32)(*(u16*)(rax + 0x6c));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 0x70))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 0x70))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 0x70))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    goto L_140A25FF3;
    L_140A25FEA:;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 0x70))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 0x70))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 0x70))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (2ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(2ULL)); cf = ((u32)((u32)(rax)) < (u32)(2ULL)); sf = ((u32)((((u32)(rax)) - (2ULL))) >> (31)) & 1; of = 0;
    L_140A25FF3:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140A25FFB;
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140A25FFB:;
    rbx = (u64)(rcx);
    goto L_140A25FC0;
    L_140A26000:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) & (*(u16*)(rsi - 0x35))));
    zf = ((u32)((((u32)(rbx)) & (*(u16*)(rsi - 0x35)))) == 0); sf = ((u32)((((u32)(rbx)) & (*(u16*)(rsi - 0x35)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xee2737dfULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xee2737dfULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xee2737dfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x38));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A26026;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A26026;
    rax = (u64)(u32)(*(u16*)(rax + 0x6c));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 0x70))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 0x70))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 0x70))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
    L_140A26026:;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rcx + 0x70))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rcx + 0x70))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rcx + 0x70))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rcx + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(rdx - 2);
    return rax;
    return rax;
}

u64 sub_140A2DD5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rdi - 0x10) = (u8)((((u8)(*(u8*)(rbx + rdi - 0x10)) << ((0x7cULL) & 7)) | ((u8)(*(u8*)(rbx + rdi - 0x10)) >> ((8 - ((0x7cULL) & 7)) & 7))));
    return rax;
}

u64 sub_140A2E2D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x24fb33aULL) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A2F840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xbaULL) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1ba1484ULL) + (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B90)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A30BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A30BE0:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r14 = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A30BE0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x14));
    r8 = (u64)((u64)(&g_rip_142783020));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x9eULL);
    rax = F_14020ACA0_sub_140A30BE0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsi + 0x14)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140A30C4A;
    L_140A30C30:;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rsi + 0x10))));
    rdx = (u64)(u32)(rcx + rcx*2);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) + (*(u16*)(rsi + 0x20))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi + 0x20)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0x14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140A30C30;
    L_140A30C4A:;
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_140A33040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A33040:;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A33040;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x1a5ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    r9 = (u64)((u64)(&g_rip_142783130));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_14020AF10_sub_140A33040(rcx, rdx, r8, r9);
    goto L_140A330B8;
    L_140A33082:;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A33082;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_142783130));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(0x1a7ULL);
    rax = F_14020ACA0_sub_140A33040(rcx, rdx, r8, r9);
    L_140A330B8:;
    *(u16*)(rbx) = (u16)(rax);
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(rsi);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140A33040(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 8)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A34480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1d4ed1bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x153ULL);
    rax = F_14020AD90_sub_140A34480(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A369BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A3A670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rsi = (u64)(r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rdx = (u64)(u32)((u32)(rax)); }
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    rbp = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rbx = (u64)(u32)((u32)(rax)); }
    return rax;
}

u64 sub_140A3CA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A3DD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdi))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(r9)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(0x4f3d0e20ULL);
    *(u8*)(rsp + rcx*2) = (u8)((((u8)(*(u8*)(rsp + rcx*2)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rsp + rcx*2)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A3DD9B;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140A3DD9B:;
    rdx = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdx + 4) = (u16)((u32)(rcx));
    return rax;
}

extern u8 g_rip_1425E4320;
extern u8 g_rip_14277D738;
u64 F_140A02CCD_sub_140A02C80(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_142C1C820;
extern u8 g_rip_142C1C821;
extern u8 g_rip_142C1CB10;
extern u8 g_rip_142D27DE1;
extern u8 g_rip_142D27DE2;
u64 F_14020ACA0_sub_140A0443C(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A0443C(u64, u64, u64, u64);
u64 F_14022B530_sub_140A0443C(u64, u64, u64, u64);
u64 F_1402B8780_sub_140A0443C(u64, u64, u64, u64);
u64 F_140A02D90_sub_140A0443C(u64, u64, u64, u64);
u64 F_140A04CA0_sub_140A0443C(u64, u64, u64, u64);
u64 F_140A05910_sub_140A0443C(u64, u64, u64, u64);
u64 F_140A05BA0_sub_140A0443C(u64, u64, u64, u64);
u64 F_141042040_sub_140A0443C(u64, u64, u64, u64);
u64 F_141BBE660_sub_140A0443C(u64, u64, u64, u64);
extern u8 g_rip_1403F3D08;
extern u8 g_rip_1403F3D10;
extern u8 g_rip_1403F3D18;
extern u8 g_rip_140A03ADC;
extern u8 g_rip_140A03AFC;
extern u8 g_rip_140A03B0C;
extern u8 g_rip_140A03B14;
extern u8 g_rip_140A03B1C;
extern u8 g_rip_140A03B24;
extern u8 g_rip_1426B0260;
extern u8 g_rip_14277DC88;
u64 F_14020AD90_sub_140A0517B(u64, u64, u64, u64);
u64 F_140227F80_sub_140A0517B(u64, u64, u64, u64);
u64 F_1402B74E0_sub_140A0517B(u64, u64, u64, u64);
u64 F_140A03B30_sub_140A0517B(u64, u64, u64, u64);
u64 F_140A044B0_sub_140A0517B(u64, u64, u64, u64);
u64 F_140A04860_sub_140A0517B(u64, u64, u64, u64);
u64 F_141BB18C0_sub_140A0517B(u64, u64, u64, u64);
u64 F_141BB32C0_sub_140A0517B(u64, u64, u64, u64);
u64 F_141BBE6B0_sub_140A0517B(u64, u64, u64, u64);
u64 F_141BBEDE0_sub_140A0517B(u64, u64, u64, u64);
u64 F_141BBEDF0_sub_140A0517B(u64, u64, u64, u64);
u64 F_1403E70B0_sub_140A09C82(u64, u64, u64, u64);
u64 F_1403E7350_sub_140A09C82(u64, u64, u64, u64);
u64 F_1408B8690_sub_140A09C82(u64, u64, u64, u64);
extern u8 g_rip_142780760;
extern u8 g_rip_142BA33D8;
u64 F_14058F100_sub_140A0C8D0(u64, u64, u64, u64);
u64 F_14058F130_sub_140A0C8D0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140A0C8D0(u64, u64, u64, u64);
u64 F_1405904A0_sub_140A0C8D0(u64, u64, u64, u64);
u64 F_140590520_sub_140A0C8D0(u64, u64, u64, u64);
u64 F_140591120_sub_140A0C8D0(u64, u64, u64, u64);
u64 F_1408A4AE0_sub_140A0C8D0(u64, u64, u64, u64);
u64 F_140992130_sub_140A0C8D0(u64, u64, u64, u64);
u64 F_1405905C0_sub_140A10920(u64, u64, u64, u64);
u64 F_141BB4410_sub_140A10920(u64, u64, u64, u64);
u64 F_141C59770_sub_140A10920(u64, u64, u64, u64);
extern u8 g_rip_142780E80;
extern u8 g_rip_142BA3E20;
extern u8 g_rip_142BA3E28;
u64 F_14020ACA0_sub_140A13590(u64, u64, u64, u64);
u64 F_140A11E50_sub_140A13590(u64, u64, u64, u64);
u64 F_140A1AC20_sub_140A142C0(u64, u64, u64, u64);
extern u8 g_rip_14269F978;
extern u8 g_rip_142D28AD8;
extern u8 g_rip_142D28ADC;
extern u8 g_rip_142D28AE0;
extern u8 g_rip_142D28AE4;
extern u8 g_rip_142D28AE8;
extern u8 g_rip_142D28AEC;
u64 F_140A22A20_sub_140A14C30(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
extern u8 g_rip_1425E92C0;
u64 F_14234A39C_sub_140A19840(u64, u64, u64, u64);
extern u8 g_rip_142781050;
extern u8 g_rip_142BA3F10;
u64 F_14020AD90_sub_140A1D2B6(u64, u64, u64, u64);
u64 F_1405B9F10_sub_140A1D2B6(u64, u64, u64, u64);
u64 F_140A1D130_sub_140A1D2B6(u64, u64, u64, u64);
u64 F_140A1D393_sub_140A1D2B6(u64, u64, u64, u64);
u64 F_140A1D3A2_sub_140A1D2B6(u64, u64, u64, u64);
extern u8 g_rip_142C1D360;
u64 F_14020ACA0_sub_140A1D9F2(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A1D9F2(u64, u64, u64, u64);
u64 F_140295350_sub_140A1EF50(u64, u64, u64, u64);
u64 F_140A20160_sub_140A205D0(u64, u64, u64, u64);
extern u8 g_rip_142D28AF0;
u64 F_1405B9ED0_sub_140A22AF0(u64, u64, u64, u64);
u64 F_140A1CC00_sub_140A22AF0(u64, u64, u64, u64);
u64 F_140A21890_sub_140A22AF0(u64, u64, u64, u64);
u64 F_140A23590_sub_140A22AF0(u64, u64, u64, u64);
extern u8 g_rip_142781221;
u64 F_141FD5320_sub_140A29400(u64, u64, u64, u64);
u64 F_141FE9DC0_sub_140A29400(u64, u64, u64, u64);
u64 F_141FF8500_sub_140A29400(u64, u64, u64, u64);
extern u8 g_rip_140A2E210;
extern u8 g_rip_142F28B90;
extern u8 g_rip_142F28BA8;
extern u8 g_rip_142F28BB0;
extern u8 g_rip_142F28BB8;
u64 F_140A2D810_sub_140A29440(u64, u64, u64, u64);
u64 F_141FE9E90_sub_140A29440(u64, u64, u64, u64);
u64 F_14202E3C0_sub_140A29440(u64, u64, u64, u64);
extern u8 g_rip_142F290D9;
u64 F_141FD2990_sub_140A29540(u64, u64, u64, u64);
u64 F_141FE83A0_sub_140A29540(u64, u64, u64, u64);
u64 F_142025A00_sub_140A29540(u64, u64, u64, u64);
u64 F_142027A50_sub_140A29540(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
extern u8 g_rip_1426B5140;
extern u8 g_rip_142781820;
u64 F_141FF4E10_sub_140A2A2E0(u64, u64, u64, u64);
u64 F_140A2A7F0_sub_140A2A340(u64, u64, u64, u64);
u64 F_141FF3E10_sub_140A2A340(u64, u64, u64, u64);
extern u8 g_rip_140A2E2D0;
extern u8 g_rip_1425E72E0;
extern u8 g_rip_1425E72F0;
extern u8 g_rip_1425E7310;
extern u8 g_rip_1425E7320;
u64 F_140A2D810_sub_140A2AA30(u64, u64, u64, u64);
u64 F_141FE7D60_sub_140A2AA30(u64, u64, u64, u64);
u64 F_141FE9E90_sub_140A2AA30(u64, u64, u64, u64);
u64 F_14202E3C0_sub_140A2AA30(u64, u64, u64, u64);
u64 F_14202FDE0_sub_140A2AA30(u64, u64, u64, u64);
u64 F_142031560_sub_140A2AA30(u64, u64, u64, u64);
extern u8 g_rip_1425E72D4;
u64 F_141FE5980_sub_140A2AFB0(u64, u64, u64, u64);
u64 F_141FF3E10_sub_140A2AFB0(u64, u64, u64, u64);
u64 F_141FF4D80_sub_140A2AFB0(u64, u64, u64, u64);
u64 F_141FF8500_sub_140A2AFB0(u64, u64, u64, u64);
u64 F_142013C00_sub_140A2AFB0(u64, u64, u64, u64);
u64 F_142014640_sub_140A2AFB0(u64, u64, u64, u64);
extern u8 g_rip_1425E92C4;
extern u8 g_rip_14329CDA8;
u64 F_141FD4AB0_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FE6120_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FE64A0_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FE7290_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FE7570_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FE7F30_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FE8DA0_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FE9DC0_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FE9EE0_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FF4070_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_141FF4E90_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_1420210E0_sub_140A2CCE0(u64, u64, u64, u64);
u64 F_1403E5140_sub_140A2E1D0(u64, u64, u64, u64);
u64 F_1403E5160_sub_140A2E1D0(u64, u64, u64, u64);
u64 F_140A2E4E0_sub_140A2E1D0(u64, u64, u64, u64);
u64 F_140A305EA_sub_140A305F0(u64, u64, u64, u64);
u64 F_14061BA10_sub_140A3A4E0(u64, u64, u64, u64);
u64 F_140A37F10_sub_140A3A4E0(u64, u64, u64, u64);

u64 sub_140A01230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0125D;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14277D738));
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    L_140A0125D:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_140A02C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(r9)) - (cf ? 1 : 0)));
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(r9)) + (cf ? 1 : 0)));
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) - ((u8)(r9)) - (cf ? 1 : 0)));
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rbx + rcx*4 + 0x64) = (u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A02CB8;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_140A02CCD_sub_140A02C80(rcx, rdx, r8, r9);
    L_140A02CB8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_140A02CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_140A0443C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0443C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x2b8));
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    rdi = (u64)(*(u16*)(rsp + 0x2c0));
    rax = F_140A04CA0_sub_140A0443C(rcx, rdx, r8, r9);
    rax = F_141BBE660_sub_140A0443C(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142D27DE1) = (u8)((u8)(r14));
    rax = F_141042040_sub_140A0443C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402B8780_sub_140A0443C(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14022B530_sub_140A0443C(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142D27DE2) = (u8)((u8)(r14));
    r14 = (u64)(*(u16*)(rsp + 0x2c8));
    rsp = (u64)(((rsp) + (0x2a0ULL)));
    zf = ((u64)(((rsp) + (0x2a0ULL))) == 0); sf = ((u64)(((rsp) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rdx = (rdx & ~0xFFULL) | (u8)(0x97ULL);
    rdx = (u64)(u32)(0xc48b4893ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rsi);
    r15 = (u64)(rdx);
    *(u16*)(rax + 0x18) = (u16)(r13);
    r13 = (u64)(rcx);
    *(u16*)(rax - 0x28) = (u16)(r14);
    r14 = (u64)(0xc4ceb9fe1a85ec53ULL);
    rbx = (u64)(0xff51afd7ed558ccdULL);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0454D;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(rbx)));
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r14)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + 8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9 + rcx*8));
    rdx = (u64)(r9 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A04541;
    L_140A04530:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140A04541;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A04530;
    L_140A04541:;
    rsi = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A0466D;
    L_140A0454D:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    rdx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x68) = (u16)((u32)(r8));
    rcx = (u64)(r13 + 8);
    r8 = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x88) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xc8) = (u16)(r12);
    *(u16*)(rsp + 0x70) = (u16)(8ULL);
    *(u16*)(rsp + 0x80) = (u16)(rbp);
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    rax = F_140A02D90_sub_140A0443C(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x78));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A04660;
    r14 = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0463D;
    L_140A045C0:;
    rdi = (u64)(*(u16*)(r12 + rbp*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A04635;
    L_140A045D0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rdi));
    if (zf) goto L_140A045E3;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140A045E7;
    L_140A045E3:;
    rcx = (u64)(rdi + 0x10);
    L_140A045E7:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A04617;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0460F;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0443C(rcx, rdx, r8, r9);
    L_140A0460F:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_140A04617:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1C820));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0443C(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A045D0;
    L_140A04635:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140A045C0;
    L_140A0463D:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1CB10));
    rcx = (u64)(r12);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0443C(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_140A04660:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(*(u16*)(rsp + 0xc8));
    L_140A0466D:;
    rdi = (u64)(u32)(*(u16*)(r13));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(r13) = (u16)((u32)(rdi));
    r8 = (u64)(*(u16*)(rsi + 0x18));
    r13 = (u64)(*(u16*)(rsp + 0xd0));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A04699;
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(rsi + 0x10);
    rax = F_140A05BA0_sub_140A0443C(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsi + 0x18));
    L_140A04699:;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(((long long)(rax) * (long long)(rbx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(((long long)(rdx) * (long long)(r14)));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    r14 = (u64)(r8 + rcx*8);
    rbx = (u64)(r14);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A046E1;
    L_140A046D1:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140A046E1;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A046D1;
    L_140A046E1:;
    rbx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A0477F;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1C820));
    rcx = (u64)((u64)(&g_rip_142C1C821));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A04726;
    L_140A04710:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A04710;
    L_140A04726:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142C1C820));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x2d);
    rax = F_14020ACA0_sub_140A0443C(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0476F;
    rdx = (u64)(*(u16*)(r14));
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rbp);
    *(u16*)(rax + 0x28) = (u16)(rbp);
    *(u16*)(rax + 0x30) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(1ULL);
    L_140A0476F:;
    *(u16*)(r14) = (u16)(rax);
    rcx = (u64)(rsi + 0x10);
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) + 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rax = F_140A05910_sub_140A0443C(rcx, rdx, r8, r9);
    L_140A0477F:;
    r14 = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0xc0));
    { u64 _a = (u64)(r15), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A0484D;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A047AA;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140A047AD;
    L_140A047AA:;
    rcx = (u64)(rbx);
    L_140A047AD:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A047DA;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A047D3;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0443C(rcx, rdx, r8, r9);
    L_140A047D3:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140A047DA:;
    { u8 _r = (u8)(*(u8*)(r15)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A047E9;
    r15 = (u64)(*(u16*)(r15));
    r15 = (u64)(((r15) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r15) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r15) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A0484D;
    L_140A047E9:;
    rax = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_140A04816;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140A04816;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140A04816;
    rax = (u64)(rbx);
    goto L_140A04840;
    L_140A04816:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_140A0443C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A04840;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_140A04840:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_140A0484D:;
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A0517B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x4f) = (u8)(((*(u8*)(rcx - 0x4f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x4f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x4f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140A03B30_sub_140A0517B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A051B0;
    rcx = (u64)((u64)(&g_rip_1403F3D18));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1426B0260));
    *(u16*)(rax) = (u16)(rcx);
    L_140A051B0:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx + 0xc8);
    rax = F_140A04860_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A051D9;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A05201;
    goto L_140A051DE;
    L_140A051D9:;
    rcx = (u64)(rsp + 0x40);
    L_140A051DE:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05201;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A05201:;
    rax = F_141BB32C0_sub_140A0517B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140A03B30_sub_140A0517B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0523F;
    rcx = (u64)((u64)(&g_rip_140A03AFC));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rsi);
    L_140A0523F:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx + 0x78);
    rax = F_140A044B0_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05265;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A0528D;
    goto L_140A0526A;
    L_140A05265:;
    rcx = (u64)(rsp + 0x40);
    L_140A0526A:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0528D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A0528D:;
    rax = F_141BB32C0_sub_140A0517B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140A03B30_sub_140A0517B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A052CB;
    rcx = (u64)((u64)(&g_rip_1403F3D08));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rsi);
    L_140A052CB:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx + 0x1b8);
    rax = F_140A044B0_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A052F4;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A0531C;
    goto L_140A052F9;
    L_140A052F4:;
    rcx = (u64)(rsp + 0x40);
    L_140A052F9:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0531C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A0531C:;
    rax = F_141BB32C0_sub_140A0517B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140A03B30_sub_140A0517B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0535A;
    rcx = (u64)((u64)(&g_rip_1403F3D10));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rsi);
    L_140A0535A:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx + 0x168);
    rax = F_140A044B0_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05383;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A053AB;
    goto L_140A05388;
    L_140A05383:;
    rcx = (u64)(rsp + 0x40);
    L_140A05388:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A053AB;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A053AB:;
    rax = F_141BB32C0_sub_140A0517B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140A03B30_sub_140A0517B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A053E9;
    rcx = (u64)((u64)(&g_rip_140A03B0C));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rsi);
    L_140A053E9:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx + 0x190);
    rax = F_140A044B0_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05412;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A0543A;
    goto L_140A05417;
    L_140A05412:;
    rcx = (u64)(rsp + 0x40);
    L_140A05417:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0543A;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A0543A:;
    rax = F_141BB32C0_sub_140A0517B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140A03B30_sub_140A0517B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05478;
    rcx = (u64)((u64)(&g_rip_140A03B14));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rsi);
    L_140A05478:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx + 0xf0);
    rax = F_140A044B0_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A054A1;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A054C9;
    goto L_140A054A6;
    L_140A054A1:;
    rcx = (u64)(rsp + 0x40);
    L_140A054A6:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A054C9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A054C9:;
    rax = F_141BB32C0_sub_140A0517B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140A03B30_sub_140A0517B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05507;
    rcx = (u64)((u64)(&g_rip_140A03B1C));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rsi);
    L_140A05507:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx + 0x118);
    rax = F_140A044B0_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05530;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A05558;
    goto L_140A05535;
    L_140A05530:;
    rcx = (u64)(rsp + 0x40);
    L_140A05535:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05558;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A05558:;
    rax = F_141BB32C0_sub_140A0517B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140A03B30_sub_140A0517B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05596;
    rcx = (u64)((u64)(&g_rip_140A03B24));
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rsi);
    L_140A05596:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx + 0x140);
    rax = F_140A044B0_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x270));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A055C7;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A055EF;
    goto L_140A055CC;
    L_140A055C7:;
    rcx = (u64)(rsp + 0x40);
    L_140A055CC:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A055EF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A055EF:;
    rcx = (u64)(rbp + 0x168);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141BBE6B0_sub_140A0517B(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x169)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A05612;
    { u8 _a = (u8)(*(u8*)(rbp + 0x168)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A05612;
    rax = F_141BBEDF0_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A05612:;
    rax = F_141BBEDE0_sub_140A0517B(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A05627;
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140A05625;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A05627;
    L_140A05625:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140A05627:;
    rax = (u64)((u64)(&g_rip_140A03ADC));
    *(u16*)(rbp - 0x80) = (u16)(r14);
    xmm[0] = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rbp - 0x68);
    rax = (u64)((u64)(&g_rip_14277DC88));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1402B74E0_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x68);
    rdi = (u64)(u32)((u16)(rax));
    rax = F_140227F80_sub_140A0517B(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(u32)((u16)(rdi));
    rcx = (u64)(rax);
    rax = F_141BB18C0_sub_140A0517B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x240));
    rbx = (u64)(*(u16*)(rsp + 0x260));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A05698;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A056C0;
    goto L_140A0569D;
    L_140A05698:;
    rcx = (u64)(rsp + 0x40);
    L_140A0569D:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A056C0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A056C0:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A056DE;
    rcx = (u64)(*(u16*)(rbp - 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A056DE:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A05702;
    { u16 _a = (u16)(*(u16*)(rbp - 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A05702;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A0517B(rcx, rdx, r8, r9);
    L_140A05702:;
    rsp = (u64)(((rsp) + (0x248ULL)));
    zf = ((u64)(((rsp) + (0x248ULL))) == 0); sf = ((u64)(((rsp) + (0x248ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A09C82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x34ULL)));
    zf = ((u8)((((u8)(rax)) & (0x34ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x34ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x86) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x36) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x46) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x56) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x66) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x76) = (u16)(xmm[0]);
    rax = F_1403E70B0_sub_140A09C82(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403E7350_sub_140A09C82(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1408B8690_sub_140A09C82(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A0B070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    xmm[1] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x70));
    rax = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x80) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x90) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(r14 + 0x3ec));
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140A0C8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058F130_sub_140A0C8D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A0C8FE;
    rdx = (u64)((u64)(&g_rip_142780760));
    rax = F_140591120_sub_140A0C8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A0C8FE:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_140A0C8D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rsi = (u64)(rax);
    rdi = (rdi & ~0xFFULL) | (u8)(2ULL);
    rax = F_14058F100_sub_140A0C8D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A0C953;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rax = F_1405904A0_sub_140A0C8D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BA33D8));
    L_140A0C941:;
    { u16 _a = (u16)(*(u16*)(r8 + rdx*4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140A0C950;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140A0C941;
    goto L_140A0C953;
    L_140A0C950:;
    rdi = (u64)(u32)((u8)(rdx));
    L_140A0C953:;
    rax = F_1408A4AE0_sub_140A0C8D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rax = F_140992130_sub_140A0C8D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_140A0C8D0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A10920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405905C0_sub_140A10920(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_143254938));
    rbx = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A10964;
    { u8 _a = (u8)(*(u8*)(rcx + 0x78)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A10964;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_141C59770_sub_140A10920(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A10964;
    rcx = (u64)(rax + 0x138);
    r8 = (u64)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_141BB4410_sub_140A10920(rcx, rdx, r8, r9);
    L_140A10964:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A11330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A11360;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A11360:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(0);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A1164C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A13590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A13590:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A13590;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142780E80));
    rdx = (u64)(u32)(rax + 0x1b);
    *(u16*)(rsp + 0x20) = (u16)(0xe6ULL);
    rcx = (u64)(u32)(0x3a0ULL);
    rax = F_14020ACA0_sub_140A13590(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_140A11E50_sub_140A13590(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142BA3E28));
    rbx = (u64)(rax);
    r8 = (u64)(u32)((u32)(rsi));
    xmm[3] = (u64)(xmm[6]);
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL)));
    zf = ((u32)((((u32)(r8)) | (1ULL))) == 0); sf = ((u32)((((u32)(r8)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    *(u16*)(rax + 8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142BA3E20));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_142BA3E28) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx) = (u16)(rbx);
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (8ULL)));
    zf = ((u8)((((u8)(rcx)) & (8ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140A142C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    return F_140A1AC20_sub_140A142C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A14C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140A14C3C;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(&g_rip_142D28ADC)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140A14CBA;
    L_140A14C3C:;
    rax = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(*(u16*)(&g_rip_14269F978));
    *(u16*)(&g_rip_142D28AD8) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(&g_rip_142BA3E20));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_142BA3E20));
    *(u16*)(&g_rip_142D28AE0) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(&g_rip_142D28AE4) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D28AE8) = (u16)(0x41700000ULL);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(&g_rip_142D28AEC) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A14CB0;
    L_140A14CA0:;
    rcx = (u64)(rbx);
    rax = F_140A22A20_sub_140A14C30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A14CA0;
    L_140A14CB0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    L_140A14CBA:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A18000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0xc));
    xmm[4] = (u64)(*(u16*)(&g_rip_1425E92C0));
    xmm[1] = (u64)(xmm[3]);
    xmm[5] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[0] = (u64)(xmm[4]);
    xmm[6] = (u64)(*(u16*)(rcx + 4));
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x10) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rcx + 0x14));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rdx + 0xc) = (u16)(rax);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x20) = (u16)(rax);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 4) = (u16)(rax);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x18) = (u16)(rax);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x2c) = (u16)((u32)(rax));
    xmm[2] = (u64)(xmm[8]);
    *(u16*)(rdx + 0x3c) = (u16)(0x3f800000ULL);
    xmm[8] = (u64)(*(u16*)(rsp + 0x10));
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[5]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(*(u16*)(rsp));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(rdx + 0x38) = (u16)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x14) = (u16)(xmm[4]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdx + 0x34) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x28) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A18A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x60) = (u8)(((*(u8*)(rsp + 0x60)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rsp + 0x60)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rsp + 0x60)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rsp + 0x60)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[9] = (u64)(*(u16*)(rsp + 0x50));
    xmm[10] = (u64)(*(u16*)(rsp + 0x40));
    xmm[11] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A19840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_14234A39C_sub_140A19840(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0xc0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x78) = (u16)(rbx);
    xmm[13] = (u64)(xmm[0]);
    *(u16*)(rbp + 0x80) = (u16)((u32)(rdx));
    rsi = (u64)(rbx);
    *(u16*)(rbp + 0xa8) = (u16)((u32)(rdx));
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp + 0x70) = (u16)(3ULL);
    return rax;
}

u64 sub_140A1AB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[11] = (u64)(*(u16*)(rsp + 0xb0));
    return rax;
}

u64 sub_140A1D2B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x1000193ULL)));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x43));
    rcx = (u64)(u32)(((i32)((u32)(r8)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)((u32)(r8));
    { u32 _d = (u32)((u32)(r11)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(*(u16*)(&g_rip_142BA3F10));
    rdx = (u64)(rdx + rdx*2);
    rcx = (u64)(rax + rdx*8);
    rdx = (u64)(*(u16*)(rax + rdx*8 + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1D2FB;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1D300;
    L_140A1D2FB:;
    rax = (u64)(u32)(1ULL);
    L_140A1D300:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rdx); }
    L_140A1D306:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1D33E;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1D33E;
    rax = (u64)((long long)(short)(*(u16*)(rcx)));
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140A1D31F;
    { u16 _a = (u16)(*(u16*)(rbx + 0x3c)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140A1D326;
    L_140A1D31F:;
    rbx = (u64)(*(u16*)(rax + rbx + 8));
    goto L_140A1D306;
    L_140A1D326:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142781050));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 + 0x48);
    rax = F_14020AD90_sub_140A1D2B6(rcx, rdx, r8, r9);
    return F_140A1D393_sub_140A1D2B6(rcx, rdx, r8, r9);
    L_140A1D33E:;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_140A1D130_sub_140A1D2B6(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1D36E;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rax + 0x4c);
    rdx = (u64)((u64)(&g_rip_142781050));
    rcx = (u64)(rdi);
    rax = F_14020AD90_sub_140A1D2B6(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140A1D3A2_sub_140A1D2B6(rcx, rdx, r8, r9);
    L_140A1D36E:;
    rdx = (u64)((u64)(&g_rip_142781040));
    rcx = (u64)(rax);
    rax = F_1405B9F10_sub_140A1D2B6(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_140A1D9F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A1DA32;
    r8 = (u64)(u32)((u32)(rbx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140A1DA28;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_140A1DA1A;
    L_140A1DA10:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140A1DA10;
    L_140A1DA1A:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_140A1DA32;
    L_140A1DA28:;
    r8 = (u64)(u32)(0x20ULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    L_140A1DA32:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1DA43;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    L_140A1DA43:;
    rbp = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rcx + 8) = (u16)(rsi);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1DA78;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(rsi + 8);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rax = F_14020ACA0_sub_140A1D9F2(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rax);
    L_140A1DA78:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1DABD;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rbx = (u64)(u32)(*(u16*)(rdi)); }
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A1DAA7;
    r8 = (u64)(rsi);
    L_140A1DA90:;
    rax = (u64)(*(u16*)(r8 + rbp));
    r8 = (u64)(r8 + 8);
    rdx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(r8 + rdx - 8) = (u16)(rax);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140A1DA90;
    L_140A1DAA7:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1D360));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_140A1D9F2(rcx, rdx, r8, r9);
    L_140A1DABD:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rax + rcx*8);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    return rax;
}

u64 sub_140A1DC54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_140A1E06D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    r9 = (u64)(r9 + 0x58);
    *(u16*)(r9 - 0x58) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    return rax;
}

u64 sub_140A1EF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x80));
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rcx = (u64)(((rcx) + (0xb8ULL)));
    zf = ((u64)(((rcx) + (0xb8ULL))) == 0); sf = ((u64)(((rcx) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[6] = (u64)(xmm[3]);
    xmm[7] = (u64)(xmm[1]);
    rbx = (u64)(r8);
    rax = F_140295350_sub_140A1EF50(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    r8 = (u64)(rdi + 0x18);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    xmm[1] = (u64)(*(u16*)(rsp + 0x98));
    r9 = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rdi + 0x88) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rdi + 0x90) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xa8));
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_140A1F0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140A1F0B8;
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi + 0x84) = (u16)(xmm[2]);
    L_140A1F0B8:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A205D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x88) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 0x90) = (u16)((u32)(rax));
    return F_140A20160_sub_140A205D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A20985(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_140A22AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    r9 = (u64)(rcx + 0xb8);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r10 = (u64)(rdx);
    r11 = (u64)(u32)(0x103ULL);
    L_140A22B20:;
    rax = (u64)(u32)(*(u8*)(r10));
    r10 = (u64)(r10 + 1);
    *(u8*)(r9) = (u8)((u8)(rax));
    r9 = (u64)(r9 + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A22B40;
    r11 = (u64)(((r11) - (1ULL)));
    zf = ((u64)(r11) == (u64)(1ULL)); cf = ((u64)(r11) < (u64)(1ULL)); sf = ((u64)(((r11) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A22B20;
    *(u8*)(r9) = (u8)((u8)(r11));
    L_140A22B40:;
    *(u16*)(rcx + 0x1cc) = (u16)(xmm[3]);
    *(u16*)(rcx + 0x1bc) = (u16)(0ULL);
    rax = F_140A21890_sub_140A22AF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    rdi = (u64)(u32)((((u32)(rdi)) | (0x20ULL)));
    zf = ((u32)((((u32)(rdi)) | (0x20ULL))) == 0); sf = ((u32)((((u32)(rdi)) | (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c8) = (u16)((u32)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A22B71;
    rax = F_1405B9ED0_sub_140A22AF0(rcx, rdx, r8, r9);
    L_140A22B71:;
    rdx = (u64)(*(u16*)(&g_rip_142D28AF0));
    rcx = (u64)(rsi);
    rax = F_140A1CC00_sub_140A22AF0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0xb0) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A23590_sub_140A22AF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A26B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rsp + 0x44) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x80));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x7c));
    *(u16*)(rsp + 0x3c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x74));
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140A28F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A28FAA;
    rdx = (u64)(u32)(r14 + 7);
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rdx));
    goto L_140A28FAF;
    L_140A28FAA:;
    *(u16*)(rsp + 0x34) = (u16)((u32)(r14));
    L_140A28FAF:;
    rax = (u64)(u32)((u32)(r14));
    rbp = (u64)((u64)(&g_rip_142781221));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)(0x811c9dc5ULL);
    rsi = (u64)(u32)(0x44ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    L_140A28FD1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A28FD1;
    rcx = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r14))));
    return rax;
}

u64 sub_140A29400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[7]);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A29418;
    rcx = (u64)(rsp + 0x70);
    rax = F_141FE9DC0_sub_140A29400(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    goto L_140A29422;
    L_140A29418:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A29422;
    rax = F_141FD5320_sub_140A29400(rcx, rdx, r8, r9);
    L_140A29422:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[6]);
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FF8500_sub_140A29400(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A29440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142F28BB8));
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2948D;
    r9 = (u64)(*(u16*)(&g_rip_142F28BA8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2948D;
    rax = (u64)(*(u16*)(&g_rip_142F28BB0));
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    rbx = (u64)(*(u16*)(rax + rbx*8 - 8));
    *(u16*)(&g_rip_142F28BA8) = (u16)(r9);
    goto L_140A294E9;
    L_140A2948D:;
    rcx = (u64)((u64)(&g_rip_142F28B90));
    rax = F_140A2D810_sub_140A29440(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A294E9;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(xmm[0]);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    rcx = (u64)(u32)(rax + 4);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(rbx + 8);
    L_140A294D0:;
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rax - 8) = (u16)(rdx);
    rax = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A294D0;
    *(u16*)(rbx + 0x48) = (u16)(rdx);
    *(u16*)(rbx + 0x40) = (u16)(rdx);
    L_140A294E9:;
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x50) = (u16)((u32)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp));
    *(u16*)(rbx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    rax = F_141FE9E90_sub_140A29440(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140A2E210));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14202E3C0_sub_140A29440(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A29540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rbx = (u64)(r9);
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_141FE83A0_sub_140A29540(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_141FD2990_sub_140A29540(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_142025A00_sub_140A29540(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(0);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140A295C4;
    rax = (u64)(u32)(*(u8*)(&g_rip_142F290D9));
    rdi = (u64)(rbp + 8);
    L_140A295A0:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A295B6;
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_142027A50_sub_140A29540(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(&g_rip_142F290D9) = (u8)((u8)(rax));
    L_140A295B6:;
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140A295A0;
    L_140A295C4:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A2A2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(u32)((u8)(rdx));
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A2A310;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7298));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141FF4E10_sub_140A2A2E0(rcx, rdx, r8, r9);
    L_140A2A310:;
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    r9 = (u64)(rsp + 0x40);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426B5140));
    r8 = (u64)(rsp + 0x48);
    xmm[1] = (u64)(*(u16*)(&g_rip_142781820));
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_140A2A340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x44) = (u16)(0x3f800000ULL);
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    rax = F_140A2A7F0_sub_140A2A340(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A2A38E;
    rcx = (u64)(u32)(1ULL);
    rax = F_141FF3E10_sub_140A2A340(rcx, rdx, r8, r9);
    L_140A2A38E:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2A3AB;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2A3AB;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A2A3AB:;
    r11 = (u64)(rsp + 0x70);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A2AA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x49);
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rcx = (u64)(rbx);
    rax = F_142031560_sub_140A2AA30(rcx, rdx, r8, r9);
    goto L_140A2AA4B;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A2AA4B:;
    rbx = (u64)(*(u16*)(&g_rip_142F28BB8));
    xmm[10] = (u64)(0);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E72E0));
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E72F0));
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E7310));
    xmm[9] = (u64)(*(u16*)(&g_rip_1425E7320));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2AA9D;
    rcx = (u64)(*(u16*)(&g_rip_142F28BA8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2AA9D;
    rax = (u64)(*(u16*)(&g_rip_142F28BB0));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rbx = (u64)(*(u16*)(rax + rbx*8 - 8));
    *(u16*)(&g_rip_142F28BA8) = (u16)(rcx);
    goto L_140A2AAE0;
    L_140A2AA9D:;
    rcx = (u64)((u64)(&g_rip_142F28B90));
    rax = F_140A2D810_sub_140A2AA30(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2AAE0;
    rcx = (u64)(u32)(4ULL);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140A2AAC0:;
    *(u16*)(rax) = (u16)(0ULL);
    *(u16*)(rax - 8) = (u16)(0ULL);
    rax = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A2AAC0;
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    *(u16*)(rbx + 0x44) = (u16)((u32)(rsi));
    L_140A2AAE0:;
    *(u16*)(rbx) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x50) = (u16)(1ULL);
    *(u16*)(rbx + 0x10) = (u16)(xmm[7]);
    *(u16*)(rbx + 0x20) = (u16)(xmm[8]);
    *(u16*)(rbx + 0x30) = (u16)(xmm[9]);
    *(u16*)(rbx + 0x40) = (u16)(xmm[10]);
    rax = F_141FE9E90_sub_140A2AA30(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_140A2E210));
    rcx = (u64)(rax);
    rax = F_14202E3C0_sub_140A2AA30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x77));
    rbx = (u64)(*(u16*)(rdi + 0x328));
    rax = F_141FE7D60_sub_140A2AA30(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    r9 = (u64)(rbp - 0x41);
    rax = (u64)(*(u16*)(rbp + 0x57));
    r8 = (u64)(rbp - 0x49);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14202FDE0_sub_140A2AA30(rcx, rdx, r8, r9);
    rax = F_141FE9E90_sub_140A2AA30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_140A2E2D0));
    rcx = (u64)(rax);
    rax = F_14202E3C0_sub_140A2AA30(rcx, rdx, r8, r9);
    xmm[10] = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((u8)(r12));
    return rax;
}

u64 sub_140A2AB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(rsp + 0x80));
    xmm[8] = (u64)(*(u16*)(rsp + 0x90));
    goto L_140A2AB88;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A2AB88:;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A2AFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(rbp - 0x19);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rcx = (u64)(rdi);
    *(u16*)(rbp - 0x21) = (u16)(0x3f800000ULL);
    *(u16*)(rbp - 0x1d) = (u16)(0x3f800000ULL);
    rax = F_142014640_sub_140A2AFB0(rcx, rdx, r8, r9);
    goto L_140A2B0EF;
    *(u16*)(rsp + 0x70) = (u16)(xmm[8]);
    rdx = (u64)(rbp - 0x19);
    rcx = (u64)(u32)(0xdULL);
    *(u16*)(rsp + 0x50) = (u16)(xmm[10]);
    rax = F_141FF4D80_sub_140A2AFB0(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[8] = (u64)(*(u16*)(rbx));
    xmm[10] = (u64)(*(u16*)(rbx + 4));
    if ((cf || zf)) goto L_140A2B070;
    xmm[1] = (u64)(xmm[8]);
    *(u16*)(rbp - 0x15) = (u16)(xmm[10]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rbp - 0x19);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x19) = (u16)(xmm[8]);
    rax = F_142013C00_sub_140A2AFB0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72D4));
    xmm[0] = (u64)(0);
    rax = F_141FF8500_sub_140A2AFB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    r9 = (u64)(rbp - 0x19);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0xd) = (u16)(xmm[10]);
    *(u16*)(rbp - 0x19) = (u16)(0x3f800000ULL);
    r8 = (u64)(rbp - 0x21);
    *(u16*)(rbp - 0x15) = (u16)(0x3f800000ULL);
    rdx = (u64)(rbp - 0x11);
    *(u16*)(rbp - 0x21) = (u16)(0ULL);
    *(u16*)(rbp - 0x11) = (u16)(xmm[0]);
    goto L_140A2B0C3;
    L_140A2B070:;
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x11) = (u16)(xmm[8]);
    rcx = (u64)(rbp - 0x11);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0xd) = (u16)(xmm[7]);
    rax = F_142013C00_sub_140A2AFB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 4));
    r9 = (u64)(rbp - 0x11);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x21) = (u16)(xmm[8]);
    *(u16*)(rbp - 0x11) = (u16)(0x3f800000ULL);
    r8 = (u64)(rbp - 0x19);
    *(u16*)(rbp - 0xd) = (u16)(0x3f800000ULL);
    rdx = (u64)(rbp - 0x21);
    *(u16*)(rbp - 0x19) = (u16)(0ULL);
    *(u16*)(rbp - 0x1d) = (u16)(xmm[0]);
    L_140A2B0C3:;
    rax = (u64)(*(u16*)(rbp + 0x7f));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = F_142014640_sub_140A2AFB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rax = F_141FF3E10_sub_140A2AFB0(rcx, rdx, r8, r9);
    xmm[10] = (u64)(*(u16*)(rsp + 0x50));
    xmm[8] = (u64)(*(u16*)(rsp + 0x70));
    L_140A2B0EF:;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FE5980_sub_140A2AFB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A2CCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = F_141FE7290_sub_140A2CCE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2CD11;
    rax = F_141FE7F30_sub_140A2CCE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A2CD11;
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x1f58) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141FE7570_sub_140A2CCE0(rcx, rdx, r8, r9);
    L_140A2CD11:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdx - 0x10) = (u8)(((*(u8*)(rdx - 0x10)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx - 0x10)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x10)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 0x7e50870a) = (u8)(((*(u8*)(rdx - 0x7e50870a)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdx - 0x7e50870a)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x7e50870a)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax + 0x18) = (u16)(r8);
    *(u16*)(rax + 0x20) = (u16)(r9);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    rcx = (u64)(rax - 0x48);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    rax = F_141FE9DC0_sub_140A2CCE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    xmm[8] = (u64)(*(u16*)(rax));
    rax = F_141FE9EE0_sub_140A2CCE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    xmm[7] = (u64)(*(u16*)(rax));
    rax = F_141FE8DA0_sub_140A2CCE0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rax));
    rax = F_141FD4AB0_sub_140A2CCE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_14329CDA8));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rdx + 0x1d18));
    *(u8*)(rax + 0xd1) = (u8)(1ULL);
    rdx = (u64)(*(u16*)(rdx + 0x1d18));
    rax = F_141FE64A0_sub_140A2CCE0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E92C4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    rax = F_141FF4E90_sub_140A2CCE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rsp + 0x78);
    rax = F_1420210E0_sub_140A2CCE0(rcx, rdx, r8, r9);
    rax = F_141FF4070_sub_140A2CCE0(rcx, rdx, r8, r9);
    rax = F_141FE6120_sub_140A2CCE0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    xmm[8] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A2E17B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa0)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x1c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_140A2E1AE;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbx + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_140A2E1AE;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x24)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_140A2E1AE;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbx + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_140A2E1AE;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x2c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_140A2E1AE;
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbx + 0x30)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_140A2E1CC;
    L_140A2E1AE:;
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x30) = (u16)(0x3f800000ULL);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    L_140A2E1CC:;
    rcx = (u64)(*(u16*)(rsi + 0x30));
    return rax;
}

u64 sub_140A2E1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140A2E4E0_sub_140A2E1D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1403E5160_sub_140A2E1D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1403E5140_sub_140A2E1D0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xd8));
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    rdi = (u64)(*(u16*)(rsp + 0xe0));
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A2E4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xc6000001ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xc6000001ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xc6000001ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rsi)); rsi = (u64)(u32)(*(u16*)(rdi)); *(u16*)(rdi) = (u16)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    if ((!cf && !zf)) { rcx = (u64)(rax); }
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140A305F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(1ULL);
    return F_140A305EA_sub_140A305F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A395AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) >> (1ULL)));
    zf = ((u32)((((u32)(r15)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(0xaaaaaaabULL);
    r12 = (u64)(u32)((((u32)(r12)) >> (1ULL)));
    zf = ((u32)((((u32)(r12)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r12)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)(r9*2 + 1);
    rax = (u64)(u32)(0xaaaaaaabULL);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)(r11*2 + 1);
    r14 = (u64)(u32)((((u32)(r14)) >> (1ULL)));
    zf = ((u32)((((u32)(r14)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r14)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rsp + 0x70));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(0xaaaaaaabULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    return rax;
}

u64 sub_140A3A4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rbp = (u64)(r9);
    r12 = (u64)(rdx);
    r14 = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140A3A640;
    r10 = (u64)(u32)(*(u16*)(rcx + 4));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140A3A640;
    { u8 _r = (u8)((u8)(rax)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A3A640;
    { u8 _r = (u8)((u8)(r10)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A3A640;
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    *(u16*)(r11 + 0x20) = (u16)(rdi);
    *(u16*)(r11 - 0x20) = (u16)(r13);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(r11 - 0x28) = (u16)(r15);
    r15 = (u64)(u32)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x90) = (u16)(rcx);
    L_140A3A550:;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r15)));
    zf = ((u64)(((rbp) + (r15))) == 0); sf = ((u64)(((rbp) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r12);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(((rbp) + (r15)));
    zf = ((u64)(((rbp) + (r15))) == 0); sf = ((u64)(((rbp) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rbp = (u64)(((rbp) + (r15)));
    zf = ((u64)(((rbp) + (r15))) == 0); sf = ((u64)(((rbp) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rbp = (u64)(((rbp) + (r15)));
    zf = ((u64)(((rbp) + (r15))) == 0); sf = ((u64)(((rbp) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140A3A603;
    L_140A3A580:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_14061BA10_sub_140A3A4E0(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x40);
    rbx = (u64)(u32)(4ULL);
    r10 = (u64)(rdi + 4);
    L_140A3A5B0:;
    r11 = (u64)(*(u16*)(r9));
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)(u32)(*(u8*)(r10));
    rax = (u64)(r11);
    L_140A3A5C0:;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(rax + 4);
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + rcx*4 + 0x30));
    *(u16*)(rax - 4) = (u16)((u32)(rcx));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A3A5C0;
    rax = (u64)(r11 + 0x10);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    *(u16*)(r9) = (u16)(rax);
    r9 = (u64)(((r9) + (8ULL)));
    zf = ((u64)(((r9) + (8ULL))) == 0); sf = ((u64)(((r9) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A3A5B0;
    rax = (u64)(u32)(*(u16*)(r14));
    rsi = (u64)(u32)((((u32)(rsi)) + (4ULL)));
    zf = ((u32)((((u32)(rsi)) + (4ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140A3A580;
    rcx = (u64)(*(u16*)(rsp + 0x90));
    L_140A3A603:;
    r12 = (u64)(((r12) + (rcx)));
    zf = ((u64)(((r12) + (rcx))) == 0); sf = ((u64)(((r12) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((((u32)(r13)) + (4ULL)));
    zf = ((u32)((((u32)(r13)) + (4ULL))) == 0); sf = ((u32)((((u32)(r13)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(*(u16*)(r14 + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140A3A550;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    r13 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A3A640:;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A37F10_sub_140A3A4E0(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
