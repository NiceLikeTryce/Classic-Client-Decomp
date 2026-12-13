#include "wow/types.h"

namespace wow {

extern void T_sub_1411C74F0(void*, u32);
void sub_1411C74F0(void* a) { T_sub_1411C74F0(a, 0x200); }
extern void (*pf_sub_1411CCF30)();
void sub_1411CCF30() { pf_sub_1411CCF30(); }
extern void (*pf_sub_1411CCF40)();
void sub_1411CCF40() { pf_sub_1411CCF40(); }
extern void (*pf_sub_1411CCF50)();
void sub_1411CCF50() { pf_sub_1411CCF50(); }
extern void (*pf_sub_1411CCF60)();
void sub_1411CCF60() { pf_sub_1411CCF60(); }
extern void (*pf_sub_1411CF4D0)();
void sub_1411CF4D0() { pf_sub_1411CF4D0(); }
extern void (*pf_sub_1411CF640)();
void sub_1411CF640() { pf_sub_1411CF640(); }
extern void (*pf_sub_1411D2440)();
void sub_1411D2440() { pf_sub_1411D2440(); }
extern void (*pf_sub_1411D2550)();
void sub_1411D2550() { pf_sub_1411D2550(); }
extern void T_sub_1411D43F0();
void sub_1411D43F0() { T_sub_1411D43F0(); }
extern void T_sub_1411DC290();
void sub_1411DC290() { T_sub_1411DC290(); }
extern void (*pf_sub_1411E0C30)();
void sub_1411E0C30() { pf_sub_1411E0C30(); }
extern void (*pf_sub_1411E0C40)();
void sub_1411E0C40() { pf_sub_1411E0C40(); }
extern void (*pf_sub_1411E0C50)();
void sub_1411E0C50() { pf_sub_1411E0C50(); }
extern void (*pf_sub_1411E0C60)();
void sub_1411E0C60() { pf_sub_1411E0C60(); }
extern void (*pf_sub_1411E0C70)();
void sub_1411E0C70() { pf_sub_1411E0C70(); }
extern void (*pf_sub_1411E0C80)();
void sub_1411E0C80() { pf_sub_1411E0C80(); }
extern void (*pf_sub_1411E0C90)();
void sub_1411E0C90() { pf_sub_1411E0C90(); }
extern void (*pf_sub_1411E0CA0)();
void sub_1411E0CA0() { pf_sub_1411E0CA0(); }
extern void (*pf_sub_1411E0CB0)();
void sub_1411E0CB0() { pf_sub_1411E0CB0(); }
extern void (*pf_sub_1411E0CC0)();
void sub_1411E0CC0() { pf_sub_1411E0CC0(); }
extern void (*pf_sub_1411E0CD0)();
void sub_1411E0CD0() { pf_sub_1411E0CD0(); }
extern void (*pf_sub_1411E0CE0)();
void sub_1411E0CE0() { pf_sub_1411E0CE0(); }
extern void (*pf_sub_1411E0CF0)();
void sub_1411E0CF0() { pf_sub_1411E0CF0(); }
extern void (*pf_sub_1411E0D00)();
void sub_1411E0D00() { pf_sub_1411E0D00(); }
extern void (*pf_sub_1411E0D10)();
void sub_1411E0D10() { pf_sub_1411E0D10(); }
extern void (*pf_sub_1411E0D20)();
void sub_1411E0D20() { pf_sub_1411E0D20(); }
extern void (*pf_sub_1411E5620)();
void sub_1411E5620() { pf_sub_1411E5620(); }
extern void T_sub_1411EE130(void*);
void sub_1411EE130(u8* p) { T_sub_1411EE130(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_1411EE2B0();
void sub_1411EE2B0() { T_sub_1411EE2B0(); }
extern void T_sub_1411F2800();
void sub_1411F2800() { T_sub_1411F2800(); }
extern void T_sub_1411F4CB0();
void sub_1411F4CB0() { T_sub_1411F4CB0(); }

extern void* A_sub_1411CDFD0(); extern void T_sub_1411CDFD0(void*);
void sub_1411CDFD0() { T_sub_1411CDFD0(A_sub_1411CDFD0()); }

extern void (*pf_sub_1411CD020)();
void sub_1411CD020() { pf_sub_1411CD020(); }
extern void (*pf_sub_1411E4F80)();
void sub_1411E4F80() { pf_sub_1411E4F80(); }
extern void T_sub_1411EE2A0();
void sub_1411EE2A0() { T_sub_1411EE2A0(); }

u32 sub_1411EE2C0(u8* p, u32 i) { return (*reinterpret_cast<u32**>(*reinterpret_cast<u8**>(p + 0x10) + 0x58))[i]; }

extern u8 g_sub_1411D4BC0; extern void* h_sub_1411D4BC0; extern void T_sub_1411D4BC0(void*, void*);
void sub_1411D4BC0() { T_sub_1411D4BC0(&g_sub_1411D4BC0, h_sub_1411D4BC0); }

extern u8 g_sub_1411DCC70; extern void* h_sub_1411DCC70; extern void T_sub_1411DCC70(void*, void*);
void sub_1411DCC70() { T_sub_1411DCC70(&g_sub_1411DCC70, h_sub_1411DCC70); }

extern u8 g_sub_1411DCCB0; extern void* h_sub_1411DCCB0; extern void T_sub_1411DCCB0(void*, void*);
void sub_1411DCCB0() { T_sub_1411DCCB0(&g_sub_1411DCCB0, h_sub_1411DCCB0); }

extern u32 (*pf_sub_1411D2560)(); extern void T_sub_1411D2560(u32, void*, void*);
void sub_1411D2560(void* a, void* b) { T_sub_1411D2560(pf_sub_1411D2560(), a, b); }

extern u8 g_sub_1411D9D80; extern void A_sub_1411D9D80(void*); extern void T_sub_1411D9D80(void*, void*, i32, u32);
void sub_1411D9D80(void* a, void* b) { A_sub_1411D9D80(b); T_sub_1411D9D80(b, &g_sub_1411D9D80, -2, 0); }

extern u8 g_sub_140A22BA0; extern void A_sub_140A22BA0(void*); extern void T_sub_140A22BA0(void*, void*, i32, u32);
void sub_140A22BA0(void* a, void* b) { A_sub_140A22BA0(b); T_sub_140A22BA0(b, &g_sub_140A22BA0, -2, 0); }
extern u8 g_sub_1411D4C00; extern void* h_sub_1411D4C00; extern void T_sub_1411D4C00(void*, void*);
void sub_1411D4C00() { T_sub_1411D4C00(&g_sub_1411D4C00, h_sub_1411D4C00); }
extern u8 g_sub_1411DCC50; extern void* h_sub_1411DCC50; extern void T_sub_1411DCC50(void*, void*);
void sub_1411DCC50() { T_sub_1411DCC50(&g_sub_1411DCC50, h_sub_1411DCC50); }
extern u8 g_sub_1411DCC90; extern void* h_sub_1411DCC90; extern void T_sub_1411DCC90(void*, void*);
void sub_1411DCC90() { T_sub_1411DCC90(&g_sub_1411DCC90, h_sub_1411DCC90); }
extern u8 g_sub_14130A5B0; extern void A_sub_14130A5B0(void*); extern void T_sub_14130A5B0(void*, void*, i32, u32);
void sub_14130A5B0(void* a, void* b) { A_sub_14130A5B0(b); T_sub_14130A5B0(b, &g_sub_14130A5B0, -2, 0); }
extern u8 g_sub_141666770; extern void A_sub_141666770(void*); extern void T_sub_141666770(void*, void*, i32, u32);
void sub_141666770(void* a, void* b) { A_sub_141666770(b); T_sub_141666770(b, &g_sub_141666770, -2, 0); }
extern u8 g_sub_1416C34E0; extern void A_sub_1416C34E0(void*); extern void T_sub_1416C34E0(void*, void*, i32, u32);
void sub_1416C34E0(void* a, void* b) { A_sub_1416C34E0(b); T_sub_1416C34E0(b, &g_sub_1416C34E0, -2, 0); }
extern u8 g_sub_1416F8CA0; extern void A_sub_1416F8CA0(void*); extern void T_sub_1416F8CA0(void*, void*, i32, u32);
void sub_1416F8CA0(void* a, void* b) { A_sub_1416F8CA0(b); T_sub_1416F8CA0(b, &g_sub_1416F8CA0, -2, 0); }
extern u8 g_sub_1417887A0; extern void A_sub_1417887A0(void*); extern void T_sub_1417887A0(void*, void*, i32, u32);
void sub_1417887A0(void* a, void* b) { A_sub_1417887A0(b); T_sub_1417887A0(b, &g_sub_1417887A0, -2, 0); }
extern u8 g_sub_141A78720; extern void A_sub_141A78720(void*); extern void T_sub_141A78720(void*, void*, i32, u32);
void sub_141A78720(void* a, void* b) { A_sub_141A78720(b); T_sub_141A78720(b, &g_sub_141A78720, -2, 0); }
extern u8 g_sub_141B0F5A0; extern void A_sub_141B0F5A0(void*); extern void T_sub_141B0F5A0(void*, void*, i32, u32);
void sub_141B0F5A0(void* a, void* b) { A_sub_141B0F5A0(b); T_sub_141B0F5A0(b, &g_sub_141B0F5A0, -2, 0); }

extern u8 vt_sub_1411D3A40; extern void A_sub_1411D3A40(void*); extern void B_sub_1411D3A40(void*);
void sub_1411D3A40(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_1411D3A40; A_sub_1411D3A40(p + 0x20); B_sub_1411D3A40(p + 8); }

extern void A_sub_1411D6600(void*);
void sub_1411D6600(u8* p) { A_sub_1411D6600(p + 0x80); (*reinterpret_cast<void (***)(void*)>(p))[4](p); }

extern void T_sub_1411CF7D0(void*, void*);
void sub_1411CF7D0(void* a, void* b) { T_sub_1411CF7D0(b, a); }

extern void T_sub_141C4D040(void*, void*);
void sub_141C4D040(void* a, void* b) { T_sub_141C4D040(b, a); }
extern void T_sub_141C4D060(void*, void*);
void sub_141C4D060(void* a, void* b) { T_sub_141C4D060(b, a); }
extern void T_sub_141F7A200(void*, void*);
void sub_141F7A200(void* a, void* b) { T_sub_141F7A200(b, a); }
extern void T_sub_141F7A210(void*, void*);
void sub_141F7A210(void* a, void* b) { T_sub_141F7A210(b, a); }
extern void T_sub_1423FE670(void*, void*);
void sub_1423FE670(void* a, void* b) { T_sub_1423FE670(b, a); }

extern void A_sub_1411C4AB0(void*); extern void B_sub_1411C4AB0(void*); extern void C_sub_1411C4AB0(void*);
void sub_1411C4AB0(u8* p) { A_sub_1411C4AB0(p); u8* r = p + 0x70; B_sub_1411C4AB0(r); B_sub_1411C4AB0(r); C_sub_1411C4AB0(r); C_sub_1411C4AB0(r); }

u32 sub_1411EB040(u8* p, u32 i) { return *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x10) + 0x18) + (u64)i * 8 + 4); }

extern u8 g_sub_1411C2150; extern void T_sub_1411C2150(void*, void*, u32, u32);
void sub_1411C2150(void** p) { if (p) T_sub_1411C2150(p[-1], &g_sub_1411C2150, 0x35, 0); }



extern u8 v1_sub_1411E9170, v2_sub_1411E9170, v3_sub_1411E9170; extern void A_sub_1411E9170(void*, u32);

extern void* A_sub_1411E5080(u32); extern u64 B_sub_1411E5080(void*);
void sub_1411E5080(u32* a, u32* b) { u64 v = B_sub_1411E5080(A_sub_1411E5080(0)); if (a) *a = (u32)v; if (b) *b = (u32)(v >> 0x20); }

extern void* g_sub_1411DC400; extern void A_sub_1411DC400(void*, u32, u16, void*, void*, void*, u32);
void sub_1411DC400(u32 a, u16 b, void* c, void* d, void* e, u32 f) { if (g_sub_1411DC400) A_sub_1411DC400(g_sub_1411DC400, a, b, c, d, e, f); }

extern u8 vt_sub_1411D3E40; extern void A_sub_1411D3E40(void*); extern void B_sub_1411D3E40(void*, void*, u32); extern void C_sub_1411D3E40(void*); extern void T_sub_1411D3E40(void*);
void sub_1411D3E40(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_1411D3E40; A_sub_1411D3E40(p + 0xb8); B_sub_1411D3E40(*reinterpret_cast<void**>(p + 0xb0), p, 4); C_sub_1411D3E40(p + 0xb8); T_sub_1411D3E40(p); }

extern void A_sub_1411DB560(void*); extern void T_sub_1411DB560(void*, u32);
void sub_1411DB560(u8* p, u8* b) { if (*reinterpret_cast<u32*>(b + 0x2c) == 0x5b4) A_sub_1411DB560(p + 0x60); else T_sub_1411DB560(b, 1); }

extern u8 g1_sub_1411E4940, g2_sub_1411E4940, g3_sub_1411E4940; extern void A_sub_1411E4940(void*); extern void B_sub_1411E4940(void*, u32*); extern void T_sub_1411E4940(void*);

extern u8 g1_sub_1411E4980, g2_sub_1411E4980, g3_sub_1411E4980; extern void A_sub_1411E4980(void*); extern void B_sub_1411E4980(void*, u32*); extern void T_sub_1411E4980(void*);

extern void** g1_sub_1411C1A40; extern u32 g2_sub_1411C1A40;
void sub_1411C1A40() { void** rbx = g1_sub_1411C1A40; void** rdi = rbx + g2_sub_1411C1A40; while (rbx != rdi) { void* o = *rbx; (*reinterpret_cast<void(***)(void*)>(o))[0xf](o); rbx++; } }

extern void** g1_sub_1411C0D70; extern u32 g2_sub_1411C0D70;
void sub_1411C0D70() { void** rbx = g1_sub_1411C0D70; void** rdi = rbx + g2_sub_1411C0D70; while (rbx != rdi) { void* o = *rbx; (*reinterpret_cast<void(***)(void*)>(o))[0xf](o); rbx++; } }

extern void A_sub_1411D65D0(void*);
void sub_1411D65D0(u8* p) { A_sub_1411D65D0(*reinterpret_cast<u8**>(p + 0xb0) + 0x38); (*reinterpret_cast<void(***)(void*)>(p))[4](p); }

extern u64 A_sub_1411E42E0(void*); extern void B_sub_1411E42E0(u32, u32, u32, u32);
u32 sub_1411E42E0(void* a, u32 b, u32 c, u32 d) { u64 v = A_sub_1411E42E0(a); B_sub_1411E42E0(d, c, (u32)v, (u32)(v >> 0x20)); if (b - 0x20b <= 1 || b - 0xab <= 1) return 1; return 0; }

extern u32 g_sub_1411C5A10; extern void A_sub_1411C5A10(void*, u16*); extern u8 B_sub_1411C5A10(void*, u32, u32, u16, void*);
void sub_1411C5A10(void* a, u32 b, u32 c, void* d) { g_sub_1411C5A10++; u16 x; A_sub_1411C5A10(d, &x); if (!B_sub_1411C5A10(a, b, c, x, d)) (*reinterpret_cast<void(***)(void*)>(d))[6](d); }

extern u8** g1_sub_1411C0D30; extern u32 g2_sub_1411C0D30; void sub_1411C0D30() { u8** b = g1_sub_1411C0D30; u8** e = b + g2_sub_1411C0D30; for (; b != e; ++b) { void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(*b); vt[0x70/8](*b); } }

extern void T_sub_1411C21F0(void*, u8*); void sub_1411C21F0(u8* a, void* b) { T_sub_1411C21F0(b, a + 0x21); }

extern void A_sub_1411C2DF0(u8*); extern void B_sub_1411C2DF0(u8*); extern void T_sub_1411C2DF0(u8*); void sub_1411C2DF0(u8* p) { A_sub_1411C2DF0(p + 0x70); B_sub_1411C2DF0(p + 0x1e8); T_sub_1411C2DF0(p + 0x70); }

extern u8 g_sub_1411C4F80; extern void T_sub_1411C4F80(u32, void*); void sub_1411C4F80(u8* p) { *reinterpret_cast<u32*>(p + 0x98) = 5; T_sub_1411C4F80(0, &g_sub_1411C4F80); }

extern u8 g_sub_1411C66B0; extern void T_sub_1411C66B0(void*, void*, u32, u32); void sub_1411C66B0(u64, void* p) { T_sub_1411C66B0(p, &g_sub_1411C66B0, 0x73f, 0); }

extern void A_sub_1411D0020(u8*, u32, u64); u8* sub_1411D0020(u8* p, u64 n) { u64 s = n * 8; A_sub_1411D0020(p, 0, s); return p + s; }

extern void A_sub_1411D0050(u8*, u32, u64); u8* sub_1411D0050(u8* a, u8* b) { A_sub_1411D0050(a, 0, b - a); return b; }

bool sub_1411D0070(u32* a, u32* b) { return a[0] != b[0] || a[1] != b[1]; }

u64 sub_1411D01A0(u32* a, u32* b) { a[0] -= b[0]; a[1] -= b[1]; return *reinterpret_cast<u64*>(a); }





extern u8* g1_sub_1411E9F40[16]; extern u8 g2_sub_1411E9F40; u8* sub_1411E9F40(u8 i) { return i <= 0xf ? g1_sub_1411E9F40[i] : &g2_sub_1411E9F40; }





extern u32 A_sub_1411F4D50(u8*); void sub_1411F4D50(u8* p, u8* b) { u32 i = A_sub_1411F4D50(p); *reinterpret_cast<u8**>(p + 8) = b + ((u64)i << 5); }

extern u8 g_sub_1411C8750; extern void A_sub_1411C8750(u8*, void*, void*); void sub_1411C8750(u8* p, void* b, void* c) { void* arr[3] = { b, c, nullptr }; A_sub_1411C8750(p, &g_sub_1411C8750, arr); }

extern void* g_sub_1411DCE60; extern u8 h_sub_1411DCE60; extern void T_sub_1411DCE60(void*, void*); void sub_1411DCE60(u8* p, u64 b, u32 c) { if (c == 1) { void (*const* vt)(u8*, u64) = *reinterpret_cast<void (*const**)(u8*, u64)>(p); vt[5](p, b); } else if (c == 2) { void (*const* vt)(u8*, u64) = *reinterpret_cast<void (*const**)(u8*, u64)>(p); vt[4](p, b); } else T_sub_1411DCE60(&h_sub_1411DCE60, g_sub_1411DCE60); }

u8 sub_1411E1160(u16* p, u64 n) { if (!n) return 0; if (*p == 0x30 && n != 1) return 0; for (; n; --n, ++p) if (static_cast<u16>(*p - 0x30) > 9) return 0; return 1; }



extern u8 a_sub_1411E9170; extern u8 b_sub_1411E9170; extern u8 c_sub_1411E9170; extern void A_sub_1411E9170(u8*, u32); i32 sub_1411E9170(u8* p) { i32 r = --*reinterpret_cast<i32*>(p + 0x18); if (!r) { *reinterpret_cast<void**>(p) = &a_sub_1411E9170; *reinterpret_cast<void**>(p + 8) = &b_sub_1411E9170; *reinterpret_cast<void**>(p + 0x10) = &c_sub_1411E9170; A_sub_1411E9170(p, 0x20); } return r; }

void sub_1411EE290(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x10) + 0x60; void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(q); vt[2](q); }









extern void A_sub_1411C5570(u8*); extern void B_sub_1411C5570(u8*, u32, u64); extern void C_sub_1411C5570(u8*); void sub_1411C5570(u8* p, u64 q, u64 r) { A_sub_1411C5570(p + 0x2d0); B_sub_1411C5570(p + 0x2f8, 1, r); u32 n = *reinterpret_cast<u32*>(p + 0x2f8); u64* arr = *reinterpret_cast<u64**>(p + 0x300); *reinterpret_cast<u32*>(p + 0x2f8) = n + 1; arr[n] = q; C_sub_1411C5570(p + 0x2d0); }

u8 sub_1411EF1E0(u8* p, u32 v) { if (!v) return 0; u8* a = *reinterpret_cast<u8**>(p + 0x10) + 0xe0; auto vt = *reinterpret_cast<i32 (*const**)(u8*)>(a); i32 n = vt[2](a); for (i32 i = 0; i < n; ++i) { u32* arr = *reinterpret_cast<u32**>(*reinterpret_cast<u8**>(p + 0x10) + 0xf8); if (arr[i] == v) return 1; } return 0; }

u32 sub_1411EE410(u8* p, i32 idx) { u8* a = *reinterpret_cast<u8**>(p + 0x10) + 0x120; auto vt = *reinterpret_cast<i32 (*const**)(u8*)>(a); if (vt[2](a) <= idx) return 0xffffffffu; return (*reinterpret_cast<u32**>(*reinterpret_cast<u8**>(p + 0x10) + 0x138))[idx]; }

extern u8 a_sub_1411E4940, b_sub_1411E4940; extern void A_sub_1411E4940(u8*); extern void B_sub_1411E4940(u8*, u64*); extern void C_sub_1411E4940(u8*); void sub_1411E4940(u64 p) { A_sub_1411E4940(&a_sub_1411E4940); B_sub_1411E4940(&b_sub_1411E4940, &p); C_sub_1411E4940(&a_sub_1411E4940); }

extern u8 a_sub_1411E4980, b_sub_1411E4980; extern void A_sub_1411E4980(u8*); extern void B_sub_1411E4980(u8*, u64*); extern void C_sub_1411E4980(u8*); void sub_1411E4980(u64 p) { A_sub_1411E4980(&a_sub_1411E4980); B_sub_1411E4980(&b_sub_1411E4980, &p); C_sub_1411E4980(&a_sub_1411E4980); }

u8 sub_1411EEF10(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 8); for (u64 i = 0; i < 6; ++i) if (*reinterpret_cast<u32*>(a + 0x21c4 + i * 4)) return 1; return 0; }

u8 sub_1411EEF40(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 8); for (u64 i = 0; i < 6; ++i) if (a[0x21c4 + i * 4] & 0x1e) return 1; return 0; }

void F1_sub_1411E36C0(u32);
void sub_1411E36C0() { F1_sub_1411E36C0(0); }

void F1_sub_1411E7060(u8*);
void sub_1411E7060(u8* c) { F1_sub_1411E7060(c - 0x10); }

void F1_sub_1411E36D0(u8*, u32);
void sub_1411E36D0(u8* c) { F1_sub_1411E36D0(c, 0); }

} // namespace wow
