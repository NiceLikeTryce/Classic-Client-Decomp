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

extern u8 g_rip_1427BADE0;
extern u8 g_rip_142BE8028;
u64 F_140209E60_sub_1411C06D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411C06D0(u64, u64, u64, u64);
u64 F_1411BFDE0_sub_1411C06D0(u64, u64, u64, u64);
u64 F_1411C0470_sub_1411C06D0(u64, u64, u64, u64);
extern u8 g_rip_142307420;
extern u8 g_rip_142307480;
u64 F_142308490_sub_1411C0850(u64, u64, u64, u64);
extern u8 g_rip_1427BAFC0;
u64 F_14020AD90_sub_1411C1420(u64, u64, u64, u64);
u64 F_1411BFDE0_sub_1411C1420(u64, u64, u64, u64);
u64 F_1411C0470_sub_1411C1420(u64, u64, u64, u64);
extern u8 g_rip_1411C2040;
extern u8 g_rip_1411C20A0;
extern u8 g_rip_1411C2130;
extern u8 g_rip_1411C2150;
extern u8 g_rip_1411C2170;
u64 F_14229B7C0_sub_1411C15A0(u64, u64, u64, u64);
u64 F_14229BBC0_sub_1411C15A0(u64, u64, u64, u64);
u64 F_14229BBF0_sub_1411C15A0(u64, u64, u64, u64);
u64 F_14229C2D0_sub_1411C15A0(u64, u64, u64, u64);
u64 F_14229B7C0_sub_1411C15BE(u64, u64, u64, u64);
u64 F_14229BBC0_sub_1411C15BE(u64, u64, u64, u64);
u64 F_14229BBF0_sub_1411C15BE(u64, u64, u64, u64);
extern u8 g_rip_142F41CE0;
extern u8 g_rip_142F41CE8;
extern u8 g_rip_1411C1A00;
extern u8 g_rip_1411C1A40;
extern u8 g_rip_1427BB040;
u64 F_14020AD90_sub_1411C1E40(u64, u64, u64, u64);
u64 F_1403E7E00_sub_1411C1E40(u64, u64, u64, u64);
u64 F_1403E7E20_sub_1411C1E40(u64, u64, u64, u64);
u64 F_1411C1F30_sub_1411C1E40(u64, u64, u64, u64);
u64 F_14229B730_sub_1411C1E40(u64, u64, u64, u64);
u64 F_14229C220_sub_1411C1E40(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411C1E80(u64, u64, u64, u64);
u64 F_1403E7E00_sub_1411C1E80(u64, u64, u64, u64);
u64 F_1403E7E20_sub_1411C1E80(u64, u64, u64, u64);
u64 F_1411C1F30_sub_1411C1E80(u64, u64, u64, u64);
u64 F_14229B730_sub_1411C1E80(u64, u64, u64, u64);
u64 F_14229C220_sub_1411C1E80(u64, u64, u64, u64);
u64 F_1420F84E0_sub_1411C2200(u64, u64, u64, u64);
extern u8 g_rip_1411C3A50;
extern u8 g_rip_14337D420;
extern u8 g_rip_14337D428;
u64 F_1406CCE40_sub_1411C25D0(u64, u64, u64, u64);
extern u8 g_rip_1427BB438;
extern u8 g_rip_1427BB460;
extern u8 g_rip_142F41D08;
extern u8 g_rip_142F41D10;
u64 F_1406CCE40_sub_1411C2600(u64, u64, u64, u64);
extern u8 g_rip_1425F3668;
extern u8 g_rip_142C269F0;
u64 F_14020AD90_sub_1411C2D20(u64, u64, u64, u64);
u64 F_140210980_sub_1411C2D20(u64, u64, u64, u64);
u64 F_1405B8B60_sub_1411C2D20(u64, u64, u64, u64);
u64 F_140A3C850_sub_1411C3E45(u64, u64, u64, u64);
u64 F_140209E60_sub_1411C3E90(u64, u64, u64, u64);
u64 F_1403D4B10_sub_1411C3E90(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C4EB0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411C5CE0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C5E10(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C6310(u64, u64, u64, u64);
u64 F_1405B8B60_sub_1411C6310(u64, u64, u64, u64);
u64 F_1411C5570_sub_1411C6310(u64, u64, u64, u64);
u64 F_1411C67F0_sub_1411C6310(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411C6600(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C6600(u64, u64, u64, u64);
u64 F_1411C5610_sub_1411C6600(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C69B2(u64, u64, u64, u64);
extern u8 g_rip_142BA63B0;
extern u8 g_rip_142F41D70;
u64 F_1404E0F20_sub_1411C6A80(u64, u64, u64, u64);
u64 F_1411C6AD0_sub_1411C6A80(u64, u64, u64, u64);
extern u8 g_rip_1427BB814;
u64 F_1411C6D70_sub_1411C6E68(u64, u64, u64, u64);
extern u8 g_rip_1427BB820;
u64 F_1402212D0_sub_1411C6E80(u64, u64, u64, u64);
u64 F_1411CBA00_sub_1411C6E80(u64, u64, u64, u64);
u64 F_1404DD5B0_sub_1411C74D6(u64, u64, u64, u64);
extern u8 g_rip_1427BB8D8;
extern u8 g_rip_1427BB8E0;
u64 F_1401FEFB0_sub_1411C7853(u64, u64, u64, u64);
u64 F_18605ED59_sub_1411C7853(u64, u64, u64, u64);
extern u8 g_rip_1427BB934;
u64 F_14020C970_sub_1411C8DC0(u64, u64, u64, u64);
extern u8 g_rip_1425F5174;
u64 F_1401FFD50_sub_1411C90D0(u64, u64, u64, u64);
u64 F_140204B50_sub_1411C90D0(u64, u64, u64, u64);
extern u8 g_rip_1425D0390;
extern u8 g_rip_1425D0408;
extern u8 g_rip_1425D04C8;
u64 F_140204B50_sub_1411C9300(u64, u64, u64, u64);
u64 F_1401FF210_sub_1411C9830(u64, u64, u64, u64);
extern u8 g_rip_1425D06E8;
u64 F_140204B50_sub_1411CA1B0(u64, u64, u64, u64);
u64 F_1404FF4A8_sub_1411CA1B0(u64, u64, u64, u64);
extern u8 g_rip_1425D0018;
u64 F_1404FF610_sub_1411CAD50(u64, u64, u64, u64);
u64 F_1411CAD30_sub_1411CAD50(u64, u64, u64, u64);
extern u8 g_rip_1425D0190;
extern u8 g_rip_1425D0240;
extern u8 g_rip_142C26AD8;
extern u8 g_rip_142F44798;
extern u8 g_rip_142F447A0;
u64 F_14020AD90_sub_1411CB8F0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1411CB8F0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1411CB8F0(u64, u64, u64, u64);
extern u8 g_rip_1427BB9E0;
u64 F_14020AD90_sub_1411CB9B0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1411CB9B0(u64, u64, u64, u64);
extern u8 g_rip_1425D0448;
extern u8 g_rip_1425D0720;
u64 F_140204800_sub_1411CBB50(u64, u64, u64, u64);
u64 F_1404F5755_sub_1411CBB50(u64, u64, u64, u64);
u64 F_14229AF1C_sub_1411CBB50(u64, u64, u64, u64);
u64 F_14229AF22_sub_1411CBB50(u64, u64, u64, u64);
extern u8 g_rip_1427BBCC8;
u64 F_14020C130_sub_1411CBFAC(u64, u64, u64, u64);
extern u8 g_rip_1425D08A8;
extern u8 g_rip_1426E7268;
u64 F_1411CC715_sub_1411CC7E0(u64, u64, u64, u64);
extern u8 g_rip_1425F69F8;
extern u8 g_rip_1425FDCB0;
extern u8 g_rip_1425FDF50;
extern u8 g_rip_1427BBB30;
extern u8 g_rip_1427BBB40;
extern u8 g_rip_1427BBB50;
extern u8 g_rip_1427BBB60;
extern u8 g_rip_1427BBB70;
extern u8 g_rip_1427BBB80;
u64 F_14020D3C0_sub_1411CCB36(u64, u64, u64, u64);
u64 F_14020E6A0_sub_1411CCB36(u64, u64, u64, u64);
u64 F_1411CBB00_sub_1411CCB36(u64, u64, u64, u64);
u64 F_14053EA0C_sub_1411CD210(u64, u64, u64, u64);
u64 F_1405403E4_sub_1411CD210(u64, u64, u64, u64);
u64 F_14234A394_sub_1411CD3A0(u64, u64, u64, u64);
extern u8 g_rip_1425D0E78;
u64 F_1411CDB40_sub_1411CE250(u64, u64, u64, u64);
u64 F_1411CDBD0_sub_1411CE250(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411CE6B0(u64, u64, u64, u64);
extern u8 g_rip_1425D0B58;
extern u8 g_rip_1425FC358;
extern u8 g_rip_1427BBED0;
extern u8 g_rip_1427BBEE0;
u64 F_140221300_sub_1411CEFE0(u64, u64, u64, u64);
u64 F_1411CF650_sub_1411CEFE0(u64, u64, u64, u64);
u64 F_1411CF770_sub_1411CEFE0(u64, u64, u64, u64);
u64 F_1411CFAC0_sub_1411CEFE0(u64, u64, u64, u64);
extern u8 g_rip_1425D1008;
extern u8 g_rip_1427BBEC0;
u64 F_140221300_sub_1411CF770(u64, u64, u64, u64);
extern u8 g_rip_142F44830;
extern u8 g_rip_142F44838;
extern u8 g_rip_142F44858;
u64 F_1411D0F30_sub_1411D1010(u64, u64, u64, u64);
u64 F_1411D1250_sub_1411D1010(u64, u64, u64, u64);
extern u8 g_rip_142F44890;
u64 F_1411D1B70_sub_1411D1750(u64, u64, u64, u64);
extern u8 g_rip_1425D0970;
extern u8 g_rip_1425D0D90;
u64 F_12AE695DF_sub_1411D18A0(u64, u64, u64, u64);
extern u8 g_rip_142F44818;
extern u8 g_rip_142F44820;
extern u8 g_rip_142F4487C;
u64 F_1411D01B0_sub_1411D1C30(u64, u64, u64, u64);
u64 F_1411D04E0_sub_1411D1CD0(u64, u64, u64, u64);
u64 F_1411D21C0_sub_1411D20E0(u64, u64, u64, u64);
extern u8 g_rip_1427BBEF8;
u64 F_1404FCD2C_sub_1411D21C0(u64, u64, u64, u64);
u64 F_1411DD150_sub_1411D29C0(u64, u64, u64, u64);
u64 F_1411D3C57_sub_1411D3C40(u64, u64, u64, u64);
u64 F_1411D3AF0_sub_1411D3DC0(u64, u64, u64, u64);
extern u8 g_rip_1425D0FC8;
u64 F_1404E0F50_sub_1411D3DD0(u64, u64, u64, u64);
u64 F_140255BC0_sub_1411D3E70(u64, u64, u64, u64);
u64 F_1411D3C80_sub_1411D3E70(u64, u64, u64, u64);
u64 F_1411DA960_sub_1411D3E70(u64, u64, u64, u64);
extern u8 g_rip_1427BC040;
u64 F_140209E60_sub_1411D4800(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411D4800(u64, u64, u64, u64);
u64 F_140210780_sub_1411D4800(u64, u64, u64, u64);
extern u8 g_rip_1425D0200;
u64 F_1404E0F60_sub_1411D66F0(u64, u64, u64, u64);
extern u8 g_rip_1425D0170;
u64 F_1404E0F60_sub_1411D6950(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1411D6D80(u64, u64, u64, u64);
u64 F_140209E60_sub_1411D70A0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411D70A0(u64, u64, u64, u64);
u64 F_1411DBB60_sub_1411D70A0(u64, u64, u64, u64);
u64 F_140209E60_sub_1411D70D0(u64, u64, u64, u64);
u64 F_1411DBB60_sub_1411D70D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1411D7150(u64, u64, u64, u64);
u64 F_1408C19F0_sub_1411D9DB0(u64, u64, u64, u64);
u64 F_140996090_sub_1411D9DB0(u64, u64, u64, u64);
extern u8 g_rip_1425D0298;
extern u8 g_rip_1427BC6EC;
extern u8 g_rip_142BA6460;
u64 F_1411DB1C0_sub_1411DC390(u64, u64, u64, u64);
extern u8 g_rip_1425D0FD8;
extern u8 g_rip_1427BC690;
extern u8 g_rip_1427BC7B4;
extern u8 g_rip_142BA6478;
u64 F_1404E0F60_sub_1411DCDBE(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1411DCDBE(u64, u64, u64, u64);
u64 F_1411DB1C0_sub_1411DCDBE(u64, u64, u64, u64);
u64 F_1411DCD80_sub_1411DCDBE(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411DD0D0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411DD0D0(u64, u64, u64, u64);
u64 F_1411D80F0_sub_1411DD0D0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411DD161(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411DD950(u64, u64, u64, u64);
extern u8 g_rip_1425D00D0;
extern u8 g_rip_142F44B20;
extern u8 g_rip_142F44B28;
extern u8 g_rip_142F44B30;
extern u8 g_rip_142F44B38;
extern u8 g_rip_142F44B40;
extern u8 g_rip_142F44B48;
extern u8 g_rip_142F44B50;
u64 F_1404E0910_sub_1411E05D0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1411E05D0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411E05D0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411E0700(u64, u64, u64, u64);
u64 F_14020A000_sub_1411E0EA0(u64, u64, u64, u64);
u64 F_1411E20B0_sub_1411E0EA0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1425D0320;
extern u8 g_rip_142F44BE8;
u64 F_14051D3E8_sub_1411E2F10(u64, u64, u64, u64);
u64 F_1411E2EF0_sub_1411E2F10(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC3C;
u64 F_14051D3E8_sub_1411E3060(u64, u64, u64, u64);
u64 F_1411E2EF0_sub_1411E3060(u64, u64, u64, u64);
u64 F_1411E3160_sub_1411E3060(u64, u64, u64, u64);
extern u8 g_rip_1427BCAA0;
extern u8 g_rip_1427BCAA8;
extern u8 g_rip_1427BCAC8;
extern u8 g_rip_142F44BF0;
extern u8 g_rip_142F44BF8;
u64 F_1402040D0_sub_1411E3460(u64, u64, u64, u64);
u64 F_140221300_sub_1411E3460(u64, u64, u64, u64);
u64 F_140528CC0_sub_1411E3460(u64, u64, u64, u64);
u64 F_1411E34FB_sub_1411E3560(u64, u64, u64, u64);
extern u8 g_rip_142C27080;
extern u8 g_rip_142C270A0;
u64 F_14020AD90_sub_1411E3875(u64, u64, u64, u64);
extern u8 g_rip_1425D0AE0;
extern u8 g_rip_1425D0D98;
extern u8 g_rip_142F44CF8;
extern u8 g_rip_142F44CFC;
extern u8 g_rip_142F44D00;
extern u8 g_rip_142F44D04;
u64 F_1411E49C0_sub_1411E4520(u64, u64, u64, u64);
u64 F_1411E4EC0_sub_1411E4520(u64, u64, u64, u64);
extern u8 g_rip_142F44C08;
u64 F_1404E0940_sub_1411E4920(u64, u64, u64, u64);
extern u8 g_rip_142F44C10;
extern u8 g_rip_142F44C3D;
extern u8 g_rip_142F44C68;
extern u8 g_rip_142F44C70;
u64 F_1411CDFD0_sub_1411E4F10(u64, u64, u64, u64);
u64 F_1411E6B40_sub_1411E4F10(u64, u64, u64, u64);
extern u8 g_rip_142F44D20;
extern u8 g_rip_142F45138;
u64 F_140221330_sub_1411E5030(u64, u64, u64, u64);
extern u8 g_rip_1425D0940;
u64 F_1411E3EA0_sub_1411E51E0(u64, u64, u64, u64);
extern u8 g_rip_142F44C30;
extern u8 g_rip_142BA6528;
extern u8 g_rip_142BA6530;
u64 F_1404E0910_sub_1411E5630(u64, u64, u64, u64);
u64 F_1404E0940_sub_1411E5630(u64, u64, u64, u64);
u64 F_1402121F0_sub_1411E6F40(u64, u64, u64, u64);
u64 F_1411E4EC0_sub_1411E7150(u64, u64, u64, u64);
u64 F_1411E7BE0_sub_1411E7150(u64, u64, u64, u64);
u64 F_1401FE710_sub_1411E85F2(u64, u64, u64, u64);
extern u8 g_rip_1427BCCC8;
u64 F_1404F564D_sub_1411E8C00(u64, u64, u64, u64);
extern u8 g_rip_1425D09F8;
u64 F_1404F5641_sub_1411E8EC0(u64, u64, u64, u64);
u64 F_14229ADBA_sub_1411E8EC0(u64, u64, u64, u64);
extern u8 g_rip_1425D0360;
extern u8 g_rip_1425D07A0;
extern u8 g_rip_1425D09C0;
extern u8 g_rip_1425D09C8;
extern u8 g_rip_1425D09D8;
extern u8 g_rip_1425D09E8;
u64 F_140204B50_sub_1411E9CF0(u64, u64, u64, u64);
extern u8 g_rip_142F46B98;
extern u8 g_rip_1427BE0B8;
extern u8 g_rip_1427BE0C0;
extern u8 g_rip_1427BE0D0;
extern u8 g_rip_142F4E290;
extern u8 g_rip_142F53690;
extern u8 g_rip_142F536A8;
extern u8 g_rip_1427BE0E0;
extern u8 g_rip_1427BE0F8;
extern u8 g_rip_1427BE110;
extern u8 g_rip_142F536D8;
extern u8 g_rip_142F53708;
extern u8 g_rip_1427BE188;
extern u8 g_rip_1427BE1A8;
extern u8 g_rip_142F53798;
extern u8 g_rip_142F537B0;
extern u8 g_rip_1427BE8A0;
extern u8 g_rip_1427BE8B0;
extern u8 g_rip_1427BE8C0;
extern u8 g_rip_1427BE8D8;
extern u8 g_rip_1427BE8F0;
extern u8 g_rip_1427BE910;
extern u8 g_rip_1427BE920;
extern u8 g_rip_1427BE930;
extern u8 g_rip_1427BE938;
extern u8 g_rip_1427BE948;
extern u8 g_rip_1427BE960;
extern u8 g_rip_1427BE970;
extern u8 g_rip_1427BE988;
extern u8 g_rip_1427BE9A0;
extern u8 g_rip_142F61F20;
extern u8 g_rip_142F61F28;
extern u8 g_rip_142F61F30;
extern u8 g_rip_142F61F38;
extern u8 g_rip_142F61F40;
extern u8 g_rip_142F61F48;
extern u8 g_rip_142F61F50;
extern u8 g_rip_142F61F58;
extern u8 g_rip_142F61F70;
extern u8 g_rip_142F61F78;
extern u8 g_rip_142F61F80;
extern u8 g_rip_142F61F88;
extern u8 g_rip_142F61F90;
extern u8 g_rip_142F61F98;
extern u8 g_rip_142F61FA0;
extern u8 g_rip_142F61FA8;
extern u8 g_rip_142F61FB0;
extern u8 g_rip_142F61FB8;
extern u8 g_rip_142F61FC0;
extern u8 g_rip_142F61FC8;
extern u8 g_rip_142F61FD0;
extern u8 g_rip_142F61FD8;
extern u8 g_rip_142F61FE0;
extern u8 g_rip_142F61FE8;
extern u8 g_rip_142F61FF0;
extern u8 g_rip_142F61FF8;
extern u8 g_rip_142F62000;
extern u8 g_rip_142F62008;
extern u8 g_rip_1427BECC0;
extern u8 g_rip_1427BD410;
extern u8 g_rip_1427BEF28;
extern u8 g_rip_142BE6C68;
extern u8 g_rip_142C27200;
extern u8 g_rip_142C27228;
u64 F_14020AD90_sub_1411F3510(u64, u64, u64, u64);
extern u8 g_rip_1427BF010;
extern u8 g_rip_1427BF020;
extern u8 g_rip_142F454F8;
extern u8 g_rip_1427BF0A8;
extern u8 g_rip_142F45A08;
extern u8 g_rip_1427BF298;
extern u8 g_rip_1427BF2B0;
extern u8 g_rip_1427BF2B8;
extern u8 g_rip_1427BF2C0;
extern u8 g_rip_1427BF2D0;
extern u8 g_rip_142F62168;
extern u8 g_rip_142F62180;
extern u8 g_rip_142F62198;
u64 F_14020A5C0_sub_1411F4AD0(u64, u64, u64, u64);
extern u8 g_rip_1427BF848;
extern u8 g_rip_142F62FC0;
extern u8 g_rip_1427BFC30;
extern u8 g_rip_142C272F0;
u64 F_14020AD90_sub_1411F6080(u64, u64, u64, u64);
extern u8 g_rip_1427BFC90;
u64 F_14020AD90_sub_1411F64D0(u64, u64, u64, u64);
u64 F_1411CE770_sub_1411F64D0(u64, u64, u64, u64);
u64 F_140210680_sub_1411F6D08(u64, u64, u64, u64);
u64 F_140210680_sub_1411F7A8E(u64, u64, u64, u64);
extern u8 g_rip_142C273A8;
extern u8 g_rip_142F87968;
u64 F_14020AD90_sub_1411F7AED(u64, u64, u64, u64);
u64 F_1402105A0_sub_1411F7AED(u64, u64, u64, u64);
u64 F_1411F8028_sub_1411F8164(u64, u64, u64, u64);
u64 F_1412426F4_sub_1411F8164(u64, u64, u64, u64);
u64 F_141204CB4_sub_1411F81BC(u64, u64, u64, u64);
u64 F_1412426F4_sub_1411F81BC(u64, u64, u64, u64);
u64 F_1412456AC_sub_1411F81BC(u64, u64, u64, u64);
u64 F_1411F7D28_sub_1411F8F78(u64, u64, u64, u64);
u64 F_1401FE830_sub_1411FF394(u64, u64, u64, u64);
u64 F_14071CB80_sub_1411FF394(u64, u64, u64, u64);
u64 F_141241C80_sub_1411FF394(u64, u64, u64, u64);
u64 F_141245250_sub_1411FF394(u64, u64, u64, u64);

u64 sub_1411C06D0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = (u64)((u64)(&g_rip_1427BADE0));
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rax = F_1411C0470_sub_1411C06D0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rsi + 0x688);
    rdi = (u64)(u32)(3ULL);
    L_1411C0710:;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(rbx - 0x18);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411C0736;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411C06D0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r14);
    L_1411C0736:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C0710;
    { u16 _a = (u16)(*(u16*)(rsi + 0x590)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411C0765;
    rcx = (u64)(*(u16*)(rsi + 0x580));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE8028));
    rax = F_14020AD90_sub_1411C06D0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x580) = (u16)(r14);
    L_1411C0765:;
    rcx = (u64)(rsi);
    rax = F_1411BFDE0_sub_1411C06D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C0780;
    rdx = (u64)(u32)(0x690ULL);
    rcx = (u64)(rsi);
    rax = F_140209E60_sub_1411C06D0(rcx, rdx, r8, r9);
    L_1411C0780:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C0850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142307420));
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142307480));
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rax = F_142308490_sub_1411C0850(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rbx + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xcULL);
    rdx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C08A0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411C08A0:;
    *(u8*)(rbx + 0x90) = (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C0890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx + 0x90) = (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C1420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427BAFC0));
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rax = F_1411C0470_sub_1411C1420(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rsi + 0x298);
    rdi = (u64)(u32)(3ULL);
    L_1411C1450:;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(rbx - 0x18);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1411C1476;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411C1420(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rbp);
    L_1411C1476:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C1450;
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411BFDE0_sub_1411C1420(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C15A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_14229C2D0_sub_1411C15A0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1411C2040));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1411C2170));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1411C2130));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1411C20A0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1411C2150));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_14229BBC0_sub_1411C15A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rax = F_14229B7C0_sub_1411C15A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x18);
    rdx = (u64)(rdi + 0x20);
    rax = F_14229BBF0_sub_1411C15A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C1628;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411C1628:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdi + 0x188) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C15BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1411C2170));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1411C2130));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1411C20A0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1411C2150));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_14229BBC0_sub_1411C15BE(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rax = F_14229B7C0_sub_1411C15BE(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x18);
    rdx = (u64)(rdi + 0x20);
    rax = F_14229BBF0_sub_1411C15BE(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C1628;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411C1628:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdi + 0x188) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C1A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142F41CE8));
    rax = (u64)(u32)(*(u16*)(&g_rip_142F41CE0));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411C1A32;
    L_1411C1A20:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411C1A20;
    L_1411C1A32:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1411C1CA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r8));
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0xc8ULL)));
    zf = ((u64)(((rsp) + (0xc8ULL))) == 0); sf = ((u64)(((rsp) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C1E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((long long)(short)(*(u16*)(&g_rip_142F41CE0)));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(rdi - 1);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411C1EA8;
    r8 = (u64)(*(u16*)(&g_rip_142F41CE8));
    L_1411C1E65:;
    { u16 _a = (u16)(*(u16*)(r8 + rax*8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411C1E75;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!sf) goto L_1411C1E65;
    goto L_1411C1EA8;
    L_1411C1E75:;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(*(u16*)(r8 + rdi*8 - 8));
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(r8 + rdx*8) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(&g_rip_142F41CE0));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411C1EA2;
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)((u64)(&g_rip_142F41CE0));
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_1411C1F30_sub_1411C1E40(rcx, rdx, r8, r9);
    L_1411C1EA2:;
    *(u16*)(&g_rip_142F41CE0) = (u16)((u32)(rdi));
    L_1411C1EA8:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C1EC8;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1411C1A00));
    rax = F_1403E7E00_sub_1411C1E40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1411C1A40));
    rax = F_1403E7E20_sub_1411C1E40(rcx, rdx, r8, r9);
    L_1411C1EC8:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x198));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C1EFD;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427BB040));
    r8 = (u64)(u32)(0xd5ULL);
    rax = F_14020AD90_sub_1411C1E40(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x198) = (u16)(0ULL);
    L_1411C1EFD:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x188)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411C1F16;
    rcx = (u64)(rbx + 0x18);
    rax = F_14229B730_sub_1411C1E40(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x188) = (u8)(0ULL);
    L_1411C1F16:;
    rcx = (u64)(rbx + 0x80);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14229C220_sub_1411C1E40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C1E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rdx*8) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(&g_rip_142F41CE0));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411C1EA2;
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)((u64)(&g_rip_142F41CE0));
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_1411C1F30_sub_1411C1E80(rcx, rdx, r8, r9);
    L_1411C1EA2:;
    *(u16*)(&g_rip_142F41CE0) = (u16)((u32)(rdi));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C1EC8;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1411C1A00));
    rax = F_1403E7E00_sub_1411C1E80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1411C1A40));
    rax = F_1403E7E20_sub_1411C1E80(rcx, rdx, r8, r9);
    L_1411C1EC8:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x198));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C1EFD;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427BB040));
    r8 = (u64)(u32)(0xd5ULL);
    rax = F_14020AD90_sub_1411C1E80(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x198) = (u16)(0ULL);
    L_1411C1EFD:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x188)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411C1F16;
    rcx = (u64)(rbx + 0x18);
    rax = F_14229B730_sub_1411C1E80(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x188) = (u8)(0ULL);
    L_1411C1F16:;
    rcx = (u64)(rbx + 0x80);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14229C220_sub_1411C1E80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C2200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rbp - 0x39) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(rbp - 0x39);
    rdi = (u64)(rdx);
    rax = F_1420F84E0_sub_1411C2200(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 0x79);
    *(u16*)(rbp - 0x7d) = (u16)(0xffffffffULL);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_1411C25D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_14337D420) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1411C3A50));
    *(u16*)(&g_rip_14337D428) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_1406CCE40_sub_1411C25D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C2600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdi + 1);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbp));
    rdx = (u64)((u64)(&g_rip_1427BB438));
    *(u16*)(rsp + 0x28) = (u16)(6ULL);
    rcx = (u64)((u64)(&g_rip_1427BB460));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    *(u16*)(&g_rip_142F41D08) = (u16)(rax);
    rax = F_1406CCE40_sub_1411C2600(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(&g_rip_142F41D10) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C2D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140210980_sub_1411C2D20(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C2DE3;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)((u64)(&g_rip_1425F3668));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411C2D51:;
    rcx = (u64)(rbx + 0x18);
    r9 = (u64)(rcx + 0x14);
    *(u16*)(rcx) = (u16)(rbp);
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411C2D6F;
    r8 = (u64)(rcx + 0x10);
    rdx = (u64)(rcx + 8);
    rax = F_1405B8B60_sub_1411C2D20(rcx, rdx, r8, r9);
    L_1411C2D6F:;
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C2DAF;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C2D93;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C2D93;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411C2D9A;
    L_1411C2D93:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411C2D9A:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rsi);
    *(u16*)(rbx + 8) = (u16)(rsi);
    L_1411C2DAF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C269F0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411C2D20(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_140210980_sub_1411C2D20(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C2D51;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_1411C2DE3:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C3730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411C3E45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A3C850_sub_1411C3E45(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C3E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(*(u16*)(rcx + rax*8 + 0x1b0));
    *(u16*)(rcx + rax*8 + 0x1b0) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1403D4B10_sub_1411C3E90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1411C3E90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C4EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C4EB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C4ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    return rax;
}

u64 sub_1411C5C38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x9024ULL);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411C5CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rcx + 8);
    rcx = (u64)(u32)(rdx + 0x30);
    rax = F_14020ACA0_sub_1411C5CE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rcx = (u64)(r14 + r14*2);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx + rcx*8);
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_1425F3668));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_1411C5DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1d7bf35ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1d7bf35ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1d7bf35ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x170) = (u16)(((*(u16*)(rbx + 0x170)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 0x170)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x170)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x98));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1411C5E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C5E10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C5FFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi - 0x74fceae0) = (u16)(((*(u16*)(rsi - 0x74fceae0)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rsi - 0x74fceae0)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rsi - 0x74fceae0)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rsi - 0x74fceae0)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411C6310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8B60_sub_1411C6310(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1411C5570_sub_1411C6310(rcx, rdx, r8, r9);
    *(u16*)(rsi + rbx*8 + 0x190) = (u16)(r15);
    goto L_1411C6353;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C6353;
    rcx = (u64)(*(u16*)(rsi + 0xa0));
    rdx = (u64)(u32)(rbx + 0x15);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r9 = (u64)(rsi);
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_1411C67F0_sub_1411C6310(rcx, rdx, r8, r9);
    L_1411C6353:;
    rcx = (u64)(rsi + 0x70);
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C6310(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C6600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x70ULL)));
    zf = ((u64)(((rcx) + (0x70ULL))) == 0); sf = ((u64)(((rcx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F20_sub_1411C6600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    r8 = (u64)(u32)((u32)(rsi));
    r9 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1411C5610_sub_1411C6600(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x70);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C6600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C6916(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rdi + 0x38);
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C695A;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C693E;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C693E;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411C6945;
    L_1411C693E:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411C6945:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r15);
    *(u16*)(rdx + 8) = (u16)(r15);
    L_1411C695A:;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_1411C69B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C69B2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C6A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_142BA63B0));
    rax = F_1411C6AD0_sub_1411C6A80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    *(u16*)(&g_rip_142F41D70) = (u16)(0ULL);
    rax = F_1404E0F20_sub_1411C6A80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C6E68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbp + 0x440f4cc9)) & (u8)(0xf0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return F_1411C6D70_sub_1411C6E68(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427BB814));
    return rax;
}

u64 sub_1411C6E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402212D0_sub_1411C6E80(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x60);
    r8 = (u64)(r12);
    L_1411C6E90:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411C6E90;
    r9 = (u64)(rsp + 0x10a0);
    rdx = (u64)(rsp + 0x60);
    rdi = (u64)(*(u16*)(rsp + 0x1098));
    rcx = (u64)(rdi);
    rax = F_1411CBA00_sub_1411C6E80(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    rcx = (u64)((u64)(&g_rip_1427BB820));
    return rax;
}

u64 sub_1411C74D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)(0x6e630f9eULL);
    { u8 _r = (u8)(*(u8*)(rbx + rcx*4 - 0x3e)) & (u8)((u64)(long long)(-0x46LL)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_1404DD5B0_sub_1411C74D6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C7853(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_18605ED59_sub_1411C7853(rcx, rdx, r8, r9);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rsp + 0x60);
    rax = F_1401FEFB0_sub_1411C7853(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rbx = (u64)((u64)(&g_rip_1427BB8D8));
    rsi = (u64)((u64)(&g_rip_1427BB8E0));
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1411C7B2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(rax + 1);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x1000ULL);
    rdx = (u64)((u64)(&g_rip_1427BB934));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1411C89A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbx + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C8DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14020C970_sub_1411C8DC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) + (rdx)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) + (rdx))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) + (rdx))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) - (2ULL)));
    zf = ((u64)(rax) == (u64)(2ULL)); cf = ((u64)(rax) < (u64)(2ULL)); sf = ((u64)(((rax) - (2ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411C8E0D;
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rcx + rax) = (u8)(0xdULL);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rcx + rax) = (u8)(0xaULL);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rcx + rax) = (u8)(0ULL);
    rax = (u64)(rdx + 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411C8E0D:;
    rax = (u64)(rdx);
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

u64 sub_1411C8E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax + 0x18) = (u16)(r8);
    *(u16*)(rax + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x438ULL)));
    zf = ((u64)(rsp) == (u64)(0x438ULL)); cf = ((u64)(rsp) < (u64)(0x438ULL)); sf = ((u64)(((rsp) - (0x438ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1411C90D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x141b27bULL)));
    zf = ((u32)((((u32)(rax)) + (0x141b27bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x141b27bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    L_1411C90E0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C9100;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C90E0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_1411C9100:;
    rcx = (u64)(rsp + 0x70);
    rax = F_1401FFD50_sub_1411C90D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = (u64)(u32)(0x104ULL);
    rdx = (u64)((u64)(&g_rip_1425F5174));
    L_1411C9120:;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411C9130;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C9120;
    L_1411C9130:;
    r8 = (u64)(rbp + 0x74);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) goto L_1411C915C;
    L_1411C9140:;
    { u64 _a = (u64)(r8), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411C9151;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_1411C9151:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411C9140;
    *(u8*)(rcx) = (u8)(0ULL);
    L_1411C915C:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rcx = (u64)(rbp + 0x2b0);
    r9 = (u64)(u32)(0x7fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(u32)(0x104ULL);
    rax = F_140204B50_sub_1411C90D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x4c0);
    return rax;
}

u64 sub_1411C9300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp + 0x2b0);
    rax = F_140204B50_sub_1411C9300(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x2b0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0408)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C9422;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x810ULL)));
    zf = ((u64)(((rsp) + (0x810ULL))) == 0); sf = ((u64)(((rsp) + (0x810ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rsp + 0x70);
    rbx = (u64)(u32)(0x103ULL);
    L_1411C9340:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C9360;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C9340;
    *(u8*)(rcx) = (u8)((u8)(rbx));
    L_1411C9360:;
    rax = (u64)(rsp + 0x70);
    rcx = (u64)(u32)(0x104ULL);
    r8 = (u64)(r9 + 8);
    L_1411C9370:;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411C9380;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C9370;
    L_1411C9380:;
    rcx = (u64)(rbp + 0x74);
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    if (zf) goto L_1411C93AE;
    rdx = (u64)(u32)(*(u8*)(r8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C93AB;
    L_1411C9391:;
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411C939F;
    *(u8*)(rax) = (u8)((u8)(rdx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    L_1411C939F:;
    rdx = (u64)(u32)(*(u8*)(r8 + 1));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C9391;
    L_1411C93AB:;
    *(u8*)(rax) = (u8)(0ULL);
    L_1411C93AE:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(r10 + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C93EF;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    r8 = (u64)(rsp + 0x70);
    r9 = (u64)(u32)(0x7fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rbp + 0x2b0);
    rax = F_140204B50_sub_1411C9300(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rbp + 0x2b0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0390)))(rcx, rdx, r8, r9);
    L_1411C93EF:;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    r8 = (u64)(rsp + 0x70);
    r9 = (u64)(u32)(0x7fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rbp + 0x2b0);
    rax = F_140204B50_sub_1411C9300(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x2b0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D04C8)))(rcx, rdx, r8, r9);
    L_1411C9422:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x810ULL)));
    zf = ((u64)(((rsp) + (0x810ULL))) == 0); sf = ((u64)(((rsp) + (0x810ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C9830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411C9830:;
    rax = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)(r9 + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C9850;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C9830;
    *(u8*)(rdx) = (u8)((u8)(r14));
    L_1411C9850:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FF210_sub_1411C9830(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CA1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x358ULL)));
    zf = ((u64)(rsp) == (u64)(0x358ULL)); cf = ((u64)(rsp) < (u64)(0x358ULL)); sf = ((u64)(((rsp) - (0x358ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CA275;
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x103ULL);
    L_1411CA1D0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CA1F0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411CA1D0;
    *(u8*)(rdx) = (u8)((u8)(r8));
    L_1411CA1F0:;
    rdx = (u64)(u32)(0x5cULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_1404FF4A8_sub_1411CA1B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CA207;
    *(u8*)(rax) = (u8)(0ULL);
    L_1411CA207:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rsp + 0x140);
    r9 = (u64)(u32)(0x7fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0x104ULL);
    *(u16*)(rsp + 0x360) = (u16)(rax);
    *(u16*)(rsp + 0x368) = (u16)(rax);
    rax = F_140204B50_sub_1411CA1B0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x368);
    rdx = (u64)(rsp + 0x360);
    rcx = (u64)(rsp + 0x140);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06E8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CA275;
    rax = (u64)(*(u16*)(rsp + 0x360));
    rsp = (u64)(((rsp) + (0x358ULL)));
    zf = ((u64)(((rsp) + (0x358ULL))) == 0); sf = ((u64)(((rsp) + (0x358ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411CA275:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x358ULL)));
    zf = ((u64)(((rsp) + (0x358ULL))) == 0); sf = ((u64)(((rsp) + (0x358ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411CAA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0x20ULL)));
    zf = ((u32)((((u32)(rax)) << (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbp + 0x40));
    rsi = (u64)(*(u16*)(rbp + 0x48));
    rdi = (u64)(*(u16*)(rbp + 0x50));
    rsp = (u64)(rbp + 0x30);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rbp + 0x40));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rbp + 0x50));
    rsi = (u64)(*(u16*)(rbp + 0x48));
    rsp = (u64)(rbp + 0x30);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CAD43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CAD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CAD64;
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(r14);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_1411CAD50(rcx, rdx, r8, r9);
    L_1411CAD64:;
    *(u16*)(r15) = (u16)(rdi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CAD6E;
    *(u16*)(rsi) = (u16)((u32)(rbx));
    L_1411CAD6E:;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1411CAD30_sub_1411CAD50(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x250ULL)));
    zf = ((u64)(((rsp) + (0x250ULL))) == 0); sf = ((u64)(((rsp) + (0x250ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CAE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r9));
    *(u16*)(r11 - 0x28) = (u16)(rax);
    r9 = (u64)(r11 + 0x18);
    return rax;
}

u64 sub_1411CB8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142F44798));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_1404E0910_sub_1411CB8F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142F447A0));
    rbx = (u64)(*(u16*)(r15));
    r14 = (u64)(rcx);
    rsi = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411CB9B7;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    L_1411CB930:;
    rbp = (u64)(*(u16*)(rsi));
    rax = (u64)(rsi + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411CB9A2;
    rdi = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdi + 8));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411CB98C;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0240)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x130));
    rdx = (u64)(u32)(0xffffffffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0190)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x130));
    *(u16*)(rdi + 8) = (u16)(0xffffffffffffffffULL);
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411CB98C;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    L_1411CB98C:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C26AD8));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411CB8F0(rcx, rdx, r8, r9);
    L_1411CB9A2:;
    rcx = (u64)(rsi);
    rsi = (u64)(rbp);
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411CB930;
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    L_1411CB9B7:;
    rcx = (u64)((u64)(&g_rip_142F44798));
    rax = F_1404E0940_sub_1411CB8F0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r15) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CB9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)((u64)(&g_rip_142F44798));
    rax = F_1404E0940_sub_1411CB9B0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r15) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427BB9E0));
    r8 = (u64)(u32)(0xa2ULL);
    return F_14020AD90_sub_1411CB9B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CBB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x7a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x7a0ULL)); cf = ((u64)(rsp) < (u64)(0x7a0ULL)); sf = ((u64)(((rsp) - (0x7a0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    r15 = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 2);
    rax = F_1404F5755_sub_1411CBB50(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411CBB85;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x7a0ULL)));
    zf = ((u64)(((rsp) + (0x7a0ULL))) == 0); sf = ((u64)(((rsp) + (0x7a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411CBB85:;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x7c8) = (u16)(rbp);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(0x238ULL);
    rax = F_14229AF1C_sub_1411CBB50(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CBC8C;
    *(u16*)(rsp + 0x798) = (u16)(rdi);
    *(u16*)(rsp + 0x790) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x7c0) = (u16)(rbx);
    L_1411CBBD0:;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x1000ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0448)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CBC5F;
    r9 = (u64)(rsp + 0x7d0);
    *(u16*)(rsp + 0x7d0) = (u16)(0x104ULL);
    r8 = (u64)(rsp + 0x270);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0720)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CBC5F;
    *(u16*)(rsp + 0x28) = (u16)(r12);
    r8 = (u64)(rsp + 0x270);
    r9 = (u64)(u32)(0x7fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rdx = (u64)(u32)(0x30cULL);
    rcx = (u64)(rsp + 0x480);
    rax = F_140204800_sub_1411CBB50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rsp + 0x480);
    r8 = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CBC74;
    L_1411CBC5F:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = F_14229AF22_sub_1411CBB50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411CBBD0;
    L_1411CBC74:;
    rbx = (u64)(*(u16*)(rsp + 0x7c0));
    rdi = (u64)(*(u16*)(rsp + 0x798));
    r12 = (u64)(*(u16*)(rsp + 0x790));
    L_1411CBC8C:;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x7c8));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x7a0ULL)));
    zf = ((u64)(((rsp) + (0x7a0ULL))) == 0); sf = ((u64)(((rsp) + (0x7a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CBCB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411CBFAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)((u64)(&g_rip_1427BBCC8));
    rax = F_14020C130_sub_1411CBFAC(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CC3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CC7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 - 0x7c) = (u8)(((*(u8*)(rbp + rcx*4 - 0x7c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x7c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x7c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426E7268));
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D08A8)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    rax = (u64)(u32)((u32)(rbx));
    return F_1411CC715_sub_1411CC7E0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x780));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x760ULL)));
    zf = ((u64)(((rsp) + (0x760ULL))) == 0); sf = ((u64)(((rsp) + (0x760ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_1411CCB36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411CBB00_sub_1411CCB36(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x26));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CCB5F;
    r8 = (u64)((u64)(&g_rip_1425FDCB0));
    rdx = (u64)((u64)(&g_rip_1425F69F8));
    rcx = (u64)(rsp + 0x20);
    rax = F_1411CBB00_sub_1411CCB36(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x26));
    L_1411CCB5F:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1411CCB7B;
    r8 = (u64)((u64)(&g_rip_1425FDF50));
    rdx = (u64)((u64)(&g_rip_1425F69F8));
    rcx = (u64)(rsp + 0x20);
    rax = F_1411CBB00_sub_1411CCB36(rcx, rdx, r8, r9);
    L_1411CCB7B:;
    rcx = (u64)(*(u16*)(rbp + 0x40));
    r8 = (u64)(rbx + 0x2b);
    rdx = (u64)((u64)(&g_rip_1427BBB30));
    rax = F_14020E6A0_sub_1411CCB36(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x40));
    r8 = (u64)(rbx + 0x6b);
    rdx = (u64)((u64)(&g_rip_1427BBB40));
    rax = F_14020E6A0_sub_1411CCB36(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x40));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)((u64)(&g_rip_1427BBB50));
    rax = F_14020E6A0_sub_1411CCB36(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1427BBB60));
    rcx = (u64)(*(u16*)(rbp + 0x40));
    rax = F_14020E6A0_sub_1411CCB36(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)((u64)(&g_rip_1427BBB70));
    rcx = (u64)(*(u16*)(rbp + 0x40));
    rax = F_14020E6A0_sub_1411CCB36(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_1427BBB80));
    rcx = (u64)(*(u16*)(rbp + 0x40));
    rax = F_14020E6A0_sub_1411CCB36(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x40));
    rax = F_14020D3C0_sub_1411CCB36(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x148));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CD010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411CD210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x78);
    rbx = (u64)(r8);
    rcx = (u64)(rsp + 0x20);
    rax = F_14053EA0C_sub_1411CD210(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1405403E4_sub_1411CD210(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CD3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xa));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14234A394_sub_1411CD3A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411CE250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E78)))(rcx, rdx, r8, r9);
    rax = F_1411CDB40_sub_1411CE250(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411CDBD0_sub_1411CE250(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CE6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411CE6B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CEB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)((u64)(&g_rip_1425FC358));
    rcx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411CEB67;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411CEB61;
    rcx = (u64)(u32)((((u32)(rcx)) - (2ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(2ULL)); cf = ((u32)((u32)(rcx)) < (u32)(2ULL)); sf = ((u32)((((u32)(rcx)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411CEB59;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411CEB67;
    r9 = (u64)(u32)(rcx - 1);
    goto L_1411CEB67;
    L_1411CEB59:;
    r9 = (u64)(u32)(4ULL);
    goto L_1411CEB67;
    L_1411CEB61:;
    r9 = (u64)(u32)(1ULL);
    L_1411CEB67:;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xf0000ULL)));
    zf = ((u32)((((u32)(rbx)) & (0xf0000ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xf0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411CEB99;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x20000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411CEB93;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x40000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411CEB8D;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x80000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411CEB9D;
    L_1411CEB8D:;
    r9 = (u64)(u32)((((u32)(r9)) | (0x10ULL)));
    zf = ((u32)((((u32)(r9)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(r9)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1411CEB9D;
    L_1411CEB93:;
    r9 = (u64)(u32)((((u32)(r9)) | (0x30ULL)));
    zf = ((u32)((((u32)(r9)) | (0x30ULL))) == 0); sf = ((u32)((((u32)(r9)) | (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1411CEB9D;
    L_1411CEB99:;
    r9 = (u64)(u32)((((u32)(r9)) | (0x40ULL)));
    zf = ((u32)((((u32)(r9)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(r9)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1411CEB9D:;
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B58)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411CEBC4;
    rax = (u64)(u32)((((u32)(rax)) - (5ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(5ULL)); cf = ((u32)((u32)(rax)) < (u32)(5ULL)); sf = ((u32)((((u32)(rax)) - (5ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411CEBC4;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411CEBBD;
    goto L_1411CEBC7;
    L_1411CEBBD:;
    rax = (u64)(u32)(2ULL);
    goto L_1411CEBC7;
    L_1411CEBC4:;
    rax = (u64)(u32)((u32)(r12));
    L_1411CEBC7:;
    rbx = (u64)(*(u16*)(rbp + 0x30));
    rsi = (u64)(*(u16*)(rbp + 0x38));
    rdi = (u64)(*(u16*)(rbp + 0x40));
    rsp = (u64)(rbp);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CEFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(u32)((u16)(r8));
    rcx = (u64)(rdx);
    rdi = (u64)(rdx);
    rax = F_1411CF650_sub_1411CEFE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CF06A;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411CF049;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411CF07C;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1411CFAC0_sub_1411CEFE0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)((u64)(&g_rip_1427BBED0));
    rcx = (u64)(rbx);
    rax = F_140221300_sub_1411CEFE0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411CF049:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    r8 = (u64)(u32)((u16)(rsi));
    rcx = (u64)(rbx);
    rax = F_1411CF770_sub_1411CEFE0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411CF06A:;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)((u64)(&g_rip_1427BBEE0));
    rcx = (u64)(rbx);
    rax = F_140221300_sub_1411CEFE0(rcx, rdx, r8, r9);
    L_1411CF07C:;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CF2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CF770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u16)(r8));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1008)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rax));
    r10 = (u64)(u32)((u8)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    r9 = (u64)(u32)((u8)(rdx));
    rdx = (u64)((u64)(&g_rip_1427BBEC0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(u32)((u32)(rax));
    rax = F_140221300_sub_1411CF770(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CF7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1411D1010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142F44838));
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D102E;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xc0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D102E;
    rax = (u64)(*(u16*)(&g_rip_142F44858));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411D102E:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142F44830)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411D1046;
    rax = F_1411D1250_sub_1411D1010(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax + 0x14));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411D1046:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1411D0F30_sub_1411D1010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D1750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x88));
    if (zf) goto L_1411D1761;
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(&g_rip_142F44890) = (u16)((u32)(rax));
    L_1411D1761:;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rsp + 0x40);
    rax = F_1411D1B70_sub_1411D1750(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rax + 4)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 4)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(&g_rip_142F44890) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411D18A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0970)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D18BF;
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(0xfffffff4ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D90)))(rcx, rdx, r8, r9);
    L_1411D18BF:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_12AE695DF_sub_1411D18A0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D1C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142F44820));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F44830) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142F4487C));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142F44818));
    *(u16*)(&g_rip_142F4487C) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rax + rdx*8));
    rdx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_1411D01B0_sub_1411D1C30(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1411D1CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1411D04E0_sub_1411D1CD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D20E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1411D21C0_sub_1411D20E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D21C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1427BBEF8));
    rax = F_1404FCD2C_sub_1411D21C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D2590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx + 8);
    *(u16*)(rcx) = (u16)(0x10ULL);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    rsp = (u64)(u32)((((u32)(rsp)) + (*(u16*)(rcx - 0x27efbb2))));
    zf = ((u32)((((u32)(rsp)) + (*(u16*)(rcx - 0x27efbb2)))) == 0); sf = ((u32)((((u32)(rsp)) + (*(u16*)(rcx - 0x27efbb2)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D29C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rbp + 3)) & (u16)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rsp + 0xb8));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    *(u16*)(rsp + 0x98) = (u16)(r15);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D2A0D;
    r8 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D2A0D;
    rcx = (u64)(rdi);
    rax = F_1411DD150_sub_1411D29C0(rcx, rdx, r8, r9);
    L_1411D2A0D:;
    rax = (u64)(*(u16*)(rdi + 0x70));
    return rax;
}

u64 sub_1411D3C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1411D3C50;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return F_1411D3C57_sub_1411D3C40(rcx, rdx, r8, r9);
    L_1411D3C50:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D3DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411D3AF0_sub_1411D3DC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D3DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0xa8));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411D3DEC;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    L_1411D3DEC:;
    rcx = (u64)(rbx + 0x38);
    rax = F_1404E0F50_sub_1411D3DD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D3E37;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D3E19;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D3E19;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411D3E20;
    L_1411D3E19:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411D3E20:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_1411D3E37:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411D3E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rax = F_1411DA960_sub_1411D3E70(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xb8);
    rax = F_140255BC0_sub_1411D3E70(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411D3C80_sub_1411D3E70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D4800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x4c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (zf) goto L_1411D482E;
    rcx = (u64)(*(u16*)(rcx + 0x50));
    rdx = (u64)((u64)(&g_rip_1427BC040));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x15aULL);
    rax = F_14020AD90_sub_1411D4800(rcx, rdx, r8, r9);
    L_1411D482E:;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D483C;
    rax = F_140210780_sub_1411D4800(rcx, rdx, r8, r9);
    L_1411D483C:;
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D487E;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D4860;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D4860;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411D4867;
    L_1411D4860:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411D4867:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_1411D487E:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D4891;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1411D4800(rcx, rdx, r8, r9);
    L_1411D4891:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411D4910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411D66F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0xc0));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411D674E;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x80);
    *(u16*)(rbx + 0xc0) = (u16)(0xffffffffffffffffULL);
    rax = F_1404E0F60_sub_1411D66F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0xaa0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0200)))(rcx, rdx, r8, r9);
    L_1411D674E:;
    rcx = (u64)(rbx + 0x80);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411D66F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D6872(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_1411D6950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x100));
    *(u16*)(rbx + 0xc0) = (u16)(0xffffffffffffffffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x80);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411D6950(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D6D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1404FEE30_sub_1411D6D80(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsp + 0xc8)));
    rcx = (u64)(rsp + 0x70);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_1404FEE30_sub_1411D6D80(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 0xa0));
    rdx = (u64)(u32)(0xffffULL);
    return rax;
}

u64 sub_1411D70A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 0x80);
    rax = F_1404E0F60_sub_1411D70A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(u32)((u32)(rbp));
    r9 = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rsp + 0x30) = (u16)(5ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1411DBB60_sub_1411D70A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rsi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D7119;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D70FD;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D70FD;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411D7104;
    L_1411D70FD:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411D7104:;
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rbx + 8) = (u16)(r14);
    L_1411D7119:;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1411D70A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D7133;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    L_1411D7133:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411D70D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1411DBB60_sub_1411D70D0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rsi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D7119;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D70FD;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D70FD;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411D7104;
    L_1411D70FD:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411D7104:;
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rbx + 8) = (u16)(r14);
    L_1411D7119:;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1411D70D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D7133;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    L_1411D7133:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411D7150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D71F1;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0xd0) = (u16)(((*(u16*)(rcx + 0xd0)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(rcx + 0xd0)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xd0)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0xd0));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rbx + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D7235;
    r9 = (u64)(*(u16*)(rbx + 0x78));
    r8 = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x30) = (u16)(r8);
    rsi = (u64)(rbx + 0xd4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    r8 = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D7235;
    rax = (u64)(u32)(*(u16*)(rbx + 0xd0));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x60));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411D71F2;
    *(u16*)(rbx + 0xd0) = (u16)(0ULL);
    L_1411D71D6:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    L_1411D71F1:;
    return rax;
    L_1411D71F2:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D7215;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rax)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rdi + 0xd4);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_1411D7150(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xd0) = (u16)(((*(u16*)(rbx + 0xd0)) - ((u32)(rdi))));
    zf = ((u16)(*(u16*)(rbx + 0xd0)) == (u16)((u32)(rdi))); cf = ((u16)(*(u16*)(rbx + 0xd0)) < (u16)((u32)(rdi))); sf = ((u16)(((*(u16*)(rbx + 0xd0)) - ((u32)(rdi)))) >> (15)) & 1; of = 0;
    goto L_1411D71D6;
    L_1411D7215:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5b4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411D71D6;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411D7235:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1411D8730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411D9DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D9DD3;
    r8 = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411D9DD7;
    L_1411D9DD3:;
    r8 = (u64)(rcx + 0x10);
    L_1411D9DD7:;
    r9 = (u64)(*(u16*)(r8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D9E1A;
    rdx = (u64)(*(u16*)(r8 + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D9DFE;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D9DFE;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411D9E05;
    L_1411D9DFE:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411D9E05:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r8) = (u16)(rsi);
    *(u16*)(r8 + 8) = (u16)(rsi);
    L_1411D9E1A:;
    rcx = (u64)(rbx);
    rax = F_140996090_sub_1411D9DB0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x50);
    *(u16*)(rbx) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408C19F0_sub_1411D9DB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411DA180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = (u64)(u32)(rcx + 1);
    return rax;
}

u64 sub_1411DA4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    return rax;
}

u64 sub_1411DBE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r9) = (u16)(rbx);
    *(u16*)(r9 + 8) = (u16)(rbx);
    rdx = (u64)(*(u16*)(rdi + 0xd0));
    *(u16*)(r9) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(r9 + 8) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rdx + 8) = (u16)(r9);
    rdx = (u64)(r9);
    *(u16*)(rdi + 0xd0) = (u16)(r9);
    r8 = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x50)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1411DC041(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(2ULL);
    rbx = (u64)(rdx);
    *(u16*)(rdx) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1411DC390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142BA6460));
    rcx = (u64)((u64)(&g_rip_1427BC6EC));
    rax = F_1411DB1C0_sub_1411DC390(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0298)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411DCDBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x48));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1411DCDD6;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    return F_1411DCD80_sub_1411DCDBE(rcx, rdx, r8, r9);
    L_1411DCDD6:;
    rcx = (u64)(*(u16*)(rdi + 0x50));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rsi))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(r8)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_1411DCDBE(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x48) = (u16)(((*(u16*)(rdi + 0x48)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rdi + 0x48)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rdi + 0x48)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rdi + 0x48)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    goto L_1411DCE1E;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FD8)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2733ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411DCE1E;
    rax = (u64)(u32)((((u32)(rax)) + (0xffffd8bbULL)));
    zf = ((u32)((((u32)(rax)) + (0xffffd8bbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xffffd8bbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411DCE15;
    rdx = (u64)(*(u16*)(&g_rip_142BA6478));
    rcx = (u64)((u64)(&g_rip_1427BC690));
    rax = F_1411DB1C0_sub_1411DCDBE(rcx, rdx, r8, r9);
    L_1411DCE15:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    L_1411DCE1E:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x80);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411DCDBE(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BA6460));
    rcx = (u64)((u64)(&g_rip_1427BC7B4));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411DB1C0_sub_1411DCDBE(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411DD0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48000000) = (u16)((u32)(rsi));
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F20_sub_1411DD0D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DD12C;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    rax = F_1411D80F0_sub_1411DD0D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F60_sub_1411DD0D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    rcx = (u64)(*(u16*)(rcx + 0x948));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    L_1411DD12C:;
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F60_sub_1411DD0D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411DD161(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rax = F_1404E0F20_sub_1411DD161(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411DD950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(rsi + 1);
    rcx = (u64)(rsi + rcx*4);
    rcx = (u64)(r15 + rcx*8);
    rax = F_1404E0F20_sub_1411DD950(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411DDB5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbp + 0x688));
    r12 = (u64)(u32)(0xffffffffULL);
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(rax + 1);
    return rax;
}

u64 sub_1411E05D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142F44B20));
    rax = F_1404E0910_sub_1411E05D0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F44B28) = (u16)(((*(u16*)(&g_rip_142F44B28)) - (1ULL)));
    zf = ((u16)(*(u16*)(&g_rip_142F44B28)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(&g_rip_142F44B28)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(&g_rip_142F44B28)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_1411E067E;
    rcx = (u64)(*(u16*)(&g_rip_142F44B30));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142F44B38));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142F44B30) = (u16)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E0621;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F44B38) = (u16)(rbx);
    L_1411E0621:;
    rcx = (u64)(*(u16*)(&g_rip_142F44B40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E063A;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F44B40) = (u16)(rbx);
    L_1411E063A:;
    rcx = (u64)(*(u16*)(&g_rip_142F44B48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E0653;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F44B48) = (u16)(rbx);
    L_1411E0653:;
    rcx = (u64)(*(u16*)(&g_rip_142F44B50));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E066A;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_1411E066A:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F44B30));
    r8 = (u64)(u32)(0xb0ULL);
    rax = F_1404FF610_sub_1411E05D0(rcx, rdx, r8, r9);
    L_1411E067E:;
    rcx = (u64)((u64)(&g_rip_142F44B20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E0940_sub_1411E05D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E06ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E0700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FF610_sub_1411E0700(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E0EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(u32)((u32)(rsi));
    r9 = (u64)(rax*8);
    r8 = (u64)(r9 + rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411E0ED8;
    L_1411E0EC0:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(rbx + 8);
    rcx = (u64)(rdx);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E0EC0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_1411E0ED8:;
    rbp = (u64)(u32)(*(u16*)(rdi + 0x50));
    rax = (u64)(u32)(rcx + rsi);
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(r9 + rdi);
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rbp)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_1411E20B0_sub_1411E0EA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rax + rdx*8);
    r8 = (u64)(rax + rbp*8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411E0F28;
    L_1411E0F10:;
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(rbx + 8);
    rdx = (u64)(rax);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E0F10;
    rdx = (u64)(u32)(*(u16*)(rdi));
    L_1411E0F28:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(rdx + rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x50) = (u16)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    { u16 _a = (u16)(*(u16*)(rcx + 0xc8887b3)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(*(u16*)(rdx));
    return F_14020A000_sub_1411E0EA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E2EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    L_1411E2EF3:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E2EF3;
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    return rax;
}

u64 sub_1411E2F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142F44BE8));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E3051;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)((u64)(&g_rip_13FFFFC00));
    L_1411E2F40:;
    rax = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(u32)(*(u16*)(rax + 4));
    r9 = (u64)(((r9) + (rsi)));
    zf = ((u64)(((r9) + (rsi))) == 0); sf = ((u64)(((r9) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r9);
    L_1411E2F50:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E2F50;
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    rax = F_1411E2EF0_sub_1411E2F10(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E2F7A;
    rdx = (u64)(r9);
    rax = F_14051D3E8_sub_1411E2F10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E2F94;
    L_1411E2F7A:;
    rbx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E2F40;
    L_1411E2F82:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E2F94:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E2F82;
    r9 = (u64)(u32)(*(u16*)(rax + 0xc));
    rdx = (u64)(rsi + rcx);
    rdi = (u64)(u32)(*(u16*)(rax + 8));
    r9 = (u64)(((r9) + (rsi)));
    zf = ((u64)(((r9) + (rsi))) == 0); sf = ((u64)(((r9) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r9);
    r10 = (u64)(*(u16*)(rdi + rsi));
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E2FCC;
    L_1411E2FC0:;
    rax = (u64)(rax + 8);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E2FC0;
    L_1411E2FCC:;
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E2FF1;
    r9 = (u64)(((r9) - (rdx)));
    zf = ((u64)(r9) == (u64)(rdx)); cf = ((u64)(r9) < (u64)(rdx)); sf = ((u64)(((r9) - (rdx))) >> (63)) & 1; of = 0;
    L_1411E2FE0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(r9 + rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411E2FE0;
    L_1411E2FF1:;
    rcx = (u64)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142F44BE8));
    rdx = (u64)((u64)(&g_rip_142F44BE8));
    *(u16*)(rdi + rsi) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E3028;
    L_1411E3015:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411E3028;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rcx);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E3015;
    L_1411E3028:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E3033;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rdx) = (u16)(rax);
    L_1411E3033:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0320)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E3051:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411E3060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(&g_rip_13FFFFC3C)));
    rsi = (u64)((u64)(&g_rip_13FFFFC00));
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rax + rsi + 0xf4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E3150;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(*(u16*)(rax + rsi + 0xf0));
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E30E5;
    L_1411E30A0:;
    r9 = (u64)(u32)((u32)(rax));
    r9 = (u64)(((r9) + (rsi)));
    zf = ((u64)(((r9) + (rsi))) == 0); sf = ((u64)(((r9) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r9);
    L_1411E30B0:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E30B0;
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    rax = F_1411E2EF0_sub_1411E3060(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E30DA;
    rdx = (u64)(r9);
    rax = F_14051D3E8_sub_1411E3060(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E30E5;
    L_1411E30DA:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E30A0;
    L_1411E30E5:;
    { u16 _a = (u16)(*(u16*)(rdi + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E313B;
    rbx = (u64)(u32)(*(u16*)(rdi + 0xc));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E310C;
    L_1411E3100:;
    rax = (u64)(rax + 8);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E3100;
    L_1411E310C:;
    rsi = (u64)(rbx + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411E3129;
    L_1411E3115:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1411E3160_sub_1411E3060(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411E3115;
    L_1411E3129:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E313B:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0x8007007eULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E3150:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0x8007007eULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411E3460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142F44BF8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E3475;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E3523;
    L_1411E3475:;
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    rax = (u64)((u64)(&g_rip_13FFFFC00));
    *(u16*)(rsp + 0x78) = (u16)(rsi);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    rdi = (u64)((long long)(short)(*(u16*)(&g_rip_13FFFFC3C)));
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(r14);
    r14 = (u64)(u32)(*(u16*)(rdi + 0x14));
    r14 = (u64)(((r14) + (rdi)));
    zf = ((u64)(((r14) + (rdi))) == 0); sf = ((u64)(((r14) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)(*(u16*)(rdi + 6)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1411E34E5;
    L_1411E34B0:;
    rsi = (u64)(u32)((u16)(rbx));
    rdx = (u64)((u64)(&g_rip_1427BCAA0));
    r8 = (u64)(u32)(8ULL);
    rax = (u64)(rsi*4 + 3);
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + rax*8);
    rax = F_140528CC0_sub_1411E3460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E355B;
    rbx = (rbx & ~0xFFFFULL) | (u16)(((u16)(rbx)) + 1); zf = ((u16)((u16)(rbx)) == 0);
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)(*(u16*)(rdi + 6)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1411E34B0;
    L_1411E34E5:;
    r9 = (u64)((u64)(&g_rip_1427BCAA8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_1411E3460(rcx, rdx, r8, r9);
    L_1411E34FB:;
    rdx = (u64)(*(u16*)(&g_rip_142F44BF0));
    rax = (u64)(*(u16*)(&g_rip_142F44BF8));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    L_1411E3523:;
    { u64 _a = (u64)(rbp), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411E352D;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411E3555;
    L_1411E352D:;
    r8 = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_1427BCAC8));
    rcx = (u64)(rsp + 0x20);
    rax = F_140221300_sub_1411E3460(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_1411E3460(rcx, rdx, r8, r9);
    L_1411E3555:;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E355B:;
    rax = (u64)(rsi + rsi*4);
    rcx = (u64)(rax*8);
    rax = (u64)(u32)(*(u16*)(rcx + r14 + 0x24));
    rax = (u64)(((rax) + (*(u16*)(rdi + 0x30))));
    zf = ((u64)(((rax) + (*(u16*)(rdi + 0x30)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdi + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + r14 + 0x24));
    *(u16*)(&g_rip_142F44BF0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + r14 + 0x20));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rdi + 0x30))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi + 0x30)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F44BF8) = (u16)(rdx);
    goto L_1411E34FB;
    return rax;
}

u64 sub_1411E3560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax*8);
    rax = (u64)(u32)(*(u16*)(rcx + r14 + 0x24));
    rax = (u64)(((rax) + (*(u16*)(rdi + 0x30))));
    zf = ((u64)(((rax) + (*(u16*)(rdi + 0x30)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdi + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + r14 + 0x24));
    *(u16*)(&g_rip_142F44BF0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + r14 + 0x20));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rdi + 0x30))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi + 0x30)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F44BF8) = (u16)(rdx);
    return F_1411E34FB_sub_1411E3560(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E3875(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411E3880:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C27080));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411E3875(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411E3880;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C270A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1411E3875(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E3AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rbx) = (u16)(0x110ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1411E3C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0x104ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0x105ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0x106ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0x107ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0x108ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0x109ULL);
    return rax;
}

u64 sub_1411E4520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(&g_rip_142F44CF8));
    rdi = (u64)(rcx);
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(rdx))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(&g_rip_142F44D00));
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(rdx))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x3c) = (u16)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(u32)(*(u16*)(&g_rip_142F44CFC));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(&g_rip_142F44D04));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(0xffffffecULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0AE0)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffff0ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0AE0)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_1411E49C0_sub_1411E4520(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x3c));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x34));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D98)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0x81ae440dULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 6);
    rcx = (u64)(u32)(rdx - 4);
    return F_1411E4EC0_sub_1411E4520(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E4920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x48ffffedULL);
    rcx = (u64)(u32)((u64)(&g_rip_142F44C08));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E0940_sub_1411E4920(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E49C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1411E4F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142F44C70));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    *(u8*)(&g_rip_142F44C3D) = (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142F44C68)))(rcx, rdx, r8, r9);
    goto L_1411E4F68;
    rcx = (u64)((u64)(&g_rip_142F44C10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = F_1411E6B40_sub_1411E4F10(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E4F4F;
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    L_1411E4F4F:;
    *(u16*)(rax) = (u16)((u32)(r14));
    *(u16*)(rax + 4) = (u16)((u32)(rbp));
    *(u16*)(rax + 8) = (u16)((u32)(rsi));
    *(u16*)(rax + 0xc) = (u16)((u32)(rdi));
    rax = F_1411CDFD0_sub_1411E4F10(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_1411E4F68:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411E5030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1d6011bULL)));
    zf = ((u32)((((u32)(rax)) + (0x1d6011bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1d6011bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(r9));
    r9 = (u64)(u32)(*(u16*)(&g_rip_142F45138));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_140221330_sub_1411E5030(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142F44D20));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411E51E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsp + 0x38);
    rax = F_1411E3EA0_sub_1411E51E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E5207;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0940)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) >> (0xfULL)));
    zf = ((u32)((((u32)(rax)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411E5207:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411E54C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1411E54CC;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142F44C30) = (u16)((u32)(rax));
    L_1411E54CC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411E55E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411E5610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x13eb373ULL)));
    zf = ((u32)((((u32)(rax)) & (0x13eb373ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x13eb373ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411E5630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_142F44C08));
    rax = F_1404E0910_sub_1411E5630(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BA6530));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E568F;
    r8 = (u64)(*(u16*)(&g_rip_142BA6528));
    L_1411E5660:;
    { u16 _a = (u16)(*(u16*)(r8 + rax*8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E567F;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411E5660;
    rcx = (u64)((u64)(&g_rip_142F44C08));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1411E5630(rcx, rdx, r8, r9);
    L_1411E567F:;
    rdx = (u64)(*(u16*)(r8 + rdx*8 - 8));
    *(u16*)(r8 + rax*8) = (u16)(rdx);
    *(u16*)(&g_rip_142BA6530) = (u16)((*(u16*)(&g_rip_142BA6530)) - 1); zf = ((u16)(*(u16*)(&g_rip_142BA6530)) == 0);
    L_1411E568F:;
    rcx = (u64)((u64)(&g_rip_142F44C08));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1411E5630(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1411E6F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(rbx + r8*8);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rbx);
    rax = F_1402121F0_sub_1411E6F40(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411E7150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411E7BE0_sub_1411E7150(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(r9 + 2);
    rax = F_1411E4EC0_sub_1411E7150(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411E7338(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411E85F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rbx + 8) = (u16)(r12);
    *(u16*)(rbx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_1411E85F2(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411E8A74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1427BCCC8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E8C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(r12);
    rax = F_1404F564D_sub_1411E8C00(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1411E8EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rdi);
    rax = F_14229ADBA_sub_1411E8EC0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1404F5641_sub_1411E8EC0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x28));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E8F33;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09F8)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (4ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(4ULL)); cf = ((u32)((u32)(rcx)) < (u32)(4ULL)); sf = ((u32)((((u32)(rcx)) - (4ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411E8F2E;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xdULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xdULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xdULL)); sf = ((u32)((((u32)(rcx)) - (0xdULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411E8F1E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411E8F33;
    rbx = (u64)(u32)(2ULL);
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E8F1E:;
    rbx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E8F2E:;
    rbx = (u64)(u32)(3ULL);
    L_1411E8F33:;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411E8F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1411E9CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1411E9D0F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    L_1411E9CF8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411E9CFA:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E9D0F:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)(0x7fffffffULL);
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rax = F_140204B50_sub_1411E9CF0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0360)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E9D5A;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09E8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E9D65;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    L_1411E9D5A:;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07A0)))(rcx, rdx, r8, r9);
    goto L_1411E9CF8;
    L_1411E9D65:;
    rdx = (u64)(rdi);
    rcx = (u64)(u32)(0xdULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09D8)))(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_1411E9CFA;
    return rax;
}

u64 sub_1411EB5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411EB5D0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r11);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB5D0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F46B98));
    return rax;
}

u64 sub_1411ED4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1411ED760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    r10 = (u64)(u32)(*(u16*)(rcx + 0xc));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r8);
    r11 = (u64)(rcx);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411ED7A5;
    rbx = (u64)(*(u16*)(rcx + 0x18));
    L_1411ED780:;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx + rbx));
    r8 = (u64)(rdx + rdi);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411ED7B2;
    rcx = (u64)(*(u16*)(rdx + rbx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(r8 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411ED7B2;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411ED780;
    L_1411ED7A5:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    L_1411ED7B2:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(r9) = (u16)(r8);
    rcx = (u64)(*(u16*)(r11 + 0x18));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)(0x10ULL);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411EE140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1411EE2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1411EE585(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
    rbx = (u64)(u32)(0x5820be8cULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x87ULL)));
    zf = ((u8)((((u8)(rax)) & (0x87ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x87ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) + (0xa0ULL)));
    zf = ((u64)(((rcx) + (0xa0ULL))) == 0); sf = ((u64)(((rcx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1411EE5CD;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(*(u16*)(rax + 0xb8));
    rax = (u64)(u32)(*(u16*)(rcx + rbx*4));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411EE5CD:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411EEED9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_1411EF0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)((u32)(rdx));
    rsi = (u64)(((rsi) + (0x160ULL)));
    zf = ((u64)(((rsi) + (0x160ULL))) == 0); sf = ((u64)(((rsi) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsi));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411EF13E;
    L_1411EF130:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xc)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411EF155;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411EF130;
    L_1411EF13E:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411EF140:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411EF155:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1411EF140;
    return rax;
}

u64 sub_1411EF430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411EF430:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF430;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F4E290));
    r8 = (u64)((u64)(&g_rip_1427BE0B8));
    L_1411EF460:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(0x380ULL);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x380ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF460;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F53690));
    r8 = (u64)((u64)(&g_rip_1427BE0C0));
    L_1411EF490:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF490;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F536A8));
    r8 = (u64)((u64)(&g_rip_1427BE0D0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411EF4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1427BE0E0));
    L_1411EF4F0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF4F0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F536D8));
    r8 = (u64)((u64)(&g_rip_1427BE0F8));
    L_1411EF520:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(2ULL);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF520;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F53708));
    r8 = (u64)((u64)(&g_rip_1427BE110));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    return rax;
}

u64 sub_1411EF640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411EF640:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF640;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F53798));
    r8 = (u64)((u64)(&g_rip_1427BE188));
    L_1411EF670:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF670;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F537B0));
    r8 = (u64)((u64)(&g_rip_1427BE1A8));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411F0850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(1ULL);
    rax = (u64)((u64)(&g_rip_1427BE8A0));
    *(u16*)(&g_rip_142F62000) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE8B0));
    *(u16*)(&g_rip_142F61F20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE8C0));
    *(u16*)(&g_rip_142F61F30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE8D8));
    *(u16*)(&g_rip_142F61F40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE8F0));
    *(u16*)(&g_rip_142F61F50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE910));
    *(u16*)(&g_rip_142F61F70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE920));
    *(u16*)(&g_rip_142F61F80) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE930));
    *(u16*)(&g_rip_142F61F90) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE938));
    *(u16*)(&g_rip_142F61FA0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE948));
    *(u16*)(&g_rip_142F61FB0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE960));
    *(u16*)(&g_rip_142F61FC0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE970));
    *(u16*)(&g_rip_142F61FD0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE988));
    *(u16*)(&g_rip_142F61FF0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BE9A0));
    *(u16*)(&g_rip_142F61FE0) = (u16)(rax);
    *(u16*)(&g_rip_142F62008) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61F28) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61F38) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61F48) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61F58) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61F78) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61F88) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61F98) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61FA8) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61FB8) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61FC8) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61FD8) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61FF8) = (u16)((u16)(rcx));
    *(u16*)(&g_rip_142F61FE8) = (u16)((u16)(rcx));
    return rax;
    return rax;
}

u64 sub_1411F2B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1427BECC0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    return rax;
}

u64 sub_1411F3510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1411F3525;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C27200));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411F3510(rcx, rdx, r8, r9);
    L_1411F3525:;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = (u64)((u64)(&g_rip_1427BEF28));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F354C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C27228));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411F3510(rcx, rdx, r8, r9);
    L_1411F354C:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdi = (u64)((u64)(&g_rip_1427BD410));
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F3573;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411F3510(rcx, rdx, r8, r9);
    L_1411F3573:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rbx) = (u16)(rdi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F3592;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411F3510(rcx, rdx, r8, r9);
    L_1411F3592:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F3C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)((u64)(&g_rip_1427BF010));
    L_1411F3C50:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r10);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r8));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F3C50;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F454F8));
    r10 = (u64)((u64)(&g_rip_1427BF020));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r10);
    *(u16*)(rcx) = (u16)(r9);
    return rax;
}

u64 sub_1411F3E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F3E40:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r10);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F3E40;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F45A08));
    r10 = (u64)((u64)(&g_rip_1427BF0A8));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r10);
    *(u16*)(rcx) = (u16)(r8);
    return rax;
}

u64 sub_1411F43E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F43E0:;
    rcx = (u64)(*(u16*)(r8 + rsi));
    r8 = (u64)(r8 + 8);
    rdx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(r8 + rdx - 8) = (u16)(rcx);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411F43E0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F4810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F4810:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(4ULL);
    *(u16*)(rax + 8) = (u16)((u16)(r9));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F4810;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F62168));
    r8 = (u64)((u64)(&g_rip_1427BF298));
    L_1411F4840:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)((u16)(r9));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F4840;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F62180));
    r8 = (u64)((u64)(&g_rip_1427BF2B0));
    L_1411F4870:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)((u16)(r9));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F4870;
    rax = (u64)((u64)(&g_rip_142F62198));
    r8 = (u64)(u32)((u32)(rcx));
    rdx = (u64)(rax);
    rbx = (u64)((u64)(&g_rip_1427BF2B8));
    L_1411F48A0:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r10));
    rdx = (u64)(rdx + 0x18);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F48A0;
    r8 = (u64)(u32)((u32)(rcx));
    rbx = (u64)((u64)(&g_rip_1427BF2C0));
    rdx = (u64)(rax);
    L_1411F48D0:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r10));
    rdx = (u64)(rdx + 0x18);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F48D0;
    r8 = (u64)(u32)((u32)(rcx));
    rbx = (u64)((u64)(&g_rip_1427BF2D0));
    return rax;
}

u64 sub_1411F4AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14020A5C0_sub_1411F4AD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411F4ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x66) = (u8)(((*(u8*)(rsi + 0x66)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x66)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x66)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411F5150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F5150:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r9);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)((u16)(r8));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F5150;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F62FC0));
    r9 = (u64)((u64)(&g_rip_1427BF848));
    r10 = (u64)(u32)(0x280ULL);
    return rax;
}

u64 sub_1411F5E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F5F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)(0x18ULL);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411F6080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F6080:;
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(rbx + rbx*2);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax + rdx*8);
    rcx = (u64)(*(u16*)(rax + rdx*8));
    r8 = (u64)(u32)(r9 + 0x26);
    rdx = (u64)((u64)(&g_rip_1427BFC30));
    rax = F_14020AD90_sub_1411F6080(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F6080;
    rcx = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F60C5;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C272F0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411F6080(rcx, rdx, r8, r9);
    L_1411F60C5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F64D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r12);
    r13 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)(r14);
    L_1411F64E0:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411F655A;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F655A;
    rax = (u64)(*(u16*)(rsi + 8));
    r12 = (u64)(u32)(rbp - 1);
    rcx = (u64)(r12 + r12*2);
    r14 = (u64)(rax + rcx*8);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F6539;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411F6539;
    rax = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r14 + 0x14))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r14 + 0x14))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r14 + 0x14))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r14 + 0x14)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1388ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F6539;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427BFC90));
    r8 = (u64)(u32)(0x1a2ULL);
    rax = F_14020AD90_sub_1411F64D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rdi = (u64)(u32)((((u32)(rdi)) - (*(u16*)(rsi + 0x24))));
    zf = ((u32)((u32)(rdi)) == (u32)(*(u16*)(rsi + 0x24))); cf = ((u32)((u32)(rdi)) < (u32)(*(u16*)(rsi + 0x24))); sf = ((u32)((((u32)(rdi)) - (*(u16*)(rsi + 0x24)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rsi + 0x2c) = (u16)((u32)(rax));
    L_1411F6539:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411F6552;
    rax = F_1411CE770_sub_1411F64D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xfffff830ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r13))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r13))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(rcx)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1411F655A;
    L_1411F6552:;
    rbp = (u64)(u32)((u32)(r12));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411F64E0;
    L_1411F655A:;
    r12 = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    r13 = (u64)(*(u16*)(rsp + 0x58));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi + 0x35) = (u8)((u8)(rax));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rsi + 0x35) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F6C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411F6D08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140210680_sub_1411F6D08(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411F7A8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140210680_sub_1411F7A8E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411F7AED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402105A0_sub_1411F7AED(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_142F87968));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411F7B97;
    L_1411F7B10:;
    rax = (u64)(rcx + 0x10);
    rdi = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411F7B54;
    rdx = (u64)(rsp + 0x30);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411F7B2C;
    rsi = (u64)(rcx);
    goto L_1411F7B54;
    L_1411F7B2C:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rdx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142C273A8));
    rax = F_14020AD90_sub_1411F7AED(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) - 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    L_1411F7B54:;
    rcx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411F7B10;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F7B90;
    rdx = (u64)(*(u16*)(rsi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rsi);
    *(u16*)(rdx + 8) = (u16)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rdx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142C273A8));
    rax = F_14020AD90_sub_1411F7AED(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) - 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    L_1411F7B90:;
    rbx = (u64)(*(u16*)(&g_rip_142F87968));
    L_1411F7B97:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411F7C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    return rax;
}

u64 sub_1411F80E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1411F8164(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    rdx = (u64)(*(u16*)(rsp + 0xb8));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1411F8028_sub_1411F8164(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F81AC;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1412426F4_sub_1411F8164(rcx, rdx, r8, r9);
    L_1411F81AC:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F81BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rax = F_1412456AC_sub_1411F81BC(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411F81F4;
    rax = (u64)(*(u16*)(rsp + 0x90));
    goto L_1411F8299;
    L_1411F81F4:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x38)))(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x70));
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rax = F_141204CB4_sub_1411F81BC(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x50)))(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F8294;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_1412426F4_sub_1411F81BC(rcx, rdx, r8, r9);
    L_1411F8294:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    L_1411F8299:;
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411F8F78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411F7D28_sub_1411F8F78(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    goto L_1411F8F8D;
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    L_1411F8F8D:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rcx));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax + 8) = (u16)(rcx);
    return rax;
}

u64 sub_1411FF394(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x90ULL)));
    zf = ((u8)((((u8)(rax)) & (0x90ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x90ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411FF3BA;
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    goto L_1411FF3C2;
    L_1411FF3BA:;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_1411FF3C2:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411FF3E1;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_1411FF394(rcx, rdx, r8, r9);
    goto L_1411FF515;
    L_1411FF3E1:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_1411FF394(rcx, rdx, r8, r9);
    goto L_1411FF515;
    goto L_1411FF513;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1411FF394(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_14071CB80_sub_1411FF394(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(0x11ULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_1411FF394(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_1411FF394(rcx, rdx, r8, r9);
    goto L_1411FF515;
    goto L_1411FF513;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1411FF394(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    goto L_1411FF515;
    goto L_1411FF513;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1411FF394(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    goto L_1411FF515;
    L_1411FF513:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411FF515:;
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

extern u8 g_rip_1427BB041;
u64 F_14020AF10_sub_1411C2170(u64, u64, u64, u64);
extern u8 g_rip_1427BB430;
extern u8 g_rip_1427BB480;
extern u8 g_rip_1427BB481;
extern u8 g_rip_1427BB4D8;
u64 F_1402040D0_sub_1411C3FF0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411C3FF0(u64, u64, u64, u64);
u64 F_14024F7E0_sub_1411C3FF0(u64, u64, u64, u64);
u64 F_1402528D0_sub_1411C3FF0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411C3FF0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C3FF0(u64, u64, u64, u64);
u64 F_1406CCB60_sub_1411C3FF0(u64, u64, u64, u64);
u64 F_1406CDDF0_sub_1411C3FF0(u64, u64, u64, u64);
u64 F_1411C3ED0_sub_1411C3FF0(u64, u64, u64, u64);
u64 F_141C4E920_sub_1411C3FF0(u64, u64, u64, u64);
extern u8 g_rip_1425E17B0;
u64 F_14020AD90_sub_1411C4BF0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C4BF0(u64, u64, u64, u64);
u64 F_14024E0B0_sub_1411C53A0(u64, u64, u64, u64);
u64 F_1411C5210_sub_1411C53A0(u64, u64, u64, u64);
u64 F_1411CDFD0_sub_1411C53A0(u64, u64, u64, u64);
u64 F_1403D5010_sub_1411C5BA3(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411C6015(u64, u64, u64, u64);
u64 F_1405B8B60_sub_1411C6015(u64, u64, u64, u64);
u64 F_1411C5BD0_sub_1411C6015(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411C665D(u64, u64, u64, u64);
extern u8 g_rip_1427BB710;
extern u8 g_rip_142F41D68;
u64 F_14020AD90_sub_1411C6AD0(u64, u64, u64, u64);
u64 F_140210980_sub_1411C6AD0(u64, u64, u64, u64);
u64 F_1411F6C40_sub_1411C6AD0(u64, u64, u64, u64);
u64 F_1411F6C40_sub_1411C6BF0(u64, u64, u64, u64);
extern u8 g_rip_1425CFFF8;
u64 F_140204B50_sub_1411C9980(u64, u64, u64, u64);
extern u8 g_rip_142F44690;
extern u8 g_rip_1425D0388;
u64 F_140204B50_sub_1411CA9B0(u64, u64, u64, u64);
u64 F_140204D70_sub_1411CA9B0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1411CA9B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411CB991(u64, u64, u64, u64);
extern u8 g_rip_E9C26101;
u64 F_140539B78_sub_1411CD290(u64, u64, u64, u64);
u64 F_14053E9C4_sub_1411CD290(u64, u64, u64, u64);
u64 F_1404E0DC0_sub_1411CDA00(u64, u64, u64, u64);
extern u8 g_rip_1425D01E0;
extern u8 g_rip_1425D0F48;
extern u8 g_rip_1427BC688;
extern u8 g_rip_142BA6498;
u64 F_1411D96F0_sub_1411D6630(u64, u64, u64, u64);
u64 F_1411DB1C0_sub_1411D6630(u64, u64, u64, u64);
extern u8 g_rip_1425CFFF0;
extern u8 g_rip_1427BC041;
extern u8 g_rip_1425D0F50;
extern u8 g_rip_1425D0F80;
extern u8 g_rip_1425D0FC0;
extern u8 g_rip_1425D0FE0;
extern u8 g_rip_1427BC698;
extern u8 g_rip_142BA64A0;
u64 F_1411DA8B0_sub_1411DE720(u64, u64, u64, u64);
u64 F_1411DB1C0_sub_1411DE720(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_142F44B60;
u64 F_1402A2500_sub_1411E0B10(u64, u64, u64, u64);
u64 F_1404E0910_sub_1411E0B10(u64, u64, u64, u64);
u64 F_1404E0940_sub_1411E0B10(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411E0B10(u64, u64, u64, u64);
u64 F_1411E0710_sub_1411E0B10(u64, u64, u64, u64);
extern u8 g_rip_1425D0BD0;
extern u8 g_rip_1425D0BE8;
extern u8 g_rip_1425D0D50;
extern u8 g_rip_1425D0DA8;
extern u8 g_rip_142F44CE8;
extern u8 g_rip_142F44CEC;
extern u8 g_rip_142F44CF0;
extern u8 g_rip_142F44CF4;
u64 F_1411E4350_sub_1411E47E3(u64, u64, u64, u64);
u64 F_1411E4520_sub_1411E47E3(u64, u64, u64, u64);
extern u8 g_rip_1425D0358;
extern u8 g_rip_1425D0368;
extern u8 g_rip_1427BCE60;
extern u8 g_rip_1427BCE61;
u64 F_140204800_sub_1411E9BF0(u64, u64, u64, u64);
u64 F_140204B50_sub_1411E9BF0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411E9BF0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411EEB60(u64, u64, u64, u64);
u64 F_1411F0A70_sub_1411EEB60(u64, u64, u64, u64);
extern u8 g_rip_1427BEAA8;
extern u8 g_rip_1427BEAD0;
extern u8 g_rip_1427BEAF8;
extern u8 g_rip_142BA6610;
u64 F_1402130D0_sub_1411F2390(u64, u64, u64, u64);
u64 F_1411CDFD0_sub_1411F2390(u64, u64, u64, u64);
extern u8 g_rip_1427BEC70;
extern u8 g_rip_1427BEC80;
extern u8 g_rip_1427BEC90;
extern u8 g_rip_1427BECA0;
extern u8 g_rip_1427BECB0;
extern u8 g_rip_142F47D58;
extern u8 g_rip_142F47DB8;
extern u8 g_rip_142F47DD0;
extern u8 g_rip_142F47DE8;
extern u8 g_rip_142F47E00;
extern u8 g_rip_142C27280;
u64 F_14020AD90_sub_1411F5B60(u64, u64, u64, u64);
u64 F_1411F59B0_sub_1411F5B60(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411F6830(u64, u64, u64, u64);
u64 F_1411F60D0_sub_1411F6830(u64, u64, u64, u64);
u64 F_1411F7340_sub_1411F6830(u64, u64, u64, u64);
extern u8 g_rip_142F87908;
u64 F_1411F7120_sub_1411F6AD3(u64, u64, u64, u64);
u64 F_140210680_sub_1411F6B78(u64, u64, u64, u64);
u64 F_1411F6060_sub_1411F6B78(u64, u64, u64, u64);
u64 F_1411F6460_sub_1411F6B78(u64, u64, u64, u64);
u64 F_1411F6590_sub_1411F6B78(u64, u64, u64, u64);
extern u8 g_rip_1427C1250;
u64 F_1401FE830_sub_1411FD794(u64, u64, u64, u64);
u64 F_14082D120_sub_1411FD794(u64, u64, u64, u64);
u64 F_141241C80_sub_1411FD794(u64, u64, u64, u64);
u64 F_141245250_sub_1411FD794(u64, u64, u64, u64);
u64 F_14125D898_sub_1411FD794(u64, u64, u64, u64);

u64 sub_1411C2170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r8 = (u64)((u64)(&g_rip_1427BB041));
    rax = (u64)(u32)(0x44ULL);
    L_1411C2190:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C2190;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    r8 = (u64)(u32)(rax + 1);
    *(u16*)(rsp + 0x28) = (u16)(0x1eULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    r9 = (u64)((u64)(&g_rip_1427BB040));
    rax = F_14020AF10_sub_1411C2170(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411C3120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rdi)); rdi = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rax = (u64)((long long)(i32)((u32)(r14)));
    rdx = (u64)(rsi + 0x48);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x28ULL);
    rcx = (u64)(*(u16*)(rsi + rax*8 + 0x160));
    rax = (u64)(*(u16*)(rbp - 0x80));
    return rax;
}

u64 sub_1411C3FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rbp = (u64)(u32)((u16)(r8));
    rcx = (u64)(((rcx) + (0x70ULL)));
    zf = ((u64)(((rcx) + (0x70ULL))) == 0); sf = ((u64)(((rcx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rax = F_1404E0F20_sub_1411C3FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x98));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411C4041;
    r9 = (u64)((u64)(&g_rip_1427BB4D8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_1411C3FF0(rcx, rdx, r8, r9);
    goto L_1411C4148;
    L_1411C4041:;
    *(u16*)(rbx + 0x208) = (u16)(0x100ULL);
    rax = (u64)(u32)(*(u16*)(rbx + 0x17c));
    *(u16*)(rbx + 0x98) = (u16)(4ULL);
    rcx = (u64)(*(u16*)(rbx + 0x190));
    *(u16*)(rsp + 0x40) = (u16)(r14);
    *(u16*)(rcx + 0xb8) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x190));
    rax = F_1402528D0_sub_1411C3FF0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbx + 0x190));
    rcx = (u64)((u64)(&g_rip_1427BB481));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1411C4091:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C4091;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1427BB480));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0x1c8ULL);
    rcx = (u64)(u32)(0x2208ULL);
    rax = F_14020ACA0_sub_1411C3FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141C4E920_sub_1411C3FF0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(r14);
    rax = F_1402528D0_sub_1411C3FF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x190));
    r9 = (u64)(u32)(0xffffffffULL);
    r8 = (u64)(u32)((u16)(rbp));
    rdx = (u64)(rsi);
    rax = F_14024F7E0_sub_1411C3FF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r14 = (u64)(*(u16*)(rsp + 0x40));
    if (!zf) goto L_1411C413B;
    rax = (u64)(*(u16*)(rbx + 0x190));
    { u8 _a = (u8)(*(u8*)(rax + 0x24e)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411C413B;
    rcx = (u64)((u64)(&g_rip_1427BB430));
    rax = F_1406CCB60_sub_1411C3FF0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C413B;
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1406CDDF0_sub_1411C3FF0(rcx, rdx, r8, r9);
    L_1411C413B:;
    rdx = (u64)(u32)(0xcULL);
    rcx = (u64)(rbx);
    rax = F_1411C3ED0_sub_1411C3FF0(rcx, rdx, r8, r9);
    L_1411C4148:;
    rcx = (u64)(rbx + 0x70);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C3FF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C4BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1411C4C06;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rax + 0x25);
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    rax = F_14020AD90_sub_1411C4BF0(rcx, rdx, r8, r9);
    L_1411C4C06:;
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411C4C17;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411C4C22;
    rbx = (u64)(u32)(rcx + 1);
    goto L_1411C4C22;
    L_1411C4C17:;
    rbx = (u64)(u32)(1ULL);
    goto L_1411C4C22;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x30));
    L_1411C4C22:;
    rcx = (u64)(rbp);
    rax = F_1404E0F60_sub_1411C4BF0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x90));
    if (!zf) goto L_1411C4C64;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C4C64;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1411C4BF0(rcx, rdx, r8, r9);
    L_1411C4C64:;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C53A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xd5ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xd5ULL) & 7)) & 7))));
    rcx = (u64)(rax);
    rax = F_14024E0B0_sub_1411C53A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x17c));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x190) = (u16)(rax);
    *(u16*)(rax + 0xb8) = (u16)((u32)(rcx));
    rcx = (u64)(rbp);
    rax = F_1411C5210_sub_1411C53A0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x98) = (u16)(2ULL);
    rax = F_1411CDFD0_sub_1411C53A0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1411C5BA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(((i32)(*(u16*)(rdx - 0x36cdd91f)) * (i32)(0xf25c4ab3ULL)));
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(r15)); r15 = (u64)(u32)(_xt); }
    rax = (u64)(rcx);
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(*(u16*)(rax + rcx*8 + 0x1b0));
    return F_1403D5010_sub_1411C5BA3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C6015(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(rcx);
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + rax*2);
    rdx = (u64)(*(u16*)(rcx + rax*8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C6030;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C6035;
    L_1411C6030:;
    rax = (u64)(u32)(1ULL);
    L_1411C6035:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rbx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    if (zf) { rbx = (u64)(rdx); }
    r15 = (u64)((u64)(&g_rip_1425F3668));
    L_1411C6050:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C60F3;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C60F3;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rbx + 0x18);
    rsi = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(r14);
    rax = F_1411C5BD0_sub_1411C6015(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(rbx + 0x2c);
    *(u16*)(rbx + 0x18) = (u16)(r15);
    if (zf) goto L_1411C6095;
    r8 = (u64)(rbx + 0x28);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rbx + 0x18);
    rax = F_1405B8B60_sub_1411C6015(rcx, rdx, r8, r9);
    L_1411C6095:;
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C60D5;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C60B9;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C60B9;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411C60C0;
    L_1411C60B9:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411C60C0:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)(rbp);
    L_1411C60D5:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C269F0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411C6015(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    goto L_1411C6050;
    L_1411C60F3:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C665D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x5f) = (u8)(((*(u8*)(rsi + 0x5f)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi + 0x5f)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x5f)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x44) = (u16)(((*(u16*)(rax + 0x44)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rax + 0x44)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x44)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    L_1411C6670:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C6670;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r8))));
    r8 = (u64)((u64)(&g_rip_1427BB480));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(0x739ULL);
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(rax + 3);
    rax = F_14020ACA0_sub_1411C665D(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411C6AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rax = F_140210980_sub_1411C6AD0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C6BA4;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    L_1411C6B00:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x120)), _b = (u16)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(&g_rip_142F41D68));
    if ((cf || zf)) goto L_1411C6B2A;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_1427BB710));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x3e);
    rax = F_14020AD90_sub_1411C6AD0(rcx, rdx, r8, r9);
    L_1411C6B2A:;
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C6B6A;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C6B4E;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C6B4E;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411C6B55;
    L_1411C6B4E:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411C6B55:;
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)(rbp);
    L_1411C6B6A:;
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0x10)); *(u16*)(rdi + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + rbx - 4));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rax = F_1411F6C40_sub_1411C6AD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_140210980_sub_1411C6AD0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C6B00;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_1411C6BA4:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C6BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x7b)) + (cf ? 1 : 0)));
    *(u8*)(rsi + rcx - 0x75) = (u8)(((*(u8*)(rsi + rcx - 0x75)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx - 0x75)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411C6C0E;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411C6C0E:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0x10)); *(u16*)(rdi + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rcx + rbx - 4));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F6C40_sub_1411C6BF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C9980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0*2 + 0x41) = (u8)(((*(u8*)(rax + 0*2 + 0x41)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0*2 + 0x41)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0*2 + 0x41)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1411C99E3;
    r8 = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)(u32)(0x104ULL);
    rax = F_140204B50_sub_1411C9980(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x280));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF8)))(rcx, rdx, r8, r9);
    goto L_1411C99EA;
    L_1411C99E3:;
    rax = (u64)(0xffffffffffffffffULL);
    L_1411C99EA:;
    r11 = (u64)(rsp + 0x250);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CA2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x103ULL);
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(rbx);
    *(u8*)(rcx + rbx) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x240ULL)));
    zf = ((u64)(((rsp) + (0x240ULL))) == 0); sf = ((u64)(((rsp) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_142F44690));
    rsp = (u64)(((rsp) + (0x240ULL)));
    zf = ((u64)(((rsp) + (0x240ULL))) == 0); sf = ((u64)(((rsp) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CA9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rsi);
    rsi = (u64)(rcx);
    *(u16*)(rbp + 0x50) = (u16)(rdi);
    rdi = (u64)(rdx);
    rdx = (u64)(u32)(0x7fffffffULL);
    rax = F_140204D70_sub_1411CA9B0(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1411CAA58;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1411CA9EF;
    rax = (u64)(0xffffffffffffff0ULL);
    L_1411CA9EF:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1411CA9B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x7fffffffULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rbx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140204B50_sub_1411CA9B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411CAA58;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CAA58;
    r8 = (u64)(rbp);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0388)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CAA58;
    rax = (u64)(u32)(*(u16*)(rbp + 0x1c));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x20));
    rax = (u64)(((rax) << (0x20ULL)));
    zf = ((u64)(((rax) << (0x20ULL))) == 0); sf = ((u64)(((rax) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbp + 0x40));
    rsi = (u64)(*(u16*)(rbp + 0x48));
    rdi = (u64)(*(u16*)(rbp + 0x50));
    rsp = (u64)(rbp + 0x30);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411CAA58:;
    rbx = (u64)(*(u16*)(rbp + 0x40));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rbp + 0x50));
    rsi = (u64)(*(u16*)(rbp + 0x48));
    rsp = (u64)(rbp + 0x30);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CB991(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1a5b142ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411CB991(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CD290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140539B78_sub_1411CD290(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) + (rax)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x38);
    rax = F_14053E9C4_sub_1411CD290(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0x76cULL);
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + (*(u16*)(rax + 0x14))));
    zf = ((u16)((((u16)(rdx)) + (*(u16*)(rax + 0x14)))) == 0); sf = ((u16)((((u16)(rdx)) + (*(u16*)(rax + 0x14)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u16)(rdx));
    rdx = (u64)(u32)(*(u16*)(rax + 0x10));
    rdx = (rdx & ~0xFFFFULL) | (u16)(((u16)(rdx)) + 1); zf = ((u16)((u16)(rdx)) == 0);
    *(u16*)(rbx + 2) = (u16)((u16)(rdx));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rbx + 4) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    *(u16*)(rbx + 6) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rbx + 8) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(rbx + 0xa) = (u16)((u16)(rcx));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbx + 0xc) = (u16)((u16)(rax));
    rax = (u64)(u32)(0x3e8ULL);
    rcx = (u64)(u32)(*(u16*)(r8));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    *(u16*)(rbx + 0xe) = (u16)((u16)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(&g_rip_E9C26101) = (u16)(((*(u16*)(&g_rip_E9C26101)) + ((u32)(rbp)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    return rax;
}

u64 sub_1411CDA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(((long long)(rax) * (long long)(0x3e8ULL)));
    return F_1404E0DC0_sub_1411CDA00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CDC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14023dbULL) + (cf ? 1 : 0)));
    rdi = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01E0)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    r13 = (u64)(rax);
    return rax;
}

u64 sub_1411D6630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411D66E8;
    { u16 _a = (u16)(*(u16*)(rsi + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411D66DA;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x38) = (u16)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F48)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D6692;
    rdx = (u64)(*(u16*)(&g_rip_142BA6498));
    rcx = (u64)((u64)(&g_rip_1427BC688));
    rax = F_1411DB1C0_sub_1411D6630(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 1);
    *(u16*)(rsi + 8) = (u16)(0xffffffffffffffffULL);
    goto L_1411D66D5;
    L_1411D6692:;
    rax = (u64)(*(u16*)(rsi + 0x50));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D66A1;
    rcx = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D66A6;
    L_1411D66A1:;
    rcx = (u64)(u32)(1ULL);
    L_1411D66A6:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    if (zf) { rbx = (u64)(rax); }
    L_1411D66B1:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D66CC;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D66CC;
    rdi = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx);
    rax = F_1411D96F0_sub_1411D6630(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    goto L_1411D66B1;
    L_1411D66CC:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    L_1411D66D5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1411D66DA:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(0xffffffffffffffffULL);
    L_1411D66E8:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411D8CCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(1ULL);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(r12);
    if (zf) { rax = (u64)(rcx); }
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411DBC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x70) = (u16)(r15);
    rdx = (u64)(u32)(3ULL);
    r8 = (u64)(u32)(1ULL);
    if (!zf) { r8 = (u64)(u32)((u32)(rdx)); }
    r10 = (u64)(u32)(0x80000000ULL);
    rdx = (u64)(u32)(0xc0000000ULL);
    if (!zf) { rdx = (u64)(u32)((u32)(r10)); }
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF0)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)((u64)(&g_rip_1427BC041));
    rsi = (u64)(rax);
    rcx = (u64)(u32)(0x44ULL);
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    return rax;
}

u64 sub_1411DDC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rcx + rcx*4 + 0x6a))));
    zf = ((u8)((u8)(rcx)) == (u8)(*(u8*)(rcx + rcx*4 + 0x6a))); cf = ((u8)((u8)(rcx)) < (u8)(*(u8*)(rcx + rcx*4 + 0x6a))); sf = ((u8)((((u8)(rcx)) - (*(u8*)(rcx + rcx*4 + 0x6a)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rdx) = (u16)(rcx);
    if (zf) { rdi = (u64)(r13); }
    *(u16*)(rbp - 0x68) = (u16)(rdi);
    return rax;
}

u64 sub_1411DE720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x19) = (u8)(((*(u8*)(rbp + 0x19)) << (0x49ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x19)) << (0x49ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x19)) << (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r15);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    rdi = (u64)(u32)(2ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC0)))(rcx, rdx, r8, r9);
    *(u16*)(r15 + 8) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411DE77B;
    rdx = (u64)(*(u16*)(&g_rip_142BA64A0));
    rcx = (u64)((u64)(&g_rip_1427BC698));
    rax = F_1411DB1C0_sub_1411DE720(rcx, rdx, r8, r9);
    goto L_1411DE7FC;
    L_1411DE77B:;
    r8 = (u64)(rsp + 0x98);
    *(u16*)(rsp + 0x98) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(0x8004667eULL);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FE0)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x3c));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)((u16)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F50)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x22) = (u16)((u16)(rax));
    r8 = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)(*(u16*)(r15 + 0x38));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F80)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411DE7FC;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FD8)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2733ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411DE7F9;
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    *(u16*)(r15 + 8) = (u16)(0xffffffffffffffffULL);
    goto L_1411DE7FC;
    L_1411DE7F9:;
    rbx = (u64)(rdi);
    L_1411DE7FC:;
    rcx = (u64)(rbx + 0x1e);
    rdx = (u64)(r15);
    rcx = (u64)(rcx + rcx*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r13)));
    zf = ((u64)(((rcx) + (r13))) == 0); sf = ((u64)(((rcx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1411DA8B0_sub_1411DE720(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0x948));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E0B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48013ef5ULL);
    *(u16*)(&g_rip_142F44B38) = (u16)((u32)(rbx));
    rcx = (u64)(*(u16*)(&g_rip_142F44B40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E0B34;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F44B40) = (u16)(rbx);
    L_1411E0B34:;
    rcx = (u64)(*(u16*)(&g_rip_142F44B48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E0B4D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F44B48) = (u16)(rbx);
    L_1411E0B4D:;
    rcx = (u64)(*(u16*)(&g_rip_142F44B50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E0B5F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_1411E0B5F:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F44B30));
    r8 = (u64)(u32)(0xb0ULL);
    rax = F_1404FF610_sub_1411E0B10(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142F44B20));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1411E0B10(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x485340583d1bf927));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_142F44B20));
    rax = F_1404E0910_sub_1411E0B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142F44B28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E0BD8;
    rcx = (u64)((u64)(&g_rip_142F44B30));
    rax = F_1411E0710_sub_1411E0B10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E0BD2;
    rcx = (u64)((u64)(&g_rip_142F44B20));
    rax = F_1404E0940_sub_1411E0B10(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E0BD2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142F44B28));
    L_1411E0BD8:;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)((u64)(&g_rip_142F44B20));
    *(u16*)(&g_rip_142F44B28) = (u16)((u32)(rax));
    rax = F_1404E0940_sub_1411E0B10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142F44B60)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E0C21;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rax = (u64)(*(u16*)(0x58));
    rdx = (u64)(u32)(0x23d0ULL);
    rax = (u64)(*(u16*)(rax + rcx*8));
    *(u8*)(rdx + rax) = (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E0C21:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402A2500_sub_1411E0B10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411E47E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4 + 0x11e4cac));
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(6ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0BD0)))(rcx, rdx, r8, r9);
    goto L_1411E4879;
    { u16 _a = (u16)(*(u16*)(&g_rip_142F44CE8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E489C;
    rax = (u64)(u32)((long long)(short)((u16)(r8)));
    rdx = (u64)(rsp + 0x48);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(&g_rip_142F44CF0))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(&g_rip_142F44CF0))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(&g_rip_142F44CF0))); sf = ((u32)((((u32)(rax)) - (*(u16*)(&g_rip_142F44CF0)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x42)));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(&g_rip_142F44CF4))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(&g_rip_142F44CF4))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(&g_rip_142F44CF4))); sf = ((u32)((((u32)(rax)) - (*(u16*)(&g_rip_142F44CF4)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    rax = F_1411E4520_sub_1411E47E3(rcx, rdx, r8, r9);
    goto L_1411E4879;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DA8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(u32)(9ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0BD0)))(rcx, rdx, r8, r9);
    goto L_1411E4879;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0BE8)))(rcx, rdx, r8, r9);
    goto L_1411E4879;
    rdx = (u64)(r8);
    rcx = (u64)(rbx);
    rax = F_1411E4350_sub_1411E47E3(rcx, rdx, r8, r9);
    L_1411E4879:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142F44CE8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E489C;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D50)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142F44CE8) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142F44CEC) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E489C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142F44CEC) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1411E9BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1427BCE61));
    rax = (u64)(u32)(0x44ULL);
    L_1411E9C00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E9C00;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rdi*2 + 1);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x67ULL);
    r8 = (u64)((u64)(&g_rip_1427BCE60));
    rdx = (u64)(u32)(rax + 0x13);
    rax = F_14020ACA0_sub_1411E9BF0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(rdi*2 + 1);
    rcx = (u64)(rbx);
    rax = (u64)(rsp + 0x48);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsi);
    rax = F_140204800_sub_1411E9BF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u8*)(rcx + rbx) = (u8)(0ULL);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0360)))(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xa2ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xa2ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xa2ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) - (0x2f438bcaULL) - (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(0xffffffffffffffffULL);
    L_1411E9CC1:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411E9CC1;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(u32)(0x2042ULL);
    rdx = (u64)(rbx + rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0358)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E9CF8;
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0368)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E9D0F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    L_1411E9CF8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411E9CFA:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E9D0F:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)(0x7fffffffULL);
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rax = F_140204B50_sub_1411E9BF0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0360)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E9D5A;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09E8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E9D65;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    L_1411E9D5A:;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07A0)))(rcx, rdx, r8, r9);
    goto L_1411E9CF8;
    L_1411E9D65:;
    rdx = (u64)(rdi);
    rcx = (u64)(u32)(0xdULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09D8)))(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_1411E9CFA;
    return rax;
}

u64 sub_1411EEB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rax + 0x41) = (u8)(((*(u8*)(rdi + rax + 0x41)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi + rax + 0x41)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rax + 0x41)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_1411F0A70_sub_1411EEB60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EEB94;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(rsi + 1);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*4);
    rax = F_1404FF610_sub_1411EEB60(rcx, rdx, r8, r9);
    L_1411EEB94:;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F2390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rax = F_1411CDFD0_sub_1411F2390(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbp + 0x98))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbp + 0x98))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbp + 0x98))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbp + 0x98)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xea60ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411F24A8;
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(r12);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rax = F_1411CDFD0_sub_1411F2390(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbp + 0x98))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbp + 0x98))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbp + 0x98))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbp + 0x98)))) >> (31)) & 1; of = 0;
    r8 = (u64)(rbp + 0x9c);
    rdx = (u64)((u64)(&g_rip_1427BEAA8));
    rcx = (u64)(rbp);
    rax = F_1402130D0_sub_1411F2390(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)((u64)(&g_rip_142BA6610));
    r13 = (u64)(rbp);
    rsi = (u64)(rbp + 0x68);
    r13 = (u64)(((r13) - (rdi)));
    zf = ((u64)(r13) == (u64)(rdi)); cf = ((u64)(r13) < (u64)(rdi)); sf = ((u64)(((r13) - (rdi))) >> (63)) & 1; of = 0;
    L_1411F2410:;
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(rbp + 0x9c);
    rdx = (u64)((u64)(&g_rip_1427BEAD0));
    rcx = (u64)(rbp);
    rax = F_1402130D0_sub_1411F2390(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1411F246A;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411F2432:;
    rax = (u64)(*(u16*)(rdi + r13 + 8));
    r8 = (u64)(rbp + 0x9c);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(rax + rcx*4)); *(u16*)(rax + rcx*4) = (u16)(_xt); }
    r9 = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1427BEAF8));
    r9 = (u64)(*(u16*)(r14 + r9));
    rax = F_1402130D0_sub_1411F2390(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r14 = (u64)(r14 + 0x18);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1411F2432;
    L_1411F246A:;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1411F2410;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rbp + 0x98) = (u16)((u32)(rax));
    L_1411F24A8:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F2A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 - 0x1a8dfb06) = (u8)(((*(u8*)(r11 - 0x1a8dfb06)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F47D58));
    r8 = (u64)((u64)(&g_rip_1427BEC70));
    L_1411F2A80:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(4ULL);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F2A80;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F47DB8));
    r8 = (u64)((u64)(&g_rip_1427BEC80));
    L_1411F2AB0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F2AB0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F47DD0));
    r8 = (u64)((u64)(&g_rip_1427BEC90));
    L_1411F2AE0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F2AE0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F47DE8));
    r8 = (u64)((u64)(&g_rip_1427BECA0));
    L_1411F2B10:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F2B10;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F47E00));
    r8 = (u64)((u64)(&g_rip_1427BECB0));
    return rax;
}

u64 sub_1411F35E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)) + (cf ? 1 : 0)));
    rcx = (u64)(rdx + 0x40);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411F5410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 - 0x1a8dfb08) = (u8)(((*(u8*)(r11 - 0x1a8dfb08)) - ((u8)(rax)) - (cf ? 1 : 0)));
    return rax;
    return rax;
}

u64 sub_1411F5960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x1a8dfe07) = (u8)(((*(u8*)(rbx - 0x1a8dfe07)) - ((u8)(rax)) - (cf ? 1 : 0)));
    return rax;
    return rax;
}

u64 sub_1411F5B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) ^ ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) ^ ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) ^ ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x7b) = (u8)(((*(u8*)(r8 - 0x7b)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1411F5B7D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rdi - 2);
    rdx = (u64)((u64)(&g_rip_142C27280));
    rax = F_14020AD90_sub_1411F5B60(rcx, rdx, r8, r9);
    L_1411F5B7D:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rcx);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1411F59B0_sub_1411F5B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411F62A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return rax;
}

u64 sub_1411F6830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rax + rcx*8);
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    { u16 _a = (u16)(*(u16*)(r8 + 0x10)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411F691C;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411F691C;
    rdi = (u64)(r8);
    L_1411F6855:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rbp = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rsp + 0x58) = (u16)(r14);
    r14 = (u64)(u32)(*(u8*)(rbx + 0x34));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411F68FB;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411F6895;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(r14));
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_1411F60D0_sub_1411F6830(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_1411F6895:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(*(u16*)(rax + rcx*4));
    rax = (u64)(u32)(r8 + 1);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdx))));
    *(u16*)(r15) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rbp))));
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xfULL)));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdi))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx + 0xf);
    rsi = (u64)(((rsi) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rsi) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rsi) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (rcx)));
    zf = ((u64)(rsi) == (u64)(rcx)); cf = ((u64)(rsi) < (u64)(rcx)); sf = ((u64)(((rsi) - (rcx))) >> (63)) & 1; of = 0;
    rsi = (u64)(((long long)(rsi) * (long long)(r14)));
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F68E1;
    r8 = (u64)(rbp);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1404FF610_sub_1411F6830(rcx, rdx, r8, r9);
    L_1411F68E1:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F68FB;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x24));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rbx + 0x30))));
    *(u16*)(r15) = (u16)(((*(u16*)(r15)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(r15)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(r15)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x24));
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411F68FB;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    L_1411F68FB:;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    L_1411F6908:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411F691C:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411F6961;
    rdx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F6855;
    r10 = (u64)(u32)(*(u16*)(rbx + 0x24));
    L_1411F6931:;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rax + rcx*8 + 0x10)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rax + rcx*8);
    if (zf) goto L_1411F6955;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rdx));
    rdi = (u64)(r8);
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411F6855;
    L_1411F6955:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F6931;
    goto L_1411F6855;
    L_1411F6961:;
    *(u16*)(rbx + 0x30) = (u16)((u32)(r9));
    { u8 _a = (u8)(*(u8*)(rbx + 0x36)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411F6978;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x2710ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F6978;
    *(u8*)(rbx + 0x36) = (u8)(1ULL);
    L_1411F6978:;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1411F7340_sub_1411F6830(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdx + rdx*2);
    rdi = (u64)(rax + rcx*8);
    rax = (u64)(u32)(rdx + 1);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    rax = (u64)(u32)(*(u8*)(rbx + 0x34));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x24));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_1411F60D0_sub_1411F6830(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411F6855;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1411F6908;
    return rax;
}

u64 sub_1411F6AD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 5) = (u8)((((u8)(*(u8*)(rbp + rcx*4 + 5)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rbp + rcx*4 + 5)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(r11 - 0x2d74beff) = (u8)(((*(u8*)(r11 - 0x2d74beff)) | ((u8)(r12))));
    zf = ((u8)(((*(u8*)(r11 - 0x2d74beff)) | ((u8)(r12)))) == 0); sf = ((u8)(((*(u8*)(r11 - 0x2d74beff)) | ((u8)(r12)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1411F7120_sub_1411F6AD3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)(rsi + 0xf);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    r8 = (u64)(((r8) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((r8) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r8 + 0x34) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_142F87908));
    *(u16*)(r8) = (u16)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 8) = (u16)(rax);
    *(u16*)(r8 + 0x10) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x18) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x28) = (u16)(rax);
    *(u16*)(r8 + 0x30) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x35) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1411F6B78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((long long)(rcx) * (long long)(0x38ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(r8 + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x35)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411F6B90;
    rax = F_1411F6460_sub_1411F6B78(rcx, rdx, r8, r9);
    L_1411F6B90:;
    rcx = (u64)((u64)(&g_rip_142F87908));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140210680_sub_1411F6B78(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_1411F6590_sub_1411F6B78(rcx, rdx, r8, r9);
    rbx = (u64)(((long long)(rbx) * (long long)(0x38ULL)));
    rbx = (u64)(((rbx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rbx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1411F6060_sub_1411F6B78(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F87908));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140210680_sub_1411F6B78(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411F8094(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x7d)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x7d)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x7d)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) >> ((0x48ULL) & 7)) | ((u8)(*(u8*)(rax)) << ((8 - ((0x48ULL) & 7)) & 7))));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)((u64)(&g_rip_1427C1250));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    goto L_1411F80D2;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    L_1411F80D2:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411FD794(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14125D898_sub_1411FD794(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411FD7CA;
    *(u16*)(rsp + 0x34) = (u16)(1ULL);
    goto L_1411FD7D2;
    L_1411FD7CA:;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_1411FD7D2:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411FD7F1;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_1411FD794(rcx, rdx, r8, r9);
    goto L_1411FD925;
    L_1411FD7F1:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_1411FD794(rcx, rdx, r8, r9);
    goto L_1411FD925;
    goto L_1411FD923;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1411FD794(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_14082D120_sub_1411FD794(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_1411FD794(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_1401FE830_sub_1411FD794(rcx, rdx, r8, r9);
    goto L_1411FD925;
    goto L_1411FD923;
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1411FD794(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    goto L_1411FD925;
    goto L_1411FD923;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1411FD794(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsp + 0x38))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsp + 0x38))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsp + 0x38)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    goto L_1411FD925;
    L_1411FD923:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411FD925:;
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 F_14020AD90_sub_1411C0CB0(u64, u64, u64, u64);
u64 F_1403E54F0_sub_1411C0CB0(u64, u64, u64, u64);
extern u8 g_rip_1427BB1C8;
extern u8 g_rip_1427BB1D0;
extern u8 g_rip_1427BB2D0;
u64 F_1404E0F30_sub_1411C234E(u64, u64, u64, u64);
u64 F_1420F9DC0_sub_1411C234E(u64, u64, u64, u64);
u64 F_140209E60_sub_1411C3776(u64, u64, u64, u64);
u64 F_1403D4B10_sub_1411C3776(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C3776(u64, u64, u64, u64);
u64 F_140A3C850_sub_1411C3776(u64, u64, u64, u64);
u64 F_1411C5570_sub_1411C3776(u64, u64, u64, u64);
u64 F_1411C5F10_sub_1411C3776(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411C4D36(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C4D36(u64, u64, u64, u64);
extern u8 g_rip_1427BB5D0;
u64 F_1404E0F60_sub_1411C6400(u64, u64, u64, u64);
u64 F_1406CEA20_sub_1411C6400(u64, u64, u64, u64);
u64 F_1411C67F0_sub_1411C6400(u64, u64, u64, u64);
u64 F_1411CE730_sub_1411C6400(u64, u64, u64, u64);
extern u8 g_rip_1425D0140;
extern u8 g_rip_1425E4654;
u64 F_1411CDFD0_sub_1411CCF70(u64, u64, u64, u64);
extern u8 g_rip_1425D03A8;
extern u8 g_rip_1425D0148;
extern u8 g_rip_1425D07D8;
u64 F_1404E0F20_sub_1411CDE67(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411CDE67(u64, u64, u64, u64);
extern u8 g_rip_1425D0F58;
u64 F_14020AD90_sub_1411CF8E0(u64, u64, u64, u64);
extern u8 g_rip_1427BBEB0;
extern u8 g_rip_1425D0D88;
u64 F_140209E60_sub_1411D217B(u64, u64, u64, u64);
u64 F_14050E694_sub_1411D217B(u64, u64, u64, u64);
u64 F_1404E0F30_sub_1411D3240(u64, u64, u64, u64);
u64 F_1411D96F0_sub_1411D3240(u64, u64, u64, u64);
extern u8 g_rip_1427BC210;
u64 F_14020ACA0_sub_1411E0430(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411E0430(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411E0430(u64, u64, u64, u64);
u64 F_1411E053A_sub_1411E0430(u64, u64, u64, u64);
u64 F_1404FFDD8_sub_1411E2BF0(u64, u64, u64, u64);
u64 F_1411CF3F0_sub_1411E2BF0(u64, u64, u64, u64);
extern u8 g_rip_1426D2B80;
extern u8 g_rip_1426D2B88;
extern u8 g_rip_1427BCDA0;
extern u8 g_rip_1427BCDC8;
extern u8 g_rip_1427BCDF8;
extern u8 g_rip_142BA65A0;
extern u8 g_rip_142BA65A4;
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C54290;
extern u8 g_rip_142F45132;
extern u8 g_rip_142F45150;
extern u8 g_rip_142F45268;
extern u8 g_rip_142F45283;
u64 F_140204800_sub_1411E8607(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411E8607(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1411E8607(u64, u64, u64, u64);
u64 F_14050E884_sub_1411E8607(u64, u64, u64, u64);
u64 F_1411E96F0_sub_1411E8607(u64, u64, u64, u64);
u64 F_14229ADAE_sub_1411E8607(u64, u64, u64, u64);
u64 F_1405B8C70_sub_1411EA190(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_1411EA190(u64, u64, u64, u64);
u64 F_1405B8E50_sub_1411EA190(u64, u64, u64, u64);
u64 F_1405B97D0_sub_1411EA190(u64, u64, u64, u64);
extern u8 g_rip_1425E6984;
u64 F_1411F0D70_sub_1411EE070(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411EEAF0(u64, u64, u64, u64);
u64 F_1411F0A70_sub_1411EEAF0(u64, u64, u64, u64);
extern u8 g_rip_142C27158;
u64 F_14020ACA0_sub_1411F0D80(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411F0D80(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411F10B0(u64, u64, u64, u64);
u64 F_1411F0D70_sub_1411F10B0(u64, u64, u64, u64);
u64 F_1411F5A70_sub_1411F5DB0(u64, u64, u64, u64);
u64 F_140210680_sub_1411F6D20(u64, u64, u64, u64);
u64 F_1411F6590_sub_1411F6D20(u64, u64, u64, u64);

u64 sub_1411C0CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411C0CB0:;
    rcx = (u64)(rsi);
    rax = F_1403E54F0_sub_1411C0CB0(rcx, rdx, r8, r9);
    *(u16*)(rbx - 8) = (u16)(r14);
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r15) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((cf || zf)) goto L_1411C0CE7;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411C0CE7;
    rcx = (u64)(*(u16*)(rbx - 0x10));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411C0CB0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) & (r12)));
    zf = ((u16)(((*(u16*)(rbx)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rbx)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x10) = (u16)(r14);
    L_1411C0CE7:;
    xmm[0] = (u64)(0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(xmm[0]);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C0CB0;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    r14 = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411C234E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x50ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rsp)) - (0x50ULL))) >> (31)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427BB2D0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x70ULL)));
    zf = ((u64)(((rcx) + (0x70ULL))) == 0); sf = ((u64)(((rcx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F30_sub_1411C234E(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + 0x1d0);
    rdi = (u64)(u32)(2ULL);
    rdx = (u64)(r8 + 8);
    r9 = (u64)(u32)((u32)(rdi));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411C2380:;
    rax = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rbp));
    *(u16*)(rdx + 8) = (u16)(rax);
    r8 = (u64)(r8 + 0x18);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C2380;
    rsi = (u64)(rbx + 0x20a);
    rax = (u64)(rsi);
    rcx = (u64)(u32)(r9 + 4);
    L_1411C23B0:;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & (0xf8ULL)));
    zf = ((u8)(((*(u8*)(rax)) & (0xf8ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 0x31);
    xmm[0] = (u64)(0);
    *(u16*)(rax - 0x30) = (u16)(xmm[0]);
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C23B0;
    rcx = (u64)(rbx + 0x2d0);
    rax = F_1404E0F30_sub_1411C234E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x318);
    *(u16*)(rbx + 0x2f8) = (u16)((u32)(rbp));
    r9 = (u64)((u64)(&g_rip_1427BB1C8));
    *(u16*)(rbx + 0x300) = (u16)(rbp);
    r8 = (u64)(u32)(0x100ULL);
    *(u16*)(rbx + 0x308) = (u16)((u32)(rbp));
    rdx = (u64)((u64)(&g_rip_1427BB1D0));
    *(u16*)(rbx + 0x310) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = F_1420F9DC0_sub_1411C234E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)((u32)(rbp));
    rcx = (u64)(rbx + 0x100);
    return rax;
}

u64 sub_1411C3776(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xfULL)));
    zf = ((u8)((((u8)(rax)) + (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdx + 0x48000000)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x60) = (u16)((u32)(rsi));
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rsi = (u64)(((rsi) | (2ULL)));
    zf = ((u64)(((rsi) | (2ULL))) == 0); sf = ((u64)(((rsi) | (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rdi + rsi*8 + 0x190));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C37FB;
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3C850_sub_1411C3776(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1411C5F10_sub_1411C3776(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + rsi*8 + 0x190));
    rcx = (u64)(rdi);
    rax = F_1411C5570_sub_1411C3776(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + rsi*8 + 0x1b0));
    rcx = (u64)(rbx);
    *(u16*)(rdi + rsi*8 + 0x1b0) = (u16)(0ULL);
    rax = F_1403D4B10_sub_1411C3776(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1411C3776(rcx, rdx, r8, r9);
    *(u16*)(rdi + rsi*8 + 0x190) = (u16)(0ULL);
    L_1411C37FB:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rdi + 0x70);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C3776(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C4D36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rbx = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((rcx) + (0x70ULL)));
    zf = ((u64)(((rcx) + (0x70ULL))) == 0); sf = ((u64)(((rcx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r8);
    rax = F_1404E0F20_sub_1411C4D36(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbx + 2);
    rax = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    r10 = (u64)(u32)((u32)(r11));
    r9 = (u64)(u32)((u32)(r11));
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x50));
    r8 = (u64)(u32)(*(u16*)(rax + 0x54));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411C4D9B;
    L_1411C4D67:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411C4D71;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C4D8B;
    L_1411C4D71:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)((u32)(r11));
    if (cf) { rdx = (u64)(u32)((u32)(rcx)); }
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rcx = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)((((u32)(r10)) + (*(u16*)(rax + rdx*4 + 0x10))));
    zf = ((u32)((((u32)(r10)) + (*(u16*)(rax + rdx*4 + 0x10)))) == 0); sf = ((u32)((((u32)(r10)) + (*(u16*)(rax + rdx*4 + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411C4D67;
    L_1411C4D8B:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C4D9B;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    { u32 _d = (u32)((u32)(r9)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    r11 = (u64)(u32)((u32)(rax));
    L_1411C4D9B:;
    rcx = (u64)(rdi + 0x70);
    *(u16*)(r14) = (u16)((u32)(r11));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C4D36(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C5455(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u16)rax * (u16)(*(u16*)(rcx))); rdx = 0;
    rsp = (u64)(u32)((((u32)(rsp)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rsp)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rsp)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x48) = (u8)(((*(u8*)(rbp + 0x48)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbp + 0x48)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x48)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    r14 = (u64)(r9);
    r8 = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_1411C6400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x74ULL)));
    zf = ((u8)((((u8)(rax)) + (0x74ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x74ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((!cf && !zf)) goto L_1411C644D;
    rdx = (u64)(u32)((u64)(&g_rip_1427BB5D0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_1411C6400(rcx, rdx, r8, r9);
    goto L_1411C647B;
    *(u16*)(rsi + 0x178) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(rsi + 0x174)); *(u16*)(rsi + 0x174) = (u16)(_xt); }
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rbx = (u64)(rsi + 0x104);
    *(u16*)(rsi + 0x170) = (u16)((u32)(r15));
    rdi = (u64)(u32)(2ULL);
    L_1411C6440:;
    *(u16*)(rbx - 4) = (u16)(r15);
    rax = F_1411CE730_sub_1411C6400(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x4c) = (u16)(rax);
    L_1411C644D:;
    rbx = (u64)(rbx + 0x58);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C6440;
    rcx = (u64)(*(u16*)(rsi + 0xa0));
    rdx = (u64)(u32)(rdi + 0x13);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r9 = (u64)(rsi);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_1411C67F0_sub_1411C6400(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    L_1411C647B:;
    rcx = (u64)(rsi + 0x70);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C6400(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CC310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(0xd6bf94d5e57a42bdULL);
    rax = (u64)((u16)rax * (u16)(*(u16*)(rsp + 0x40))); rdx = 0;
    rax = (u64)(0x2b6109100ULL);
    rdx = (u64)(((rdx) >> (0x17ULL)));
    zf = ((u64)(((rdx) >> (0x17ULL))) == 0); sf = ((u64)(((rdx) >> (0x17ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411CCF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx));
    r9 = (u64)(rdx);
    rax = (u64)(0x19db1ded53e8000ULL);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(0xd6bf94d5e57a42bdULL);
    rax = (u64)((u64)rax * (u64)(r8)); rdx = 0;
    rdx = (u64)(((rdx) >> (0x17ULL)));
    zf = ((u64)(((rdx) >> (0x17ULL))) == 0); sf = ((u64)(((rdx) >> (0x17ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rdx);
    return rax;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + (0x9d90a945ULL)));
    zf = ((u16)(((*(u16*)(rsi)) + (0x9d90a945ULL))) == 0); sf = ((u16)(((*(u16*)(rsi)) + (0x9d90a945ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rax = F_1411CDFD0_sub_1411CCF70(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(rax));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4654)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0140)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CD490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rsp + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(0xfe624e212ac18000ULL);
    rax = (u64)(0xd6bf94d5e57a42bdULL);
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x38))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x38)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x38)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)rax * (u64)(rcx)); rdx = 0;
    rdx = (u64)(((rdx) >> (0x17ULL)));
    zf = ((u64)(((rdx) >> (0x17ULL))) == 0); sf = ((u64)(((rdx) >> (0x17ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CDE67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rax + 1))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rax + 1)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rax + 1)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rax));
    xmm[0] = (u64)(0);
    rcx = (u64)(rbx);
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rsi + 0x10)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    *(u16*)(rsi + 0x48) = (u16)((u32)(rax));
    rax = F_1404E0F60_sub_1411CDE67(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x20);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411CDE67(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411CDEC7;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411CDEC7;
    rcx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07D8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    goto L_1411CDECF;
    L_1411CDEC7:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0148)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    L_1411CDECF:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x48));
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rbx + 0x10)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rbx + 0x18)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    rcx = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!sf) goto L_1411CDEF5;
    rax = (u64)(u32)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411CDEF5:;
    *(u16*)(rbx + 0x48) = (u16)((u32)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rax = F_1404E0F20_sub_1411CDE67(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(rsi + 0x20);
    xmm[6] = (u64)(*(u16*)(rsi + 0x10));
    return rax;
}

u64 sub_1411CE370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1411CF8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0x7f000001ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F58)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rax));
    if (!zf) goto L_1411CF91B;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CF91B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1411CF8E0(rcx, rdx, r8, r9);
    L_1411CF91B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CF934;
    *(u16*)(rbx + 0x10) = (u16)(1ULL);
    *(u16*)(rbx) = (u16)((u32)(rdi));
    L_1411CF934:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411CF970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(2ULL);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427BBEB0));
    *(u16*)(rbx) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411D03B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(rbp - 0x30);
    rax = (u64)(u32)((0 - ((u32)(rax))));
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    r9 = (u64)(u32)((0 - ((u32)(r9))));
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(r9));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0D88)))(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(rbp + 0x54));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rax);
    return rax;
}

u64 sub_1411D217B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rdx = (u64)(((rdx) + (0x27ULL)));
    zf = ((u64)(((rdx) + (0x27ULL))) == 0); sf = ((u64)(((rdx) + (0x27ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx - 8);
    { u64 _a = (u64)(rax), _b = (u64)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1411D21B1;
    rcx = (u64)(r8);
    rax = F_140209E60_sub_1411D217B(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411D21B1:;
    rax = F_14050E694_sub_1411D217B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D3240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rbx = (u64)(rdx);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F30_sub_1411D3240(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xa0) = (u16)(rbx);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0xa8) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x30) = (u16)(2ULL);
    rax = F_1411D96F0_sub_1411D3240(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411D6940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rsi + rbx - 1));
    return rax;
}

u64 sub_1411DB770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xa8) = (u16)((u32)(rax));
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x28) = (u16)(xmm[0]);
    rax = (u64)((u64)(&g_rip_1427BC210));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx + 0xd8);
    *(u16*)(rbx + 0x38) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x48) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x58) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411E0430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_1404E0F20_sub_1411E0430(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xc0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E045C;
    rcx = (u64)(rbx + 0x80);
    rax = F_1404E0F60_sub_1411E0430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1411E053A_sub_1411E0430(rcx, rdx, r8, r9);
    L_1411E045C:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1427BC041));
    rax = (u64)(u32)(0x44ULL);
    L_1411E0470:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E0470;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427BC040));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(rax + 0x13);
    rcx = (u64)(u32)(rax + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(0x135aULL);
    rax = F_14020ACA0_sub_1411E0430(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(1ULL);
    *(u16*)(rax + 0x20) = (u16)((u32)(rsi));
    rsi = (u64)(((rsi) >> (0x20ULL)));
    zf = ((u64)(((rsi) >> (0x20ULL))) == 0); sf = ((u64)(((rsi) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x24) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x58) = (u16)(rdi);
    *(u16*)(rax + 0x38) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r9 + 0x40) = (u16)(rax);
    *(u16*)(r9 + 0x48) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_1411E2BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411E2C4E;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x20);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E2C32;
    L_1411E2C10:;
    rdx = (u64)(u32)(*(u16*)(r10));
    r10 = (u64)(r10 + 2);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r9) = (u8)((u8)(rdx));
    rax = (u64)(u32)(rdx - 0x20);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r11 = (u64)(u32)((((u32)(r11)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411E2C10;
    L_1411E2C32:;
    *(u8*)(r9) = (u8)(0ULL);
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E2C4E;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1411CF3F0_sub_1411E2BF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E2C4E:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi - 0x34) = (u16)(((*(u16*)(rdi - 0x34)) ^ ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi - 0x34)) ^ ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi - 0x34)) ^ ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(7ULL);
    rdi = (u64)(u32)(0x9c32bc3ULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    rbp = (u64)(rcx + rdx*2);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    *(u16*)(r8) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x10) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x20) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x30) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x40) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x50) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411E2CB4;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411E2CA5:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E2CD1;
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E2CA5;
    L_1411E2CB4:;
    *(u16*)(r8 + 0x50) = (u16)(rcx);
    *(u16*)(r8 + 0x58) = (u16)(rdx);
    L_1411E2CBC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E2CD1:;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411E2CB4;
    rax = (u64)(rbx);
    *(u16*)(r8) = (u16)(rcx);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 8) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1411E2E8A;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E2E8A;
    { u16 _a = (u16)(*(u16*)(rbx + 2)), _b = (u16)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E2E8A;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411E2D3C;
    L_1411E2D20:;
    rax = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E2D67;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E2DD4;
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411E2D20;
    L_1411E2D3C:;
    rcx = (u64)(rbp);
    L_1411E2D3F:;
    rdx = (u64)(rsi);
    rax = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411E2DFD;
    L_1411E2D50:;
    r8 = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)((u16)(r8)), _b = (u16)(0x5dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E2DE7;
    rsi = (u64)(rax);
    goto L_1411E2DF0;
    L_1411E2D67:;
    *(u16*)(r8 + 0x10) = (u16)(rbx);
    rax = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1411E2D95;
    L_1411E2D73:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rax + 2);
    if (zf) goto L_1411E2D87;
    rax = (u64)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411E2D73;
    goto L_1411E2D95;
    L_1411E2D87:;
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    *(u16*)(r8 + 0x20) = (u16)(rdx);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x18) = (u16)(rax);
    L_1411E2D95:;
    rdx = (u64)(*(u16*)(r8 + 0x20));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E2DAD;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x28) = (u16)(rax);
    goto L_1411E2DB7;
    L_1411E2DAD:;
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x18) = (u16)(rax);
    L_1411E2DB7:;
    rbx = (u64)(rcx + 2);
    rdx = (u64)(u32)(0x2fULL);
    rcx = (u64)(rbx);
    rax = F_1404FFDD8_sub_1411E2BF0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E2D3C;
    L_1411E2DD4:;
    rbp = (u64)(((rbp) - (rcx)));
    zf = ((u64)(rbp) == (u64)(rcx)); cf = ((u64)(rbp) < (u64)(rcx)); sf = ((u64)(((rbp) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x50) = (u16)(rcx);
    rbp = (u64)(((long long)(rbp) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x58) = (u16)(rbp);
    goto L_1411E2D3F;
    L_1411E2DE7:;
    { u16 _a = (u16)((u16)(r8)), _b = (u16)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { rdx = (u64)(rax); }
    L_1411E2DF0:;
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411E2D50;
    L_1411E2DFD:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(0x5bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E2E4E;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E2E4E;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E2E2A;
    rax = (u64)(rsi + 2);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E2E2A;
    rax = (u64)(rbx + 2);
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rsi = (u64)(((long long)(rsi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)(rsi);
    goto L_1411E2E64;
    L_1411E2E2A:;
    rax = (u64)(rcx - 2);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E2E4E;
    rsi = (u64)(((rsi) - (rbx)));
    zf = ((u64)(rsi) == (u64)(rbx)); cf = ((u64)(rsi) < (u64)(rbx)); sf = ((u64)(((rsi) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx + 2);
    rsi = (u64)(((rsi) - (2ULL)));
    zf = ((u64)(rsi) == (u64)(2ULL)); cf = ((u64)(rsi) < (u64)(2ULL)); sf = ((u64)(((rsi) - (2ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rsi = (u64)(((long long)(rsi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)(rsi);
    goto L_1411E2CBC;
    L_1411E2E4E:;
    *(u16*)(rdi + 0x30) = (u16)(rbx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E2E7B;
    rax = (u64)(rdx);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)(rax);
    L_1411E2E64:;
    rax = (u64)(rdx + 2);
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x48) = (u16)(rcx);
    goto L_1411E2CBC;
    L_1411E2E7B:;
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)(rcx);
    goto L_1411E2CBC;
    L_1411E2E8A:;
    *(u16*)(r8 + 0x50) = (u16)(rbx);
    *(u16*)(r8 + 0x58) = (u16)(rax);
    goto L_1411E2CBC;
    return rax;
}

u64 sub_1411E8607(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1411E8617;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1411E8607(rcx, rdx, r8, r9);
    L_1411E8617:;
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rdi + rax) = (u8)((u8)(r12));
    *(u16*)(rbx + 8) = (u16)(rdi);
    rcx = (u64)(*(u16*)(&g_rip_142F45268));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rsi = (u64)(0x8000000000000000ULL);
    *(u16*)(&g_rip_142F45268) = (u16)(rcx);
    { u16 _r = (u16)(*(u16*)(rbp - 1)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E865A;
    rcx = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411E8607(rcx, rdx, r8, r9);
    L_1411E865A:;
    r14 = (u64)(*(u16*)(rbp + 0x7f));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142C54290)))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0x88));
    r14 = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) | (0xbeb2159ULL)));
    zf = ((u32)((((u32)(rax)) | (0xbeb2159ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xbeb2159ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x248ULL)));
    zf = ((u64)(rsp) == (u64)(0x248ULL)); cf = ((u64)(rsp) < (u64)(0x248ULL)); sf = ((u64)(((rsp) - (0x248ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x270));
    rax = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(&g_rip_1426D2B80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E8833;
    rax = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(&g_rip_1426D2B88)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E8833;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E8833;
    rdx = (u64)(*(u16*)(rsp + 0x278));
    rax = (u64)(u32)(0x3ffULL);
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) & ((u16)(rax))));
    zf = ((u16)((((u16)(r8)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r8)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x288));
    { u16 _a = (u16)((u16)(r8)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u8*)(&g_rip_142F45283) = (u8)((zf ? 1 : 0));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_142F45132) = (u8)((u8)(rax));
    *(u16*)(&g_rip_142F45138) = (u16)(xmm[0]);
    if (zf) goto L_1411E8818;
    *(u16*)(r11 - 8) = (u16)(rdi);
    rcx = (u64)((u64)(&g_rip_1427BCDA0));
    *(u16*)(r11 + 8) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_1427BCDC8));
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    L_1411E8723:;
    rax = (u64)(*(u16*)(rdx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E8737;
    rax = (u64)(*(u16*)(rdx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411E8742;
    L_1411E8737:;
    rcx = (u64)(((rcx) + (0x14ULL)));
    zf = ((u64)(((rcx) + (0x14ULL))) == 0); sf = ((u64)(((rcx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E8723;
    goto L_1411E874D;
    L_1411E8742:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E8803;
    L_1411E874D:;
    rcx = (u64)(*(u16*)(rsp + 0x280));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0x103ULL);
    rax = F_14229ADAE_sub_1411E8607(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1411E87BD;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    r8 = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0x7fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)((u64)(&g_rip_142F45150));
    rax = F_140204800_sub_1411E8607(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E87BD;
    rbx = (u64)((u64)(&g_rip_1427BCDC8));
    rsi = (u64)((u64)(&g_rip_1427BCDF8));
    L_1411E87A1:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142F45150));
    rax = F_14050E884_sub_1411E8607(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E8800;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E87A1;
    L_1411E87BD:;
    rdx = (u64)(u32)((u32)(rdi));
    L_1411E87BF:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411E87C1:;
    rsi = (u64)(*(u16*)(rsp + 0x258));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x250));
    rcx = (u64)(u32)(1ULL);
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(&g_rip_142BA65A0) = (u8)((u8)(rax));
    *(u16*)(&g_rip_142BA65A4) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rax = F_1411E96F0_sub_1411E8607(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x248ULL)));
    zf = ((u64)(((rsp) + (0x248ULL))) == 0); sf = ((u64)(((rsp) + (0x248ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1411E8800:;
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    L_1411E8803:;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411E8814;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411E8814;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411E87BF;
    L_1411E8814:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1411E87C1;
    L_1411E8818:;
    rcx = (u64)(u32)(1ULL);
    *(u8*)(&g_rip_142BA65A0) = (u8)(0ULL);
    *(u16*)(&g_rip_142BA65A4) = (u16)(1ULL);
    rax = F_1411E96F0_sub_1411E8607(rcx, rdx, r8, r9);
    L_1411E8833:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x248ULL)));
    zf = ((u64)(((rsp) + (0x248ULL))) == 0); sf = ((u64)(((rsp) + (0x248ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411EA190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405B97D0_sub_1411EA190(rcx, rdx, r8, r9);
    rbx = (u64)(r14 + 0x20);
    rsi = (u64)(u32)(0x23ULL);
    L_1411EA1A0:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_1411EA190(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411EA1A0;
    xmm[1] = (u64)(*(u16*)(r14 + 0xac));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_1411EA190(rcx, rdx, r8, r9);
    rbx = (u64)(r14 + 0xb0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411EA1D6;
    rax = (u64)(u32)(*(u16*)(rbx));
    L_1411EA1D6:;
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_1411EA190(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411EA1E3:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411EA1EF;
    rcx = (u64)(u32)(*(u16*)(rbx));
    goto L_1411EA1F1;
    L_1411EA1EF:;
    rcx = (u64)(u32)((u32)(rax));
    L_1411EA1F1:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411EA21F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411EA20D;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + rsi*4));
    rax = F_1405B8DB0_sub_1411EA190(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    goto L_1411EA1E3;
    L_1411EA20D:;
    rdx = (u64)(u32)(*(u16*)(rbx + rsi*4));
    rax = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_1411EA190(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    goto L_1411EA1E3;
    L_1411EA21F:;
    rdx = (u64)(u32)(*(u16*)(r14 + 0xd8));
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405B8DB0_sub_1411EA190(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411EA8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(xmm[2]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EA8DA;
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_1425E6984)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[7]); return (long long)(*(float*)&_ub); })());
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_1411EA8DA:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411EE070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    rcx = (u64)(rbx);
    rax = F_1411F0D70_sub_1411EE070(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(r8 + r8*2);
    rdx = (u64)(rax + rcx*4);
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax + rax*2);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411EE0C2;
    L_1411EE0A0:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdx);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdi = (u64)(rdi + 0xc);
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411EE0A0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0xc));
    L_1411EE0C2:;
    rcx = (u64)(u32)(r8 + rsi);
    rax = (u64)(u32)((u32)(r8));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411EEAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EEB9C;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(rdx + 1);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411EEB74;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411EEB56;
    r9 = (u64)(u32)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411EEB4C;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1411EEB3E;
    L_1411EEB34:;
    r9 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1411EEB34;
    L_1411EEB3E:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r9 = (u64)(u32)((u32)(rax)); }
    goto L_1411EEB56;
    L_1411EEB4C:;
    r9 = (u64)(u32)(0x40ULL);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r9));
    L_1411EEB56:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u32 _d = (u32)((u32)(r9)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EEB6A;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1411EEB6A:;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_1411F0A70_sub_1411EEAF0(rcx, rdx, r8, r9);
    L_1411EEB74:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EEB94;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(rsi + 1);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*4);
    rax = F_1404FF610_sub_1411EEAF0(rcx, rdx, r8, r9);
    L_1411EEB94:;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_1411EEB9C:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F0D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x18));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x18) = (u16)(rbx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F0DCB;
    rcx = (u64)(rbp*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C27158));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rbx + 3);
    rax = F_14020ACA0_sub_1411F0D80(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    L_1411F0DCB:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F0E19;
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rax = (u64)(u32)((u32)(rbp)); }
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F0E03;
    r9 = (u64)(u32)((u32)(rax));
    L_1411F0DE0:;
    xmm[0] = (u64)(*(u16*)(rbx + rsi));
    rbx = (u64)(rbx + 0xc);
    r8 = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(r8 + rbx - 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + rsi - 4));
    *(u16*)(r8 + rbx - 4) = (u16)((u32)(rax));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411F0DE0;
    L_1411F0E03:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C27158));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411F0D80(rcx, rdx, r8, r9);
    L_1411F0E19:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F10B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(0xaaaaaaaaaaaaaaabULL);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)((u64)rax * (u64)(r8)); rdx = 0;
    rdi = (u64)(rdx);
    rdi = (u64)(((rdi) >> (3ULL)));
    zf = ((u64)(((rdi) >> (3ULL))) == 0); sf = ((u64)(((rdi) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rcx + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411F11E1;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411F1116;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F1101;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rdi - 2);
    rdx = (u64)((u64)(&g_rip_142C27158));
    rax = F_14020AD90_sub_1411F10B0(rcx, rdx, r8, r9);
    L_1411F1101:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rcx);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411F1116:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1411F0D70_sub_1411F10B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411F11DE;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F11B3;
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)(r8 + r8*2);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rdx = (u64)(((rdx) << (2ULL)));
    zf = ((u64)(((rdx) << (2ULL))) == 0); sf = ((u64)(((rdx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (4ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(4ULL)); cf = ((u32)((u32)(rax)) < (u32)(4ULL)); sf = ((u32)((((u32)(rax)) - (4ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r10 = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(r8 + rax*4);
    r9 = (u64)(r9 + rax*4);
    L_1411F1160:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(rdx + 0x30);
    *(u16*)(rdx + rax - 0x30) = (u16)(0x28ULL);
    *(u16*)(rdx + rax - 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdx + rax - 0x24) = (u16)(0x28ULL);
    *(u16*)(rdx + rax - 0x1c) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdx + rax - 0x18) = (u16)(0x28ULL);
    *(u16*)(rdx + rax - 0x10) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdx + rax - 0xc) = (u16)(0x28ULL);
    *(u16*)(rdx + rax - 4) = (u16)((u32)(rcx));
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411F1160;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411F11DE;
    L_1411F11B3:;
    rdx = (u64)(r9 + r9*2);
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) << (2ULL)));
    zf = ((u64)(((rdx) << (2ULL))) == 0); sf = ((u64)(((rdx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    L_1411F11C3:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(rdx + 0xc);
    *(u16*)(rdx + rax - 0xc) = (u16)(0x28ULL);
    *(u16*)(rdx + rax - 4) = (u16)((u32)(rcx));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411F11C3;
    L_1411F11DE:;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    L_1411F11E1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F1370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1411F1397;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    L_1411F1380:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    xmm[0] = (u64)(*(u16*)(rdx + rsi));
    rdx = (u64)(rdx + 0x10);
    *(u16*)(rdx + rcx - 0x10) = (u16)(xmm[0]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411F1380;
    L_1411F1397:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F2D05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411F5B99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411F5BCE;
    rdx = (u64)(rcx + rcx*2);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    L_1411F5BB0:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(rdx + 0x18);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rdx + rax - 0x18) = (u16)(xmm[0]);
    *(u16*)(rdx + rax - 8) = (u16)(r9);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411F5BB0;
    L_1411F5BCE:;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1411F5DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(((rax) & (0x72bdb988ULL)));
    zf = ((u64)(((rax) & (0x72bdb988ULL))) == 0); sf = ((u64)(((rax) & (0x72bdb988ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x5c8948abULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x5c8948abULL)); cf = ((u32)((u32)(rax)) < (u32)(0x5c8948abULL)); sf = ((u32)((((u32)(rax)) - (0x5c8948abULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(rcx + 0xc));
    rsi = (u64)(r8);
    rbx = (u64)(((rbx) << (2ULL)));
    zf = ((u64)(((rbx) << (2ULL))) == 0); sf = ((u64)(((rbx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) >> (4ULL)));
    zf = ((u64)(((rbx) >> (4ULL))) == 0); sf = ((u64)(((rbx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411F5E3E;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411F5E23;
    r8 = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411F5E19;
    rax = (u64)(u32)(rcx - 1);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1411F5E0B;
    L_1411F5E01:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1411F5E01;
    L_1411F5E0B:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    goto L_1411F5E23;
    L_1411F5E19:;
    r8 = (u64)(u32)(0x10ULL);
    *(u16*)(rdi + 0x10) = (u16)((u32)(r8));
    L_1411F5E23:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F5E34;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    L_1411F5E34:;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rdi);
    rax = F_1411F5A70_sub_1411F5DB0(rcx, rdx, r8, r9);
    L_1411F5E3E:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F5E67;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    L_1411F5E50:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    xmm[0] = (u64)(*(u16*)(rdx + rsi));
    rdx = (u64)(rdx + 0x10);
    *(u16*)(rdx + rcx - 0x10) = (u16)(xmm[0]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411F5E50;
    L_1411F5E67:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1411F6D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_1411F6590_sub_1411F6D20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F6D81;
    rbx = (u64)(((long long)(rbx) * (long long)(0x38ULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rbx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u16 _d = (u16)(*(u16*)(rbx + 0x24)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r11 = (u64)(u32)(*(u8*)(rbx + 0x34));
    r8 = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(rax + rax*2);
    rax = (u64)(u32)((u32)(r11));
    r10 = (u64)(*(u16*)(r8 + r9*8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdx))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x20))));
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xfULL)));
    rax = (u64)(u32)((u32)(rdx));
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(r10 + 0xf);
    rbx = (u64)(((rbx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r10)));
    zf = ((u64)(rbx) == (u64)(r10)); cf = ((u64)(rbx) < (u64)(r10)); sf = ((u64)(((rbx) - (r10))) >> (63)) & 1; of = 0;
    rbx = (u64)(((long long)(rbx) * (long long)(r11)));
    rbx = (u64)(((rbx) + (r10)));
    zf = ((u64)(((rbx) + (r10))) == 0); sf = ((u64)(((rbx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411F6D83;
    L_1411F6D81:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411F6D83:;
    rcx = (u64)((u64)(&g_rip_142F87908));
    rax = F_140210680_sub_1411F6D20(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1408AC3D0_sub_1411C0380(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1411C0B00(u64, u64, u64, u64);
u64 F_1420F89D0_sub_1411C0B00(u64, u64, u64, u64);
u64 F_1403E4700_sub_1411C0C10(u64, u64, u64, u64);
u64 F_1420F89D0_sub_1411C0C10(u64, u64, u64, u64);
extern u8 g_rip_1411C0D30;
extern u8 g_rip_1411C0D70;
extern u8 g_rip_142F41CB8;
u64 F_1403E7E00_sub_1411C1130(u64, u64, u64, u64);
u64 F_1403E7E20_sub_1411C1130(u64, u64, u64, u64);
u64 F_1403EEEE0_sub_1411C1130(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411C1300(u64, u64, u64, u64);
u64 F_1411BFDC0_sub_1411C1300(u64, u64, u64, u64);
extern u8 g_rip_142CB20C0;
u64 F_14229C2D0_sub_1411C1CD0(u64, u64, u64, u64);
u64 F_1411C1F30_sub_1411C1D00(u64, u64, u64, u64);
u64 F_14229B7C0_sub_1411C1D00(u64, u64, u64, u64);
u64 F_14229BBC0_sub_1411C1D00(u64, u64, u64, u64);
u64 F_14229BBF0_sub_1411C1D00(u64, u64, u64, u64);
extern u8 g_rip_1411C21F0;
u64 F_140250FA0_sub_1411C31F0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411C373F(u64, u64, u64, u64);
u64 F_1411C3800_sub_1411C373F(u64, u64, u64, u64);
extern u8 g_rip_1411C21D0;
extern u8 g_rip_1427BB668;
extern u8 g_rip_1427BB698;
u64 F_14024FEE0_sub_1411C3820(u64, u64, u64, u64);
u64 F_140250FA0_sub_1411C3820(u64, u64, u64, u64);
u64 F_1406CEA20_sub_1411C3820(u64, u64, u64, u64);
u64 F_140A3C800_sub_1411C3820(u64, u64, u64, u64);
u64 F_140A3C850_sub_1411C3820(u64, u64, u64, u64);
u64 F_1411C5F10_sub_1411C3820(u64, u64, u64, u64);
u64 F_141C4E520_sub_1411C3820(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C3D70(u64, u64, u64, u64);
u64 F_1402040D0_sub_1411C41A0(u64, u64, u64, u64);
u64 F_1402528D0_sub_1411C41A0(u64, u64, u64, u64);
u64 F_1406CDDF0_sub_1411C4290(u64, u64, u64, u64);
u64 F_1411C3ED0_sub_1411C4290(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411C43F0(u64, u64, u64, u64);
u64 F_1403D8C90_sub_1411C43F0(u64, u64, u64, u64);
u64 F_1411C5A80_sub_1411C46D0(u64, u64, u64, u64);
u64 F_140209E60_sub_1411C46F8(u64, u64, u64, u64);
u64 F_1403D4B10_sub_1411C46F8(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411C46F8(u64, u64, u64, u64);
u64 F_140209E60_sub_1411C4950(u64, u64, u64, u64);
u64 F_1403D4B10_sub_1411C4950(u64, u64, u64, u64);
u64 F_140A3C850_sub_1411C4950(u64, u64, u64, u64);
u64 F_1411C5570_sub_1411C4950(u64, u64, u64, u64);
u64 F_1411C5F10_sub_1411C4950(u64, u64, u64, u64);
u64 F_1411C6A80_sub_1411C4950(u64, u64, u64, u64);
u64 F_1411CDFF0_sub_1411C4C70(u64, u64, u64, u64);
extern u8 g_rip_1426B1498;
extern u8 g_rip_14276E1A0;
u64 F_1404E0F60_sub_1411C4CA0(u64, u64, u64, u64);
extern u8 g_rip_142F41D18;
extern u8 g_rip_142F41D1C;
extern u8 g_rip_142F41D24;
extern u8 g_rip_142F41D28;
extern u8 g_rip_142F41D34;
extern u8 g_rip_142F41D38;
extern u8 g_rip_142F41D3C;
extern u8 g_rip_142F41D40;
u64 F_140A3C950_sub_1411C5945(u64, u64, u64, u64);
u64 F_1411CE730_sub_1411C5945(u64, u64, u64, u64);
u64 F_1405B9740_sub_1411C5E20(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411C67F0(u64, u64, u64, u64);
u64 F_1411F7980_sub_1411C687B(u64, u64, u64, u64);
u64 F_1411C69D0_sub_1411C6963(u64, u64, u64, u64);
u64 F_1411CDFF0_sub_1411C6963(u64, u64, u64, u64);
u64 F_1411F6C40_sub_1411C6B40(u64, u64, u64, u64);
u64 F_1411C6D8F_sub_1411C6DD0(u64, u64, u64, u64);
u64 F_1411CBA00_sub_1411C6DD0(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_1425E1D0C;
extern u8 g_rip_1427BB80C;
u64 F_1402212D0_sub_1411C6DF0(u64, u64, u64, u64);
u64 F_1411C6E69_sub_1411C6DF0(u64, u64, u64, u64);
u64 F_1411CBA00_sub_1411C6DF0(u64, u64, u64, u64);
u64 F_1411C7073_sub_1411C7367(u64, u64, u64, u64);
extern u8 g_rip_1425D0070;
extern u8 g_rip_1425E2EA8;
u64 F_140204800_sub_1411C87F4(u64, u64, u64, u64);
u64 F_1411C8880_sub_1411C87F4(u64, u64, u64, u64);
u64 F_1401FFD50_sub_1411CA370(u64, u64, u64, u64);
extern u8 g_rip_1425D06E0;
u64 F_1404E0940_sub_1411CA910(u64, u64, u64, u64);
extern u8 g_rip_1411C8F70;
extern u8 g_rip_1425E4350;
u64 F_140204B50_sub_1411CB2D0(u64, u64, u64, u64);
extern u8 g_rip_1425D02C8;
extern u8 g_rip_142C26AD9;
u64 F_140204B50_sub_1411CB720(u64, u64, u64, u64);
extern u8 g_rip_1425D0378;
u64 F_1890E8B81_sub_1411CBCC0(u64, u64, u64, u64);
extern u8 g_rip_1427BBCE0;
u64 F_14020C130_sub_1411CBEC0(u64, u64, u64, u64);
extern u8 g_rip_1427BBD18;
extern u8 g_rip_1427BBD28;
u64 F_1411CBAC0_sub_1411CC5A0(u64, u64, u64, u64);
u64 F_1411CC697_sub_1411CC673(u64, u64, u64, u64);
extern u8 g_rip_1425D0510;
extern u8 g_rip_1427BBDA8;
extern u8 g_rip_1427BBDB0;
u64 F_1411CD7AD_sub_1411CD710(u64, u64, u64, u64);
extern u8 g_rip_1425D01B8;
extern u8 g_rip_1425D01C0;
extern u8 g_rip_1425D0740;
u64 F_1411CD9F0_sub_1411CDC80(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411CDF30(u64, u64, u64, u64);
u64 F_140204D70_sub_1411CEA50(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1411CEA50(u64, u64, u64, u64);
u64 F_140204B50_sub_1411CEB00(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1411CEB00(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411CF300(u64, u64, u64, u64);
u64 F_14020B8F0_sub_1411CF300(u64, u64, u64, u64);
u64 F_1405B8080_sub_1411CF300(u64, u64, u64, u64);
u64 F_1405B8120_sub_1411CF300(u64, u64, u64, u64);
u64 F_1405B8210_sub_1411CF300(u64, u64, u64, u64);
u64 F_1405B8900_sub_1411CF300(u64, u64, u64, u64);
u64 F_1411CF650_sub_1411CF300(u64, u64, u64, u64);
extern u8 g_rip_1425D0B68;
extern u8 g_rip_142BA6430;
extern u8 g_rip_142F44840;
extern u8 g_rip_142F44852;
extern u8 g_rip_142F44853;
extern u8 g_rip_142F44888;
extern u8 g_rip_142F4489C;
extern u8 g_rip_142F448A0;
extern u8 g_rip_142F448A4;
extern u8 g_rip_142F448A8;
extern u8 g_rip_142F448B0;
extern u8 g_rip_142F448B4;
extern u8 g_rip_142F448B8;
u64 F_1411D0F30_sub_1411D01B0(u64, u64, u64, u64);
extern u8 g_rip_1425D0978;
extern u8 g_rip_142BA6428;
extern u8 g_rip_142F44828;
u64 F_1411D18D0_sub_1411D0980(u64, u64, u64, u64);
extern u8 g_rip_142F44810;
u64 F_1411D21E0_sub_1411D0B92(u64, u64, u64, u64);
extern u8 g_rip_1425CFE90;
extern u8 g_rip_142F44868;
u64 F_1411D1477_sub_1411D1410(u64, u64, u64, u64);
extern u8 g_rip_142F44860;
extern u8 g_rip_1425D0B80;
extern u8 g_rip_142BA642C;
extern u8 g_rip_142F44854;
extern u8 g_rip_142F44874;
u64 F_1411D1250_sub_1411D1A30(u64, u64, u64, u64);
u64 F_1411D17A0_sub_1411D1A30(u64, u64, u64, u64);
u64 F_1411D1CE0_sub_1411D1A30(u64, u64, u64, u64);
u64 F_140209C30_sub_1411D1BA0(u64, u64, u64, u64);
u64 F_1411D1F20_sub_1411D1BA0(u64, u64, u64, u64);
extern u8 g_rip_1425D00A0;
extern u8 g_rip_1427BC680;
u64 F_1411D79E0_sub_1411D2850(u64, u64, u64, u64);
u64 F_1411DA960_sub_1411D2850(u64, u64, u64, u64);
extern u8 g_rip_1425D07D0;
extern u8 g_rip_1427BC488;
u64 F_1411D3290_sub_1411D2920(u64, u64, u64, u64);
extern u8 g_rip_1425D0F78;
extern u8 g_rip_1427BC400;
u64 F_1411D2DA0_sub_1411D3290(u64, u64, u64, u64);
extern u8 g_rip_1411D2590;
extern u8 g_rip_1427BC678;
u64 F_140200540_sub_1411D34E0(u64, u64, u64, u64);
u64 F_1404E0F30_sub_1411D34E0(u64, u64, u64, u64);
u64 F_140200540_sub_1411D3630(u64, u64, u64, u64);
u64 F_1404E0F30_sub_1411D3630(u64, u64, u64, u64);
u64 F_14026FD80_sub_1411D38A5(u64, u64, u64, u64);
extern u8 g_rip_1427BC0F0;
u64 F_14020AD90_sub_1411D3D06(u64, u64, u64, u64);
u64 F_140209E60_sub_1411D4780(u64, u64, u64, u64);
u64 F_1411D3C80_sub_1411D4780(u64, u64, u64, u64);
u64 F_1411DA0C0_sub_1411D4D30(u64, u64, u64, u64);
u64 F_1411DB590_sub_1411D6A51(u64, u64, u64, u64);
extern u8 g_rip_142F44AF0;
u64 F_1404FEE30_sub_1411D6AF0(u64, u64, u64, u64);
u64 F_1411D6B95_sub_1411D6B70(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411D7267(u64, u64, u64, u64);
u64 F_1411D7403_sub_1411D73F8(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411D7550(u64, u64, u64, u64);
extern u8 g_rip_1425D0FD0;
u64 F_1411DB1C0_sub_1411D78D0(u64, u64, u64, u64);
extern u8 g_rip_142F44920;
u64 F_1411D79E0_sub_1411D88C0(u64, u64, u64, u64);
u64 F_1411DA960_sub_1411D88C0(u64, u64, u64, u64);
extern u8 g_rip_142F448E0;
u64 F_1402105A0_sub_1411D9810(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411DB5C0(u64, u64, u64, u64);
u64 F_1404E0F30_sub_1411DB5C0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411DB680(u64, u64, u64, u64);
u64 F_1404E0F30_sub_1411DB680(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411DBCC0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411DBD90(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411DBDC1(u64, u64, u64, u64);
u64 F_1411DBEBA_sub_1411DBDC1(u64, u64, u64, u64);
u64 F_16F4E9B96_sub_1411DBFD0(u64, u64, u64, u64);
extern u8 g_rip_142F44928;
u64 F_1411DEC30_sub_1411DC440(u64, u64, u64, u64);
extern u8 g_rip_1425D0F28;
u64 F_1404E0F60_sub_1411DD176(u64, u64, u64, u64);
u64 F_1411DAEE0_sub_1411DD176(u64, u64, u64, u64);
u64 F_1411DB1C0_sub_1411DD176(u64, u64, u64, u64);
extern u8 g_rip_142C26FB0;
u64 F_14026DEC0_sub_1411DD640(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411DDB70(u64, u64, u64, u64);
extern u8 g_rip_C12A68FF;
u64 F_1404E0F20_sub_1411DDBB0(u64, u64, u64, u64);
u64 F_1411D4ED0_sub_1411DDBB0(u64, u64, u64, u64);
extern u8 g_rip_1425D0F68;
extern u8 g_rip_1425D0F70;
u64 F_1411DF270_sub_1411DE2F3(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411DE610(u64, u64, u64, u64);
u64 F_1411D4E00_sub_1411DE610(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411DE650(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411DE650(u64, u64, u64, u64);
extern u8 g_rip_1411D6600;
extern u8 g_rip_1427BC510;
u64 F_14020ACA0_sub_1411DF270(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1411DF270(u64, u64, u64, u64);
u64 F_1411D28F0_sub_1411DF270(u64, u64, u64, u64);
u64 F_1411D3290_sub_1411DF270(u64, u64, u64, u64);
u64 F_1411DA960_sub_1411DF270(u64, u64, u64, u64);
u64 F_1411DD150_sub_1411DF270(u64, u64, u64, u64);
extern u8 g_rip_1425D0008;
extern u8 g_rip_1425D0220;
u64 F_1404E0F20_sub_1411DF510(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1411DF510(u64, u64, u64, u64);
u64 F_1411DF4F0_sub_1411DF510(u64, u64, u64, u64);
u64 F_1411DF502_sub_1411DF510(u64, u64, u64, u64);
extern u8 g_rip_1425CFFB8;
extern u8 g_rip_1425D0268;
extern u8 g_rip_14269C5F0;
extern u8 g_rip_1427BC838;
extern u8 g_rip_1427BC858;
extern u8 g_rip_1427BC878;
extern u8 g_rip_1427BC898;
extern u8 g_rip_1427BC8B0;
extern u8 g_rip_1427BC8D8;
extern u8 g_rip_1427BC8F8;
extern u8 g_rip_1427BC910;
extern u8 g_rip_1427BC928;
extern u8 g_rip_1427BC948;
extern u8 g_rip_1427BC960;
extern u8 g_rip_1427BC980;
extern u8 g_rip_1427BCA40;
u64 F_1402040D0_sub_1411E3550(u64, u64, u64, u64);
extern u8 g_rip_142BE8098;
extern u8 g_rip_142BE8099;
u64 F_14020ACA0_sub_1411E36E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411E36E0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1411E4900(u64, u64, u64, u64);
extern u8 g_rip_1427ABAF0;
extern u8 g_rip_1427BCBD8;
extern u8 g_rip_1427BCBE8;
extern u8 g_rip_142F4513C;
extern u8 g_rip_142F4513E;
extern u8 g_rip_142F45140;
extern u8 g_rip_142F45141;
extern u8 g_rip_142F45142;
extern u8 g_rip_142F45143;
extern u8 g_rip_142F45144;
extern u8 g_rip_142F45145;
extern u8 g_rip_142F45146;
extern u8 g_rip_142F45147;
extern u8 g_rip_142BA64F0;
extern u8 g_rip_142BA64F8;
extern u8 g_rip_142F44C80;
u64 F_1404E0940_sub_1411E5730(u64, u64, u64, u64);
extern u8 g_rip_1425D0918;
extern u8 g_rip_142BA64EC;
extern u8 g_rip_142F44CBC;
u64 F_1411E4EC0_sub_1411E6AF0(u64, u64, u64, u64);
extern u8 g_rip_142F45148;
extern u8 g_rip_142BA65A8;
extern u8 g_rip_1427BCD60;
extern u8 g_rip_1427BCD70;
extern u8 g_rip_142F45281;
extern u8 g_rip_142F4528C;
u64 F_1411E4EC0_sub_1411E72BE(u64, u64, u64, u64);
extern u8 g_rip_1426D2DE0;
extern u8 g_rip_1426D2EC0;
extern u8 g_rip_1427BCD90;
u64 F_1411CEA20_sub_1411E7353(u64, u64, u64, u64);
u64 F_1404F563B_sub_1411E7449(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411E7B96(u64, u64, u64, u64);
u64 F_1404F5641_sub_1411E7B96(u64, u64, u64, u64);
extern u8 g_rip_142F45284;
u64 F_1404FF610_sub_1411E7BE0(u64, u64, u64, u64);
u64 F_1404F564D_sub_1411E8C60(u64, u64, u64, u64);
u64 F_1411E8C97_sub_1411E8C60(u64, u64, u64, u64);
u64 F_1404F5641_sub_1411E8C78(u64, u64, u64, u64);
u64 F_1404F564D_sub_1411E8C78(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411E8C78(u64, u64, u64, u64);
extern u8 g_rip_142BA65AC;
extern u8 g_rip_1426D2FE0;
extern u8 g_rip_142BA65B0;
extern u8 g_rip_142F45258;
extern u8 g_rip_1427BCD80;
u64 F_1411E4EC0_sub_1411E97F0(u64, u64, u64, u64);
u64 F_1411E7BE0_sub_1411E97F0(u64, u64, u64, u64);
u64 F_1411E80F0_sub_1411E97F0(u64, u64, u64, u64);
extern u8 g_rip_1425D09E0;
extern u8 g_rip_1427BD118;
extern u8 g_rip_142F45318;
u64 F_1405B8430_sub_1411EA480(u64, u64, u64, u64);
extern u8 g_rip_1427BD478;
extern u8 g_rip_142BE6998;
extern u8 g_rip_142C270C0;
u64 F_14020AD90_sub_1411EAE13(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411EB200(u64, u64, u64, u64);
u64 F_1411ECED0_sub_1411EB200(u64, u64, u64, u64);
extern u8 g_rip_1427BD550;
extern u8 g_rip_1427BD558;
extern u8 g_rip_1427BD560;
extern u8 g_rip_142F468F8;
extern u8 g_rip_142F46958;
extern u8 g_rip_142F469B8;
extern u8 g_rip_14277826C;
extern u8 g_rip_1427BD5A0;
extern u8 g_rip_1427BD5B8;
extern u8 g_rip_142F46C88;
extern u8 g_rip_142F46CB8;
extern u8 g_rip_142F46CD0;
extern u8 g_rip_1425F38F4;
extern u8 g_rip_1427BD5C8;
extern u8 g_rip_1427AE060;
extern u8 g_rip_1427BD5D0;
extern u8 g_rip_1427BD5E0;
extern u8 g_rip_1427BD5F0;
extern u8 g_rip_142F46CE8;
extern u8 g_rip_142F46D00;
extern u8 g_rip_14279FE7C;
extern u8 g_rip_142F46D18;
extern u8 g_rip_1427BDEB0;
extern u8 g_rip_1427BDF18;
extern u8 g_rip_1427BDF80;
extern u8 g_rip_1427BDFE8;
extern u8 g_rip_142C27190;
u64 F_14020AD90_sub_1411EDA60(u64, u64, u64, u64);
extern u8 g_rip_1427BDE48;
extern u8 g_rip_142BE6368;
u64 F_14020AD90_sub_1411EDAE0(u64, u64, u64, u64);
extern u8 g_rip_1427BE090;
extern u8 g_rip_1427BE098;
extern u8 g_rip_142F4E218;
extern u8 g_rip_142F4E248;
extern u8 g_rip_1427BE0A0;
extern u8 g_rip_1427BE0B0;
extern u8 g_rip_142F4E260;
extern u8 g_rip_142F4E278;
extern u8 g_rip_1427BE128;
extern u8 g_rip_1427BE140;
extern u8 g_rip_1427BE150;
extern u8 g_rip_142F53720;
extern u8 g_rip_142F53738;
extern u8 g_rip_142F53750;
extern u8 g_rip_1427BE168;
extern u8 g_rip_1427BE178;
extern u8 g_rip_142F53768;
extern u8 g_rip_142F53780;
u64 F_1411E9F60_sub_1411F1A30(u64, u64, u64, u64);
u64 F_1411F3BD0_sub_1411F1A30(u64, u64, u64, u64);
u64 F_1411F4CE0_sub_1411F1A30(u64, u64, u64, u64);
extern u8 g_rip_142F453D0;
u64 F_1411ECE80_sub_1411F1A70(u64, u64, u64, u64);
u64 F_1411F0850_sub_1411F1A70(u64, u64, u64, u64);
u64 F_1411F2F30_sub_1411F1A70(u64, u64, u64, u64);
u64 F_1411F3F80_sub_1411F1A70(u64, u64, u64, u64);
u64 F_1411F4A60_sub_1411F1A70(u64, u64, u64, u64);
u64 F_1411F5970_sub_1411F1A70(u64, u64, u64, u64);
extern u8 g_rip_142F631D0;
extern u8 g_rip_142F63278;
extern u8 g_rip_142F63950;
u64 F_1404FEE30_sub_1411F1B00(u64, u64, u64, u64);
extern u8 g_rip_1427BED20;
extern u8 g_rip_1427BED30;
extern u8 g_rip_1427BED38;
extern u8 g_rip_1427BED48;
extern u8 g_rip_142F47E60;
extern u8 g_rip_142F47E78;
u64 F_1404FF610_sub_1411F39A0(u64, u64, u64, u64);
u64 F_1411F3FE0_sub_1411F39A0(u64, u64, u64, u64);
extern u8 g_rip_1427BF030;
extern u8 g_rip_1427BF040;
extern u8 g_rip_142F45558;
extern u8 g_rip_142F45570;
extern u8 g_rip_1427BF050;
extern u8 g_rip_142F45588;
extern u8 g_rip_1427BF258;
extern u8 g_rip_1427BF268;
extern u8 g_rip_1427BF278;
extern u8 g_rip_1427BF280;
extern u8 g_rip_142F62078;
extern u8 g_rip_142F620D8;
extern u8 g_rip_142F620F0;
extern u8 g_rip_142F62108;
extern u8 g_rip_1427BF300;
extern u8 g_rip_1427BF318;
extern u8 g_rip_1427BF338;
extern u8 g_rip_142F621C8;
extern u8 g_rip_142F621E0;
extern u8 g_rip_142F621F8;
extern u8 g_rip_1427BF370;
extern u8 g_rip_142F62270;
extern u8 g_rip_1427BF6F0;
extern u8 g_rip_142F62678;
extern u8 g_rip_1425E4458;
extern u8 g_rip_1427BF248;
extern u8 g_rip_1427BFBF8;
extern u8 g_rip_1427BFC10;
extern u8 g_rip_142F63058;
extern u8 g_rip_142F63070;
extern u8 g_rip_142F63088;
extern u8 g_rip_142F630E8;
extern u8 g_rip_142C272B0;
extern u8 g_rip_142F87900;
u64 F_140209E60_sub_1411F6700(u64, u64, u64, u64);
u64 F_14020AD90_sub_1411F6700(u64, u64, u64, u64);
u64 F_1404FF610_sub_1411F6770(u64, u64, u64, u64);
u64 F_1411F60D0_sub_1411F6770(u64, u64, u64, u64);
u64 F_140210680_sub_1411F69E0(u64, u64, u64, u64);
u64 F_1411F6590_sub_1411F69E0(u64, u64, u64, u64);
u64 F_1411F6800_sub_1411F69E0(u64, u64, u64, u64);
u64 F_140210680_sub_1411F6B2F(u64, u64, u64, u64);
u64 F_140210680_sub_1411F6C10(u64, u64, u64, u64);
u64 F_1411F6270_sub_1411F6C10(u64, u64, u64, u64);
u64 F_1411F6590_sub_1411F6C10(u64, u64, u64, u64);
extern u8 g_rip_1427BFCE8;
u64 F_1411F6590_sub_1411F6DA0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1411F7120(u64, u64, u64, u64);
u64 F_1411F6060_sub_1411F7120(u64, u64, u64, u64);
u64 F_1411F773E_sub_1411F770B(u64, u64, u64, u64);
extern u8 g_rip_1427BFE78;
extern u8 g_rip_142F87938;
extern u8 g_rip_142F87970;
extern u8 g_rip_142C273A9;
extern u8 g_rip_1427C0AA8;
extern u8 g_rip_1427C1200;
u64 F_140228380_sub_1411F8858(u64, u64, u64, u64);
u64 F_1402983F0_sub_1411F8858(u64, u64, u64, u64);
u64 F_1407668A0_sub_1411F9674(u64, u64, u64, u64);
u64 F_1411F9979_sub_1411F9674(u64, u64, u64, u64);
u64 F_141243520_sub_1411F9674(u64, u64, u64, u64);
u64 F_1412441C0_sub_1411F9674(u64, u64, u64, u64);
u64 F_141249ED0_sub_1411F9674(u64, u64, u64, u64);
u64 F_14125C83C_sub_1411F9674(u64, u64, u64, u64);
u64 F_14022A510_sub_1411F981C(u64, u64, u64, u64);
u64 F_1407668A0_sub_1411F981C(u64, u64, u64, u64);
u64 F_1411F9977_sub_1411F981C(u64, u64, u64, u64);
u64 F_1411F9979_sub_1411F981C(u64, u64, u64, u64);
u64 F_141241C80_sub_1411F981C(u64, u64, u64, u64);
u64 F_141245250_sub_1411F981C(u64, u64, u64, u64);

u64 sub_1411C0380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x158));
    xmm[2] = (u64)(xmm[15]);
    xmm[3] = (u64)(*(u16*)(rsp + 0x168));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x160));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[14]);
    xmm[0] = (u64)(xmm[13]);
    rax = F_1408AC3D0_sub_1411C0380(rcx, rdx, r8, r9);
    xmm[15] = (u64)(*(u16*)(rsp + 0x80));
    xmm[14] = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_1411C0838(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x73)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x73)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x73)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1146b4fULL)));
    zf = ((u32)((((u32)(rax)) + (0x1146b4fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1146b4fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x30) = (u16)(rax);
    return rax;
}

u64 sub_1411C0B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x580));
    rbx = (u64)(rcx);
    rsi = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((u32)(r8));
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rcx + 0x580));
    *(u8*)(rax + 1) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rcx + 0x580));
    *(u8*)(rax + 2) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rcx + 0x580));
    *(u8*)(rax + 3) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rcx + 0x580));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1411C0B00(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xa0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411C0B73;
    rdx = (u64)(*(u16*)(rbx + 0x580));
    r8 = (u64)(rsi + 4);
    rcx = (u64)(rbx + 0xb0);
    rax = F_1420F89D0_sub_1411C0B00(rcx, rdx, r8, r9);
    L_1411C0B73:;
    rdx = (u64)(*(u16*)(rbx + 0x580));
    rcx = (u64)(rbx + 0x58);
    rax = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r8 = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1411C0C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rbx + 0xb0);
    rax = F_1420F89D0_sub_1411C0C10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(((i32)(*(u16*)(rax + 0x407ede5e)) * (i32)(0x56ULL)));
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x91)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(rcx);
    if (!zf) goto L_1411C0C4A;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411C0C4A:;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    *(u8*)(rcx + 0x91) = (u8)(0ULL);
    rcx = (u64)(((rcx) + (0x98ULL)));
    zf = ((u64)(((rcx) + (0x98ULL))) == 0); sf = ((u64)(((rcx) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_1403E4700_sub_1411C0C10(rcx, rdx, r8, r9);
    rdi = (u64)(rsi + 0x598);
    rbp = (u64)(u32)(3ULL);
    rbx = (u64)(rsi + 0x650);
    r15 = (u64)(0x7fffffffffffffffULL);
    rsi = (u64)(((rsi) + (0x628ULL)));
    zf = ((u64)(((rsi) + (0x628ULL))) == 0); sf = ((u64)(((rsi) + (0x628ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(0x8000000000000000ULL);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411C0EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rbp - 0x21));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rbp - 0x29));
    r15 = (u64)(*(u16*)(rbp - 0x31));
    r12 = (u64)(*(u16*)(rbp - 0x39));
    return rax;
}

u64 sub_1411C1130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F41CB8) = (u16)((u32)(rdi));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C1158;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1411C0D30));
    rax = F_1403E7E00_sub_1411C1130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1411C0D70));
    rax = F_1403E7E20_sub_1411C1130(rcx, rdx, r8, r9);
    L_1411C1158:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x580);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1403EEEE0_sub_1411C1130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C1300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1411BFDC0_sub_1411C1300(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427BAFC0));
    *(u16*)(rbx + 0x188) = (u16)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(u32)(3ULL);
    *(u16*)(rbx + 0x198) = (u16)(r9);
    rax = (u64)(rbx + 0x1a8);
    *(u16*)(rbx + 0x1a0) = (u16)((u32)(r9));
    rcx = (u64)(u32)((u32)(rdx));
    L_1411C1340:;
    *(u8*)(rax) = (u8)(2ULL);
    *(u16*)(rax + 4) = (u16)(1ULL);
    *(u16*)(rax + 8) = (u16)(1ULL);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    *(u16*)(rax + 0x10) = (u16)(0x202ULL);
    *(u16*)(rax + 0x14) = (u16)(0x82001ULL);
    *(u16*)(rax + 0x20) = (u16)(r9);
    *(u16*)(rax + 0x28) = (u16)(r9);
    rax = (u64)(rax + 0x30);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C1340;
    rax = (u64)(rbx + 0x250);
    L_1411C1380:;
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)(r9);
    *(u16*)(rax + 0x10) = (u16)(r9);
    rax = (u64)(rax + 0x18);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C1380;
    *(u16*)(rbx + 0x238) = (u16)(r9);
    rcx = (u64)(rbx + 0x80);
    xmm[0] = (u64)(0);
    r8 = (u64)(u32)(0x108ULL);
    *(u16*)(rbx + 0x1a8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1b8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1c8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x240) = (u16)(r9);
    *(u16*)(rbx + 0x1d8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1e8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1f8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x248) = (u16)(r9);
    *(u16*)(rbx + 0x208) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x218) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x228) = (u16)(xmm[0]);
    rax = F_1404FF610_sub_1411C1300(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)(0x6c1ace59ULL);
    rax = (u64)(u32)((((u32)(rax)) - (0x48987e55ULL) - (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_1411C1697(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x28) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x42) = (u8)(0xfULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1411C1C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x75) = (u16)(((*(u16*)(rcx - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r13 + 0x238));
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)(u32)(1ULL);
    r9 = (u64)(*(u16*)(r13 + 0x240));
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r8 = (u64)(u32)(2ULL);
    r9 = (u64)(*(u16*)(r13 + 0x248));
    return rax;
}

u64 sub_1411C1CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_14229C2D0_sub_1411C1CD0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1411C2040));
    return rax;
}

u64 sub_1411C1CE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1411C2170));
    return rax;
}

u64 sub_1411C1D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1411C2130));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1411C20A0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1411C2150));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_14229BBC0_sub_1411C1D00(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rax = F_14229B7C0_sub_1411C1D00(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x18);
    rdx = (u64)(rdi + 0x20);
    rax = F_14229BBF0_sub_1411C1D00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C1D58;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411C1D58:;
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)((u64)(&g_rip_142F41CE0));
    rdx = (u64)(u32)(1ULL);
    *(u8*)(rdi + 0x188) = (u8)(1ULL);
    rax = F_1411C1F30_sub_1411C1D00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_142F41CE0));
    rax = (u64)(*(u16*)(&g_rip_142F41CE8));
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(&g_rip_142F41CE0) = (u16)((u32)(rdx));
    *(u16*)(rax + rcx*8) = (u16)(rdi);
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C1DA8;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411C1DA8:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1427BB041));
    rax = (u64)(u32)(0x44ULL);
    L_1411C1DC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C1DC0;
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    r8 = (u64)((u64)(&g_rip_1427BB040));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rdi + 8))));
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xa2ULL);
    rax = (u64)(u32)((((u32)(rax)) + (4ULL)));
    zf = ((u32)((((u32)(rax)) + (4ULL))) == 0); sf = ((u32)((((u32)(rax)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_1411C2340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1411C2427(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xa0) = (u16)(rbp);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x190) = (u16)(rbp);
    return rax;
}

u64 sub_1411C24A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x24c) = (u16)(((*(u16*)(rbx + 0x24c)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x25c) = (u16)(xmm[0]);
    *(u8*)(rbx + 0x26c) = (u8)(((*(u8*)(rbx + 0x26c)) & (0xf8ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x26c)) & (0xf8ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x26c)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x26d) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x27d) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x28d) = (u16)(xmm[0]);
    *(u8*)(rbx + 0x29d) = (u8)(((*(u8*)(rbx + 0x29d)) & (0xf8ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x29d)) & (0xf8ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x29d)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x29e) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x2ae) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x2be) = (u16)(xmm[0]);
    *(u16*)(rax - 4) = (u16)(rbp);
    rcx = (u64)(rcx + 0x58);
    *(u16*)(rax + 4) = (u16)(rbp);
    *(u16*)(rax + 0xc) = (u16)(rbp);
    *(u16*)(rax + 0x14) = (u16)(rbp);
    *(u16*)(rax + 0x1c) = (u16)(rbp);
    *(u16*)(rax + 0x24) = (u16)(rbp);
    *(u16*)(rax + 0x2c) = (u16)(rbp);
    *(u16*)(rax + 0x34) = (u16)(rbp);
    rax = (u64)(rax + 0x58);
    *(u16*)(rcx - 0x58) = (u16)(rbp);
    *(u16*)(rcx - 0xa0) = (u16)(rbp);
    *(u16*)(rcx - 0xa8) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_1411C2AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r8 = (u64)(rcx + 0x190);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1411C31E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 0x45) = (u8)(((*(u8*)(rbp + rcx*4 + 0x45)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x45)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x45)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xf) = (u16)(((*(u16*)(rcx + 0xf)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 0xf)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xf)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x21a) = (u8)(((*(u8*)(rdi + 0x21a)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1411C31F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1411C21F0));
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x31) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x61) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(r15 + 0x22a));
    *(u16*)(rbp + 0x41) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x51) = (u16)(xmm[0]);
    rax = F_140250FA0_sub_1411C31F0(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x52);
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(rax + 1);
    return rax;
}

u64 sub_1411C373F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rcx);
    rcx = (u64)(rdi + 0x70);
    rax = F_1404E0F20_sub_1411C373F(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi + 0x190);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411C3760:;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411C3775;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411C3760;
    return F_1411C3800_sub_1411C373F(rcx, rdx, r8, r9);
    L_1411C3775:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411C3820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(rcx);
    rbx = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x190);
    L_1411C3850:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411C3865;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411C3850;
    rax = (u64)(u32)(4ULL);
    L_1411C3865:;
    rax = (u64)(long long)(i32)rax;
    rdi = (u64)(((long long)(rax) * (long long)(0x31ULL)));
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x20a));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (6ULL)));
    zf = ((u8)((((u8)(rax)) & (6ULL))) == 0); sf = ((u8)((((u8)(rax)) & (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411C38E4;
    r8 = (u64)(u32)(*(u8*)(rbp + 0x20));
    rdx = (u64)(rdi + 0x22b);
    rcx = (u64)(((rcx) + (0x21ULL)));
    zf = ((u64)(((rcx) + (0x21ULL))) == 0); sf = ((u64)(((rcx) + (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C4E520_sub_1411C3820(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C38A9;
    rdx = (u64)((u64)(&g_rip_1427BB698));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_1411C3820(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x18ULL);
    goto L_1411C38F7;
    L_1411C38A9:;
    rcx = (u64)(rsp + 0x50);
    rax = F_140A3C800_sub_1411C3820(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    rax = F_1411C5F10_sub_1411C3820(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411C38DB;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1411C21D0));
    rcx = (u64)(rbx);
    rax = F_140250FA0_sub_1411C3820(rcx, rdx, r8, r9);
    L_1411C38DB:;
    *(u8*)(rdi + 0x20a) = (u8)(((*(u8*)(rdi + 0x20a)) | (4ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x20a)) | (4ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x20a)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1411C3919;
    L_1411C38E4:;
    rdx = (u64)((u64)(&g_rip_1427BB668));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_1411C3820(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    L_1411C38F7:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3C850_sub_1411C3820(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsi);
    rax = F_1411C5F10_sub_1411C3820(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14024FEE0_sub_1411C3820(rcx, rdx, r8, r9);
    L_1411C3919:;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r15 = (r15 & ~0xFFULL) | (u8)(0x69ULL);
    rsp -= 8; *(u64*)rsp = (u64)(0x33d15e36ULL);
    return rax;
}

u64 sub_1411C3937(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rbx)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - (*(u16*)(rsi - 0x1cf589be))));
    zf = ((u32)((u32)(rdi)) == (u32)(*(u16*)(rsi - 0x1cf589be))); cf = ((u32)((u32)(rdi)) < (u32)(*(u16*)(rsi - 0x1cf589be))); sf = ((u32)((((u32)(rdi)) - (*(u16*)(rsi - 0x1cf589be)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1411C3D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0xb0));
    rdi = (u64)(*(u16*)(rsp + 0xb8));
    rcx = (u64)(rsi + 0x70);
    rax = F_1404E0F60_sub_1411C3D70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xefULL)));
    zf = ((u8)((((u8)(rax)) | (0xefULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xefULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (*(u8*)(rcx + 0x245c8948))));
    zf = ((u8)((((u8)(rcx)) & (*(u8*)(rcx + 0x245c8948)))) == 0); sf = ((u8)((((u8)(rcx)) & (*(u8*)(rcx + 0x245c8948)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411C4170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1411C4172(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411C41A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_1411C41A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x17c));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x98) = (u16)(4ULL);
    rcx = (u64)(*(u16*)(rbx + 0x190));
    *(u16*)(rcx + 0xb8) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x190));
    rax = F_1402528D0_sub_1411C41A0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rbx + 0x190));
    return rax;
}

u64 sub_1411C4290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1406CDDF0_sub_1411C4290(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xcULL);
    rcx = (u64)(rbx);
    rax = F_1411C3ED0_sub_1411C4290(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411C43F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (rcx)));
    zf = ((u64)(rsp) == (u64)(rcx)); cf = ((u64)(rsp) < (u64)(rcx)); sf = ((u64)(((rsp) - (rcx))) >> (63)) & 1; of = 0;
    r12 = (u64)(rsp + 0x30);
    goto L_1411C444B;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1427BB481));
    rax = (u64)(u32)(0x44ULL);
    L_1411C4410:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C4410;
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_1427BB480));
    *(u16*)(rsp + 0x20) = (u16)(0x6ddULL);
    rdx = (u64)(u32)(rax + 3);
    rax = F_14020ACA0_sub_1411C43F0(rcx, rdx, r8, r9);
    *(u16*)(rbp) = (u16)(rax);
    r12 = (u64)(rax);
    L_1411C444B:;
    r14 = (u64)(((r14) + (0xcULL)));
    zf = ((u64)(((r14) + (0xcULL))) == 0); sf = ((u64)(((r14) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((((u32)(r13)) - (0xcULL)));
    zf = ((u32)((u32)(r13)) == (u32)(0xcULL)); cf = ((u32)((u32)(r13)) < (u32)(0xcULL)); sf = ((u32)((((u32)(r13)) - (0xcULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(r13));
    rdx = (u64)(r14);
    rcx = (u64)(u32)(0x9827d8f1ULL);
    rax = F_1403D8C90_sub_1411C43F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C46D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)(rsi + 1);
    rcx = (u64)(r14 + 0x2f8);
    rax = F_1411C5A80_sub_1411C46D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x2f8));
    rcx = (u64)(r14 + 0x2d0);
    rax = (u64)(*(u16*)(r14 + 0x300));
    return rax;
}

u64 sub_1411C46F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 0x73) = (u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc0ULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)(r8 + 1);
    *(u16*)(r14 + 0x2f8) = (u16)((u32)(rax));
    *(u16*)(rdx) = (u16)(rdi);
    rax = F_1404E0F60_sub_1411C46F8(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x190) = (u16)(r15);
    rbx = (u64)(r14 + 0x1b0);
    rsi = (u64)(u32)(4ULL);
    L_1411C4725:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C4745;
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)(r15);
    rax = F_1403D4B10_sub_1411C46F8(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1411C46F8(rcx, rdx, r8, r9);
    L_1411C4745:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411C4725;
    rbx = (u64)(*(u16*)(r14 + 0xa0));
    return rax;
}

u64 sub_1411C4950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140A3C850_sub_1411C4950(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1411C5F10_sub_1411C4950(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x190));
    rcx = (u64)(rdi);
    rax = F_1411C5570_sub_1411C4950(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x1b0));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x1b0) = (u16)(r12);
    rax = F_1403D4B10_sub_1411C4950(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(r12 + 0x58);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1411C4950(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    rax = F_1411C6A80_sub_1411C4950(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C4C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = F_1411CDFF0_sub_1411C4C70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C4CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) - (*(u16*)(rsi + 0x178))));
    zf = ((u32)((u32)(rbx)) == (u32)(*(u16*)(rsi + 0x178))); cf = ((u32)((u32)(rbx)) < (u32)(*(u16*)(rsi + 0x178))); sf = ((u32)((((u32)(rbx)) - (*(u16*)(rsi + 0x178)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rsi + 0x174));
    xmm[2] = (u64)(*(u16*)(&g_rip_14276E1A0));
    rcx = (u64)(rsi + 0x70);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(rbx));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(r9); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1426B1498)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdi) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(rsi + 0x170));
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1426B1498)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r14) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411C4CA0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1411C5032(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax*8 - 0x74b7f28b) = (u16)((*(u16*)(rax + rax*8 - 0x74b7f28b)) + 1); zf = ((u16)(*(u16*)(rax + rax*8 - 0x74b7f28b)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x44)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411C50B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142F41D18));
    rsi = (u64)(rcx + 0x190);
    *(u16*)(&g_rip_142F41D34) = (u16)((u32)(rax));
    rbx = (u64)(rcx + 0x104);
    rax = (u64)(u32)(*(u16*)(&g_rip_142F41D24));
    rbp = (u64)(rcx);
    *(u16*)(&g_rip_142F41D38) = (u16)((u32)(rax));
    r14 = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(&g_rip_142F41D1C));
    r12 = (u64)(0x20c49ba5e353f7cfULL);
    *(u16*)(&g_rip_142F41D3C) = (u16)((u32)(rax));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142F41D28));
    *(u16*)(&g_rip_142F41D40) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1411C5945(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1411CE730_sub_1411C5945(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_140A3C950_sub_1411C5945(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    return rax;
}

u64 sub_1411C5E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)((u64)(&g_rip_1425F3668));
    *(u16*)(r11 - 0x28) = (u16)(rbp);
    rbx = (u64)(rdx);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rsi = (u64)(rcx);
    *(u16*)(r11 - 0x18) = (u16)(rax);
    rcx = (u64)(r11 - 0x28);
    rdx = (u64)(u32)(rax + 0x10);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x3c) = (u16)(0xffffffffULL);
    rax = F_1405B9740_sub_1411C5E20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x3c) = (u16)(0x10ULL);
    return rax;
}

u64 sub_1411C6650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1427BB481));
    return rax;
}

u64 sub_1411C67F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    rax = F_1404E0F20_sub_1411C67F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142F41D68));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411C687B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1423010ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1423010ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1423010ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((u32)(r15));
    *(u16*)(rbx + 0x10) = (u16)(r15);
    *(u16*)(rbx + 0x18) = (u16)(r15);
    *(u16*)(rbx + 0x20) = (u16)(r15);
    rax = F_1411F7980_sub_1411C687B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C6963(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(rdi + 0x38) = (u16)(rdx);
    *(u16*)(rbx + 0x10) = (u16)((u32)(r14));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C698C;
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rbx);
    rax = F_1411C69D0_sub_1411C6963(rcx, rdx, r8, r9);
    L_1411C698C:;
    rax = F_1411CDFF0_sub_1411C6963(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rsi + 0xa8)); *(u16*)(rsi + 0xa8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1411C6B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411C6B55;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1411C6B55:;
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)(rbp);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0x10)); *(u16*)(rdi + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx + rbx - 4));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rax = F_1411F6C40_sub_1411C6B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411C6DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(*(u16*)(rsp + 0x1098));
    rax = F_1411CBA00_sub_1411C6DD0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    return F_1411C6D8F_sub_1411C6DD0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411C6DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x5a) = (u16)(((*(u16*)(rbp + 0x5a)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x5a)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x5a)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411C6DF5:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411C6E4D;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C6E0E;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(0x3fULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1425E1D0C));
    if (zf) goto L_1411C6E15;
    L_1411C6E0E:;
    r8 = (u64)((u64)(&g_rip_1425E1615));
    L_1411C6E15:;
    rdx = (u64)((u64)(&g_rip_1427BB80C));
    rcx = (u64)(rsp + 0x60);
    rax = F_1402212D0_sub_1411C6DF0(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x10a0);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(*(u16*)(rsp + 0x1098));
    rax = F_1411CBA00_sub_1411C6DF0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    goto L_1411C6DF5;
    L_1411C6E4D:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411C6E64;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C6E64;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1411C6E69_sub_1411C6DF0(rcx, rdx, r8, r9);
    L_1411C6E64:;
    rcx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1411C7360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rcx - 0x4a) = (u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1411C7367(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1411C7073_sub_1411C7367(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_1411C7CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1411C7CDE;
    L_1411C7CC2:;
    { u64 _a = (u64)(r8), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411C7CD3;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_1411C7CD3:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411C7CC2;
    *(u8*)(rcx) = (u8)(0ULL);
    L_1411C7CDE:;
    r8 = (u64)(*(u16*)(rbp + 0x15c8));
    return rax;
}

u64 sub_1411C8790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x490ULL)));
    zf = ((u64)(rsp) == (u64)(0x490ULL)); cf = ((u64)(rsp) < (u64)(0x490ULL)); sf = ((u64)(((rsp) - (0x490ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r8);
    rbx = (u64)(u32)((u32)(r12));
    r15 = (u64)(rdx);
    rsi = (u64)(rcx);
    rdi = (u64)(u32)((u32)(r12));
    { u16 _a = (u16)(*(u16*)(rcx + 0x200)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411C87F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(r12);
    if (!zf) { rcx = (u64)(*(u16*)(rsp + 0x38)); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C8845;
    r8 = (u64)(u32)(0x104ULL);
    rdx = (u64)(rsp + 0x280);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0070)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411C8845;
    *(u16*)(rsp + 0x28) = (u16)(r12);
    r8 = (u64)(rsp + 0x280);
    r9 = (u64)(u32)(0x7fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x60);
    rax = F_140204800_sub_1411C87F4(rcx, rdx, r8, r9);
    return F_1411C8880_sub_1411C87F4(rcx, rdx, r8, r9);
    L_1411C8845:;
    rcx = (u64)(rsp + 0x60);
    r8 = (u64)(u32)(0x103ULL);
    rdx = (u64)((u64)(&g_rip_1425E2EA8));
    rax = (u64)(u32)(*(u8*)(rdx));
    return rax;
}

u64 sub_1411C8B38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_1411C9FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x2b8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rsp + 0x50);
    rax = (u64)(rsp + 0x180);
    *(u16*)(rsp + 0x2a0) = (u16)(rbx);
    *(u16*)(rsp + 0x2a8) = (u16)(rdi);
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rdi = (u64)(u32)(0x104ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x2b8) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_1411CA370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp + 0x50);
    rax = F_1401FFD50_sub_1411CA370(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x50);
    rcx = (u64)(u32)(0x104ULL);
    L_1411CA382:;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411CA392;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411CA382;
    L_1411CA392:;
    rdx = (u64)(rbp + 0x154);
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    if (zf) goto L_1411CA3BF;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411CA3BC;
    L_1411CA3A3:;
    { u64 _a = (u64)(rdx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411CA3B4;
    rcx = (u64)(u32)(*(u8*)(rbx));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    L_1411CA3B4:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411CA3A3;
    L_1411CA3BC:;
    *(u8*)(rax) = (u8)(0ULL);
    L_1411CA3BF:;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp + 0x50);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rcx = (u64)(rbp + 0x3b0);
    return rax;
}

u64 sub_1411CA710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(rsp + 0x290))));
    zf = ((u64)(((rbx) + (*(u16*)(rsp + 0x290)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rsp + 0x290)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06E0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CA910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x150));
    r13 = (u64)(*(u16*)(rsp + 0x158));
    rsi = (u64)(*(u16*)(rsp + 0x188));
    rcx = (u64)((u64)(&g_rip_142F44798));
    rax = F_1404E0940_sub_1411CA910(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x190));
    return rax;
}

u64 sub_1411CA990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411CABA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x95ULL)));
    zf = ((u8)((((u8)(rax)) | (0x95ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x95ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(0x4014371e5743a795));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x250ULL)));
    zf = ((u64)(rsp) == (u64)(0x250ULL)); cf = ((u64)(rsp) < (u64)(0x250ULL)); sf = ((u64)(((rsp) - (0x250ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(r9));
    rsi = (u64)(r8);
    return rax;
}

u64 sub_1411CAD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x440ULL)));
    zf = ((u64)(rsp) == (u64)(0x440ULL)); cf = ((u64)(rsp) < (u64)(0x440ULL)); sf = ((u64)(((rsp) - (0x440ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411CAFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411CAFB0:;
    { u64 _a = (u64)(r8), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411CAFC1;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_1411CAFC1:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1411CAFB0;
    *(u8*)(rcx) = (u8)(0ULL);
    rax = (u64)(rbp + 0x90);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rbp + 0x1a0);
    rax = (u64)((u64)(&g_rip_1411C8F70));
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)(rbp + 0x90);
    rax = (u64)((u64)(&g_rip_1425E4350));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    L_1411CB010:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CB030;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411CB010;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_1411CB030:;
    rcx = (u64)(rbp + 0x1a0);
    return rax;
}

u64 sub_1411CB17B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1411CB183;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1411CB188;
    L_1411CB183:;
    rcx = (u64)(rsp + 0x40);
    L_1411CB188:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rbp + 0x740);
    return rax;
}

u64 sub_1411CB2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x240ULL)));
    zf = ((u64)(rsp) == (u64)(0x240ULL)); cf = ((u64)(rsp) < (u64)(0x240ULL)); sf = ((u64)(((rsp) - (0x240ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)(0x7fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_140204B50_sub_1411CB2D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0390)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x240ULL)));
    zf = ((u64)(((rsp) + (0x240ULL))) == 0); sf = ((u64)(((rsp) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411CB320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    r8 = (u64)(rsp + 0x3c);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02C8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CB660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C26AD8));
    rcx = (u64)((u64)(&g_rip_142C26AD9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CB696;
    L_1411CB680:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411CB680;
    L_1411CB696:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C26AD8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    return rax;
}

u64 sub_1411CB720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rdx);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x40);
    *(u8*)(rbx + 0x10130) = (u8)((u8)(rsi));
    rax = F_140204B50_sub_1411CB720(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u16*)(rsp + 0x28) = (u16)(0x42000000ULL);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(0xc0000001ULL);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    return rax;
}

u64 sub_1411CBCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0378)))(rcx, rdx, r8, r9);
    rax = (u64)(0xffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = F_1890E8B81_sub_1411CBCC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CBE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u8)(rax));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x28ULL)));
    zf = ((u64)(((rax) >> (0x28ULL))) == 0); sf = ((u64)(((rax) >> (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u8)(rax));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u8)(rax));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x18ULL)));
    zf = ((u64)(((rax) >> (0x18ULL))) == 0); sf = ((u64)(((rax) >> (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u8)(rax));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rax));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (8ULL)));
    zf = ((u64)(((rax) >> (8ULL))) == 0); sf = ((u64)(((rax) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u8)(rax));
    r11 = (u64)(u32)((u8)(rcx));
    r9 = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(r9);
    r8 = (u64)(((r8) >> (0x30ULL)));
    zf = ((u64)(((r8) >> (0x30ULL))) == 0); sf = ((u64)(((r8) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u16)(rax));
    return rax;
}

u64 sub_1411CBEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_1427BBCE0));
    rcx = (u64)(r13);
    rax = F_14020C130_sub_1411CBEC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1411CBEE6;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411CBEE6:;
    r11 = (u64)(rsp + 0x90);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    return rax;
}

u64 sub_1411CC3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411CC5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1d8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1d8ULL)); cf = ((u64)(rsp) < (u64)(0x1d8ULL)); sf = ((u64)(((rsp) - (0x1d8ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427BBD18));
    rcx = (u64)(rsp + 0x30);
    rax = F_1411CBAC0_sub_1411CC5A0(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    r8 = (u64)((u64)(&g_rip_1427BBD28));
    return rax;
}

u64 sub_1411CC673(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411CC67C;
    *(u8*)(rdi) = (u8)((u8)(rcx));
    return F_1411CC697_sub_1411CC673(rcx, rdx, r8, r9);
    L_1411CC67C:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1411CCFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0510)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x34));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(0x346dc5d63886594bULL);
    rax = (u64)((i32)rax * (i32)(*(u16*)(rsp + 0x38))); rdx = 0;
    rax = (u64)(0xfffff568cf499800ULL);
    rdx = (u64)(((long long)(rdx) >> (0xbULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0xbULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0xbULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_1411CD4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x2b6109100ULL);
    return rax;
}

u64 sub_1411CD710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x177404f9) = (u8)(((*(u8*)(rbx + 0x177404f9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x177404f9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x177404f9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1411CD718:;
    rcx = (u64)((u64)(&g_rip_1427BBDB0));
    return F_1411CD7AD_sub_1411CD710(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411CD718;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411CD718;
    rcx = (u64)((u64)(&g_rip_1427BBDA8));
    return F_1411CD7AD_sub_1411CD710(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411CD74F;
    rax = (u64)(u32)(*(u16*)(rax + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411CD718;
    rax = (u64)(u32)((((u32)(rax)) + (0x3e8ULL)));
    zf = ((u32)((((u32)(rax)) + (0x3e8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x3e8ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1411CD75C;
    L_1411CD74F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411CD718;
    rax = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)((((u32)(rax)) + (0x44cULL)));
    zf = ((u32)((((u32)(rax)) + (0x44cULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x44cULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1411CD75C:;
    rax = (u64)(u32)((((u32)(rax)) - (8ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(8ULL)); cf = ((u32)((u32)(rax)) < (u32)(8ULL)); sf = ((u32)((((u32)(rax)) - (8ULL))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411CDC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01C0)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0740)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfULL);
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01B8)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1411CD9F0_sub_1411CDC80(rcx, rdx, r8, r9);
    *(u16*)(rsi + 4) = (u16)((u32)(rbp));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0148)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CDF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(*(u16*)(rsi + 0x18));
    rax = F_1404E0F60_sub_1411CDF30(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1411CE3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) & ((u8)(r14))));
    zf = ((u8)((((u8)(r10)) & ((u8)(r14)))) == 0); sf = ((u8)((((u8)(r10)) & ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)(xmm[6]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[7]);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1411CE470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsp));
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    return rax;
}

u64 sub_1411CEA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    r15 = (u64)(rcx);
    *(u16*)(rbp + 0x38) = (u16)(rsi);
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp + 0x40) = (u16)(rdi);
    rdx = (u64)(u32)(0x7fffffffULL);
    rdi = (u64)(r8);
    rsi = (u64)(r9);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140204D70_sub_1411CEA50(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    r13 = (u64)(0xffffffffffffff0ULL);
    r10 = (u64)(((r10) + (r10)));
    zf = ((u64)(((r10) + (r10))) == 0); sf = ((u64)(((r10) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(r10 + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1411CEAA8;
    rax = (u64)(r13);
    L_1411CEAA8:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1411CEA50(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411CEB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1411CEB00(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x7fffffffULL);
    r8 = (u64)(rsi);
    rdi = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rax = F_140204B50_sub_1411CEB00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CF300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (!zf) goto L_1411CF334;
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411CF334;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_1411CF300(rcx, rdx, r8, r9);
    L_1411CF334:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0xb0);
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0xb0) = (u8)((u8)(rax));
    *(u16*)(rbx) = (u16)(xmm[0]);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = F_1405B8080_sub_1411CF300(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0xb0));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411CF3A9;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1411CF396;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411CF3CD;
    r8 = (u64)(u32)(rcx + 0x7f);
    rcx = (u64)(rdi);
    rdx = (u64)(rsp + 0x20);
    rax = F_1405B8900_sub_1411CF300(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020B8F0_sub_1411CF300(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    goto L_1411CF3CD;
    L_1411CF396:;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1405B8210_sub_1411CF300(rcx, rdx, r8, r9);
    goto L_1411CF3CD;
    L_1411CF3A9:;
    rdx = (u64)(rsp + 0xb0);
    *(u16*)(rsp + 0xb0) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_1411CF300(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    *(u16*)(rbx) = (u16)((u32)(rax));
    L_1411CF3CD:;
    rcx = (u64)(rbx);
    rax = F_1411CF650_sub_1411CF300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411CFB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r14);
    rax = (u64)(u32)(*(u8*)(r8 + 7));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u8*)(r8 + 9));
    *(u16*)(rsp + 0x26) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u8*)(r8 + 8));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) << (8ULL)));
    zf = ((u16)((((u16)(rcx)) << (8ULL))) == 0); sf = ((u16)((((u16)(rcx)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0xb));
    *(u16*)(rsp + 0x28) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u8*)(r8 + 0xa));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) << (8ULL)));
    zf = ((u16)((((u16)(rcx)) << (8ULL))) == 0); sf = ((u16)((((u16)(rcx)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0xd));
    *(u16*)(rsp + 0x2a) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u8*)(r8 + 0xc));
    return rax;
}

u64 sub_1411D01B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rdx);
    r9 = (u64)(rcx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rcx + 0xc)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411D02A7;
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 0x18))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 0x18))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 0x18))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 0x18)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rdx + 0x14));
    r8 = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rbx = (u64)(u32)(*(u16*)(rdx + 8));
    rbx = (u64)(u32)((((u32)(rbx)) - (*(u16*)(rcx + 0x14))));
    zf = ((u32)((u32)(rbx)) == (u32)(*(u16*)(rcx + 0x14))); cf = ((u32)((u32)(rbx)) < (u32)(*(u16*)(rcx + 0x14))); sf = ((u32)((((u32)(rbx)) - (*(u16*)(rcx + 0x14)))) >> (31)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142F44853)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x14) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x10));
    if (zf) goto L_1411D021D;
    r11 = (u64)(u32)(*(u16*)(&g_rip_142F4489C));
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rcx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1411D021D;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142F448A4));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142F448A0));
    goto L_1411D0232;
    L_1411D021D:;
    *(u8*)(&g_rip_142F44853) = (u8)(1ULL);
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(&g_rip_142F4489C) = (u16)((u32)(r8));
    r11 = (u64)(u32)((u32)(r8));
    L_1411D0232:;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F448A0) = (u16)((u32)(rcx));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(&g_rip_142F448A4) = (u16)((u32)(rdx));
    rbx = (u64)(*(u16*)(rsp + 0x18));
    if (!zf) goto L_1411D025A;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D025A;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_1411D025C;
    L_1411D025A:;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411D025C:;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rdx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(&g_rip_142BA6430)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411D02AC;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_142F448B8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411D02AC;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D02AC;
    rcx = (u64)(*(u16*)(&g_rip_142F448A0));
    *(u16*)(&g_rip_142F448A8) = (u16)(rcx);
    *(u16*)(&g_rip_142F448B0) = (u16)((u32)(rdx));
    *(u16*)(&g_rip_142F448B4) = (u16)((u32)(r8));
    *(u16*)(&g_rip_142F448B8) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_142F448A0) = (u16)(rsi);
    *(u16*)(&g_rip_142F4489C) = (u16)((u32)(r8));
    goto L_1411D02AC;
    L_1411D02A7:;
    rax = (u64)(*(u16*)(rsp + 0x10));
    L_1411D02AC:;
    xmm[0] = (u64)(*(u16*)(r10));
    rsi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r9 + 0xc) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x10));
    *(u16*)(r9 + 0x1c) = (u16)(xmm[1]);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x40d284732a4b743f) = (u16)((u32)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142F44852)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r15 = (u64)(u32)((u32)(rcx));
    if (zf) goto L_1411D02FC;
    rdi = (u64)(*(u16*)(&g_rip_142F44888));
    *(u16*)(rbp + 0x50) = (u16)(rdi);
    goto L_1411D0308;
    L_1411D02FC:;
    rax = F_1411D0F30_sub_1411D01B0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    L_1411D0308:;
    rcx = (u64)(*(u16*)(&g_rip_142F44840));
    rdx = (u64)(rbp - 0x40);
    *(u16*)(rsp + 0xa0) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B68)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)(rbp - 0x20);
    r12 = (u64)(u32)(*(u16*)(rbp - 0x38));
    return rax;
}

u64 sub_1411D03E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r15));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(&g_rip_142F448B4))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(&g_rip_142F448B4))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(&g_rip_142F448B4))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(&g_rip_142F448B4)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rax = (u64)(*(u16*)(&g_rip_142F448A8)); }
    return rax;
}

u64 sub_1411D0450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x20) = (u8)(((*(u8*)(rbp - 0x20)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rbp - 0x20)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rbp - 0x20)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rbp - 0x20)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(0x55555555ULL);
    rax = (u64)((i32)rax * (i32)((u32)(r13))); rdx = 0;
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x55555555ULL);
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)((i32)rax * (i32)((u32)(r12))); rdx = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r13))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r13))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(r8)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r12))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rdx)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1411D0980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0xa8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0978)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D0A08;
    rax = (u64)(u32)(*(u16*)(rsp + 0xa8));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411D0A08;
    rax = (u64)(u32)(*(u16*)(rsp + 0xac));
    { u16 _a = (u16)(*(u16*)(rdx + 4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411D0A08;
    *(u16*)(rbx + 4) = (u16)(((*(u16*)(rbx + 4)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 4)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 4)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142F44828));
    r9 = (u64)(*(u16*)(&g_rip_142F44830));
    rax = (u64)(u32)(*(u16*)(rbx));
    r9 = (u64)(((r9) + (rdx)));
    zf = ((u64)(((r9) + (rdx))) == 0); sf = ((u64)(((r9) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F44890) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411D0A27;
    L_1411D09D0:;
    rax = (u64)(*(u16*)(&g_rip_142F44818));
    rcx = (u64)(*(u16*)(&g_rip_142F44820));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411D0A27;
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D09FE;
    rax = (u64)(u32)((((u32)(rax)) | (0x20ULL)));
    zf = ((u32)((((u32)(rax)) | (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 4) = (u16)((u32)(rax));
    L_1411D09FE:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411D09D0;
    goto L_1411D0A27;
    L_1411D0A08:;
    r8 = (u64)(u32)(*(u16*)(&g_rip_142F44838));
    { u8 _r = (u8)((u8)(r8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D0A1B;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xc0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D0A2E;
    L_1411D0A1B:;
    *(u16*)(rbx + 4) = (u16)(((*(u16*)(rbx + 4)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 4)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 4)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r15));
    rax = F_1411D18D0_sub_1411D0980(rcx, rdx, r8, r9);
    L_1411D0A27:;
    r8 = (u64)(u32)(*(u16*)(&g_rip_142F44838));
    L_1411D0A2E:;
    rax = (u64)(*(u16*)(&g_rip_142F44828));
    rdx = (u64)(*(u16*)(&g_rip_142F44830));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142BA6428));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142F44820));
    r14 = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rbp = (u64)(*(u16*)(rsp + 0xb0));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142F44818));
    return rax;
}

u64 sub_1411D0A64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1d73dafULL)));
    zf = ((u32)((((u32)(rax)) + (0x1d73dafULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1d73dafULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411D0B92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F44810));
    rax = F_1411D21E0_sub_1411D0B92(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1411D0BFF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((u32)(r13));
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D11E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE90)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F44868) = (u16)(rbx);
    return rax;
}

u64 sub_1411D1410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(*(u16*)(&g_rip_142F44838));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) | (0x40ULL)));
    zf = ((u32)((((u32)(rax)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((((u32)(rbx)) & (0xffffffbfULL)));
    zf = ((u32)((((u32)(rbx)) & (0xffffffbfULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xffffffbfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(u32)((u32)(rax)); }
    return F_1411D1477_sub_1411D1410(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142F44838));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) | (0x40ULL)));
    zf = ((u32)((((u32)(rax)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((((u32)(rbx)) & (0xffffffbfULL)));
    zf = ((u32)((((u32)(rbx)) & (0xffffffbfULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xffffffbfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(r10)) & (u16)((u16)(r10)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(u32)((u32)(rax)); }
    return F_1411D1477_sub_1411D1410(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1411D14A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(&g_rip_142F44838)) & (u8)(0xc0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r9 = (u64)(rdx);
    rsi = (u64)(u32)((u32)(rcx));
    if (zf) goto L_1411D14BC;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411D14BC:;
    rax = (u64)(u32)((long long)(short)((u16)(r8)));
    rdx = (u64)(rsp + 0x98);
    return rax;
}

u64 sub_1411D1880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(&g_rip_142F44838)) & (u8)(0x32ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    *(u16*)(&g_rip_142F44860) = (u16)(rdx);
    return rax;
}

u64 sub_1411D1A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rcx = (u64)(u32)(0x1000ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B80)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142F44838));
    rcx = (u64)(u32)((u32)(rbp));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((u32)(r8));
    r15 = (r15 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(u32)((((u32)(rdx)) | (1ULL)));
    zf = ((u32)((((u32)(rdx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rdi = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(*(u16*)(&g_rip_142F44840));
    r9 = (u64)(u32)((u32)(rdi));
    rax = F_1411D1CE0_sub_1411D1A30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142F44830));
    rsi = (u64)(u32)(*(u16*)(&g_rip_142BA6428));
    *(u16*)(&g_rip_142F44838) = (u16)((u32)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D1AC2;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(u32)((u32)(rsi));
    if (!zf) { rbx = (u64)(u32)(*(u16*)(&g_rip_142BA642C)); }
    rax = F_1411D1250_sub_1411D1A30(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1411D17A0_sub_1411D1A30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142F44830));
    L_1411D1AC2:;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rdi)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D1B4C;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D1B22;
    rax = (u64)(*(u16*)(&g_rip_142F44828));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142F44820));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142F44818));
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(&g_rip_142F44854));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411D1B22;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D1B22;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D1B22;
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rsi = (u64)(u32)(*(u16*)(&g_rip_142BA642C)); }
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411D1B4C;
    L_1411D1B22:;
    rdx = (u64)(*(u16*)(&g_rip_142F44840));
    rbx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)((((u32)(rbx)) & (0xffffffefULL)));
    zf = ((u32)((((u32)(rbx)) & (0xffffffefULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xffffffefULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1411D1CE0_sub_1411D1A30(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F44838) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_142F44840) = (u16)(0ULL);
    L_1411D1B4C:;
    *(u16*)(&g_rip_142F44874) = (u16)((*(u16*)(&g_rip_142F44874)) + 1); zf = ((u16)(*(u16*)(&g_rip_142F44874)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1411D1BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411D1F20_sub_1411D1BA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142F44830));
    rdx = (u64)(*(u16*)(&g_rip_142F44820));
    rax = (u64)(*(u16*)(&g_rip_142F44828));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F44828) = (u16)(rax);
    rcx = (u64)(rax + r8);
    rax = (u64)(*(u16*)(&g_rip_142F44818));
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx*8);
    { u16 _a = (u16)(*(u16*)(rbx + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411D1C00;
    rcx = (u64)(u32)(0x24ULL);
    rax = F_140209C30_sub_1411D1BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142F44818));
    *(u16*)(rbx + rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142F44818));
    L_1411D1C00:;
    rax = (u64)(*(u16*)(rbx + rax));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rcx);
    *(u16*)(rax + 0x1c) = (u16)(rcx);
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    *(u16*)(rax + 0x18) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142F44830));
    return rax;
}

u64 sub_1411D2369(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411D23C0;
    L_1411D2370:;
    rax = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14 + 0x10));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) & (rdi)));
    zf = ((u64)(((rdx) & (rdi))) == 0); sf = ((u64)(((rdx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r8 = (u64)(*(u16*)(rax + rdx*8));
    rdx = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)(*(u16*)(rbp + 8));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) & (rsi)));
    zf = ((u64)(((rdx) & (rsi))) == 0); sf = ((u64)(((rdx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    r9 = (u64)(u32)(*(u16*)(r8 + 0x20));
    xmm[0] = (u64)(*(u16*)(r8));
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    *(u16*)(r8) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x10) = (u16)(xmm[1]);
    *(u16*)(r8 + 0x20) = (u16)((u32)(r9));
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411D2370;
    L_1411D23C0:;
    *(u16*)(rcx + 0x20) = (u16)(((*(u16*)(rcx + 0x20)) - (1ULL)));
    zf = ((u16)(*(u16*)(rcx + 0x20)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rcx + 0x20)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rcx + 0x20)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_1411D23CB;
    *(u16*)(rcx + 0x18) = (u16)(r10);
    L_1411D23CB:;
    r11 = (u64)(((r11) - (1ULL)));
    zf = ((u64)(r11) == (u64)(1ULL)); cf = ((u64)(r11) < (u64)(1ULL)); sf = ((u64)(((r11) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411D23C0;
    r8 = (u64)(*(u16*)(rcx));
    rax = (u64)(r10);
    rdx = (u64)(*(u16*)(rcx + 0x18));
    r15 = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_1411D2450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    r8 = (u64)(u32)((u32)(rcx));
    rax = (u64)(rsp + 0x58);
    rbx = (u64)(rdx);
    rdi = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(0x1300ULL);
    r9 = (u64)(u32)(0x400ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00A0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D24DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x80fe478dULL) - (cf ? 1 : 0)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) | (0x1275d08bULL)));
    zf = ((u32)((((u32)(rax)) | (0x1275d08bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1275d08bULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D24E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x12) = (u8)(((*(u8*)(rbp + 0x12)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x12)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x12)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdi - 1);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1411D25C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427BC680));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_1411D2850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1411DA960_sub_1411D2850(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0x24)); *(u16*)(rdi + 0x24) = (u16)((_xt + ((u32)(rbx)))); rbx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411D28E2;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r10 = (u64)(*(u16*)(rdi + 0x70));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D28DA;
    r9 = (u64)(*(u16*)(rdi + 0x78));
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(rdi + 0x28);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D28DA;
    rcx = (u64)(*(u16*)(rdi + 0xb0));
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rdi);
    rax = F_1411DA960_sub_1411D2850(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411D28DA:;
    rcx = (u64)(rdi);
    rax = F_1411D79E0_sub_1411D2850(rcx, rdx, r8, r9);
    L_1411D28E2:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    r10 = (u64)(r9);
    r9 = (u64)(*(u16*)(rsp + 0xa0));
    rbx = (u64)(r8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(r10);
    return rax;
}

u64 sub_1411D2920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1411D3290_sub_1411D2920(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427BC488));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    r8 = (u64)(rdi);
    *(u16*)(rdi + 0x688) = (u16)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07D0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D3112(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x7b))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x7b)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x7b)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rdx + 0x44) = (u8)(((*(u8*)(rbp + rdx + 0x44)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rdx + 0x44)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rdx + 0x44)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D3290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1411D2DA0_sub_1411D3290(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1427BC400));
    *(u16*)(rbx + 0xd0) = (u16)((u32)(rcx));
    *(u16*)(rbx) = (u16)(rax);
    r9 = (u64)(rsp + 0x50);
    rax = (u64)(rbx + 0xc0);
    *(u16*)(rbx + 0xb8) = (u16)((u32)(rcx));
    *(u16*)(rax + 8) = (u16)(rcx);
    r8 = (u64)(u32)(rcx + 8);
    *(u16*)(rax) = (u16)(rax);
    rdx = (u64)(u32)(0xffffULL);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rbx + 0xc8) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F78)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0x8004667eULL);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FE0)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    return rax;
}

u64 sub_1411D34E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x61) = (u8)(((*(u8*)(rcx + rcx*4 + 0x61)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x61)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x61)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4cULL)));
    zf = ((u8)((((u8)(rax)) + (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    *(u16*)(rcx + 0x10) = (u16)(r12);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r12));
    *(u16*)(rcx + 0x20) = (u16)((u32)(r12));
    *(u16*)(rcx + 0x28) = (u16)(r12);
    *(u16*)(rcx + 0x30) = (u16)(r12);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F30_sub_1411D34E0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x70) = (u16)(r12);
    rax = (u64)(r14 + 0x68);
    *(u16*)(rax) = (u16)(rax);
    rsi = (u64)(r14 + 0xa8);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x60) = (u16)(0x10ULL);
    *(u16*)(r14 + 0x70) = (u16)(rax);
    r13 = (u64)((u64)(&g_rip_1427BC678));
    rax = (u64)(r14 + 0x80);
    *(u16*)(r14 + 0x78) = (u16)(0x10ULL);
    *(u16*)(rax + 8) = (u16)(r12);
    rbp = (u64)(u32)(4ULL);
    *(u16*)(rax) = (u16)(rax);
    r15 = (u64)(u32)((u32)(rbp));
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x90) = (u16)(0xc0ULL);
    *(u16*)(r14 + 0x88) = (u16)(rax);
    rax = (u64)(r14 + 0x98);
    *(u16*)(rax + 8) = (u16)(r12);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0xa0) = (u16)(rax);
    L_1411D3580:;
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rsi) = (u16)(r13);
    r15 = (u64)((r15) - 1); zf = ((u64)(r15) == 0);
    rcx = (u64)(rsi + 8);
    r9 = (u64)((u64)(&g_rip_1411D2590));
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140200540_sub_1411D34E0(rcx, rdx, r8, r9);
    rdi = (u64)(rsi + 0xc8);
    rbx = (u64)(u32)(8ULL);
    L_1411D35B0:;
    rcx = (u64)(rdi);
    rax = F_1404E0F30_sub_1411D34E0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411D35B0;
    *(u16*)(rsi + 0x208) = (u16)((u32)(r12));
    *(u16*)(rsi + 0x20c) = (u16)((u32)(r12));
    rsi = (u64)(((rsi) + (0x210ULL)));
    zf = ((u64)(((rsi) + (0x210ULL))) == 0); sf = ((u64)(((rsi) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D3580;
    *(u16*)(r14 + 0x8e8) = (u16)(r12);
    rax = (u64)((u64)(&g_rip_1427BC680));
    *(u16*)(r14 + 0x8f0) = (u16)(rax);
    rcx = (u64)(r14 + 0x910);
    rax = (u64)(r14 + 0x900);
    *(u16*)(r14 + 0x8f8) = (u16)(0x10ULL);
    *(u16*)(rax + 8) = (u16)(r12);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x908) = (u16)(rax);
    rax = F_1404E0F30_sub_1411D34E0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x938) = (u16)((u32)(r12));
    return rax;
}

u64 sub_1411D3630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x93c) = (u16)((u32)(rsp));
    rdi = (u64)((u64)(&g_rip_1427BC680));
    *(u16*)(r14 + 0x940) = (u16)(r12);
    *(u16*)(r14 + 0x948) = (u16)(r12);
    *(u16*)(r14 + 0x950) = (u16)((u32)(r12));
    *(u16*)(r14 + 0x958) = (u16)(r12);
    rdx = (u64)(u32)(0x18ULL);
    *(u16*)(rbx) = (u16)(rdi);
    rcx = (u64)(rbx + 8);
    r9 = (u64)((u64)(&g_rip_1411D2590));
    r8 = (u64)(u32)(rdx - 0x17);
    rax = F_140200540_sub_1411D3630(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rax = F_1404E0F30_sub_1411D3630(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)((u32)(r12));
    *(u16*)(rbx + 0x4c) = (u16)((u32)(r12));
    return rax;
}

u64 sub_1411D38A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(rax + rdx*8);
    rcx = (u64)(rbx);
    rax = F_14026FD80_sub_1411D38A5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D3C74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x17) = (u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xcc000000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xcc000000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xcc000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D3C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427BC0F0));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1411D3D06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 1) = (u16)(((*(u16*)(rsi + 1)) - (0x48ULL) - (cf ? 1 : 0)));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x365ULL);
    rax = F_14020AD90_sub_1411D3D06(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_1411D4780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_1411D3C80_sub_1411D4780(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D47A6;
    rdx = (u64)(u32)(0xb8ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1411D4780(rcx, rdx, r8, r9);
    L_1411D47A6:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1411D4920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1427BC400));
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0xb8ULL)));
    zf = ((u64)(((rcx) + (0xb8ULL))) == 0); sf = ((u64)(((rcx) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D4D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    rcx = (u64)(rdx + 0x620);
    rsi = (u64)(rdx);
    rdx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1411DA0C0_sub_1411D4D30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    *(u16*)(rax + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    goto L_1411D4D80;
    L_1411D4D80:;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rbx = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((long long)(rbx) * (long long)(0x208ULL)));
    return rax;
}

u64 sub_1411D6880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(rsi);
    *(u16*)(rdx + 8) = (u16)(rsi);
    rcx = (u64)(*(u16*)(r8 + 0x98));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(r8 + 0x98) = (u16)(rdx);
    return rax;
}

u64 sub_1411D69D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x77) = (u8)((((u8)(*(u8*)(rcx - 0x77)) >> ((0x43ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x77)) << ((8 - ((0x43ULL) & 7)) & 7))));
    rax = (u64)(u32)(0x49da8b48ULL);
    *(u16*)(rbx - 0x40) = (u16)((u32)(rax));
    rdx = (u64)(r11 + 0xc);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x38));
    xmm[1] = (u64)(0);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1411D6A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(rdi + 0x40));
    rdx = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    return rax;
}

u64 sub_1411D6A51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x38ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x38ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x38ULL)); sf = ((u32)((((u32)(rsp)) - (0x38ULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x40));
    r10 = (u64)(rdx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411D6A6B;
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    L_1411D6A6B:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x30));
    r9 = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)(*(u16*)(rcx + 0x38));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + 0x28));
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1411DB590_sub_1411D6A51(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    r14 = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D6AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x80);
    r9 = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(rdi + 0x60);
    rax = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)((u32)(r9));
    rax = (u64)(rsp + 0x98);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142F44AF0)))(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsp + 0x80)));
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1404FEE30_sub_1411D6AF0(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsp + 0x98)));
    rcx = (u64)(r15 + 0x20);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_1404FEE30_sub_1411D6AF0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0xa0));
    return rax;
}

u64 sub_1411D6B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    r8 = (u64)(u32)(0x700bULL);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F78)))(rcx, rdx, r8, r9);
    return F_1411D6B95_sub_1411D6B70(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D6D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rdx + 0x48000000)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(rsp + 0xb8);
    r9 = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(rbx + 0x60);
    rax = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)((u32)(r9));
    rax = (u64)(rsp + 0xc8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142F44AF0)))(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsp + 0xb8)));
    return rax;
}

u64 sub_1411D7250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_1411D7267(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rax = F_1404E0F20_sub_1411D7267(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(2ULL);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0xa0) = (u16)(rsi);
    return rax;
}

u64 sub_1411D73F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return F_1411D7403_sub_1411D73F8(rcx, rdx, r8, r9);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D7402(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 1) = (u8)((*(u8*)(rcx + rcx*4 + 1)) - 1); zf = ((u8)(*(u8*)(rcx + rcx*4 + 1)) == 0);
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1411D7550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x80);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1411D7550(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411D78D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u16)(rcx));
    rsi = (u64)(u32)(2ULL);
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(r8 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC0)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411D7925;
    rdx = (u64)(*(u16*)(&g_rip_142BA64A0));
    rcx = (u64)((u64)(&g_rip_1427BC690));
    rax = F_1411DB1C0_sub_1411D78D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411D7925:;
    r8 = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rdx = (u64)(u32)(0x8004667eULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FE0)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)(u32)((u16)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F50)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x20) = (u16)((u16)(rsi));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x22) = (u16)((u16)(rax));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FD0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411D7CB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142F44920) = (u16)((*(u16*)(&g_rip_142F44920)) - 1); zf = ((u16)(*(u16*)(&g_rip_142F44920)) == 0);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    return rax;
}

u64 sub_1411D8030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp - 0x3d41677a) = (u16)(((*(u16*)(rbp - 0x3d41677a)) >> (0x59ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x3d41677a)) >> (0x59ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x3d41677a)) >> (0x59ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D830F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411D84C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(r11 - 0x48) = (u16)(rax);
    rdx = (u64)(r11 + 0x14);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    xmm[0] = (u64)(0);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411D88C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1411D88C5:;
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D892C;
    r9 = (u64)(*(u16*)(rdi + 0x78));
    rcx = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(rdi + 0x28);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D892C;
    rcx = (u64)(*(u16*)(rdi + 0xb0));
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rdi);
    rax = F_1411DA960_sub_1411D88C0(rcx, rdx, r8, r9);
    goto L_1411D88C5;
    L_1411D892C:;
    rcx = (u64)(rdi);
    rax = F_1411D79E0_sub_1411D88C0(rcx, rdx, r8, r9);
    goto L_1411D88C5;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1411D8B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)((u16)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rsi = (u64)((u64)(&g_rip_1427BC041));
    rbx = (u64)(u32)(0x44ULL);
    r13 = (u64)(r9);
    rdi = (u64)(rdx);
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_1411D9810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    r13 = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)((((u32)(rbx)) & (2ULL)));
    zf = ((u32)((((u32)(rbx)) & (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (2ULL)));
    zf = ((u32)((((u32)(rbx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL)));
    zf = ((u32)((((u32)(rbx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(6ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411D9835;
    rbx = (u64)(u32)((((u32)(rbx)) | (0x10ULL)));
    zf = ((u32)((((u32)(rbx)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1411D9835:;
    *(u16*)(rsp + 0xa0) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_142F448E0));
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    rax = F_1402105A0_sub_1411D9810(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411DADC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r9));
    r10 = (u64)((u64)(&g_rip_1427BC041));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rbp = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = (u64)(u32)(0x44ULL);
    L_1411DAE00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DAE00;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427BC040));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    rdx = (u64)(u32)(rax + 0x13);
    rcx = (u64)(u32)(rax + 0x60);
    return rax;
}

u64 sub_1411DB590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    rdi = (u64)((u64)(&g_rip_1427BC041));
    return rax;
}

u64 sub_1411DB5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x58) = (u16)(((*(u16*)(rax - 0x58)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rax - 0x58)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rax - 0x58)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rax - 0x58)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    *(u16*)(rax - 0x48) = (u16)(xmm[0]);
    r12 = (u64)(r9);
    *(u16*)(rax - 0x38) = (u16)(xmm[0]);
    r13 = (u64)(rdx);
    rax = (u64)(u32)((u32)(rbx));
    rbp = (u64)(r8);
    r15 = (u64)(rcx);
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdi);
    L_1411DB5F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DB5F0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1427BC040));
    rdx = (u64)(u32)(rax + 0x13);
    *(u16*)(rsp + 0x20) = (u16)(0xa42ULL);
    rcx = (u64)(u32)(0x6a0ULL);
    rax = F_14020ACA0_sub_1411DB5C0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    *(u16*)(rax + 8) = (u16)(0xffffffffffffffffULL);
    rax = (u64)((u64)(&g_rip_1427BC0F0));
    *(u16*)(r14) = (u16)(rax);
    rcx = (u64)(r14 + 0x80);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14 + 0x70) = (u16)(rbp);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14 + 0x18) = (u16)(rax);
    *(u16*)(r14 + 0x20) = (u16)(4ULL);
    *(u16*)(r14 + 0x24) = (u16)(1ULL);
    *(u16*)(r14 + 0x68) = (u16)((u32)(rax));
    *(u16*)(r14 + 0x78) = (u16)(rbp);
    rax = F_1404E0F30_sub_1411DB5C0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0xb0) = (u16)(r15);
    return rax;
}

u64 sub_1411DB680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(r14 + 0xa8) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1427BC210));
    *(u16*)(r14 + 0x28) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r14 + 0xd8);
    *(u16*)(r14 + 0x38) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x48) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x58) = (u16)(xmm[0]);
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(r14 + 0xc0) = (u16)(rbp);
    *(u16*)(r14 + 0xc8) = (u16)(rbp);
    *(u16*)(r14 + 0xd0) = (u16)((u32)(rbp));
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0xe0) = (u16)(rax);
    *(u16*)(r14 + 0xe8) = (u16)((u32)(rbp));
    L_1411DB6E0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DB6E0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_1427BC040));
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0xa49ULL);
    rdx = (u64)(u32)(rbx + 0x13);
    rcx = (u64)(u32)(0x6a0ULL);
    rax = F_14020ACA0_sub_1411DB680(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rax + 8) = (u16)(0xffffffffffffffffULL);
    rax = (u64)((u64)(&g_rip_1427BC0F0));
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(rbx + 0x80);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    *(u16*)(rbx + 0x20) = (u16)(4ULL);
    *(u16*)(rbx + 0x24) = (u16)(1ULL);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x70) = (u16)(r13);
    *(u16*)(rbx + 0x78) = (u16)(r12);
    rax = F_1404E0F30_sub_1411DB680(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb0) = (u16)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0148)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb8) = (u16)(rbp);
    return rax;
}

u64 sub_1411DBCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x72158a37) = (u16)((*(u16*)(rbp - 0x72158a37)) + 1); zf = ((u16)(*(u16*)(rbp - 0x72158a37)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rcx + rcx*4 + 0x7c)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 0x35);
    *(u16*)(rsp + 0x20) = (u16)(0xdccULL);
    r8 = (u64)((u64)(&g_rip_1427BC040));
    rax = F_14020ACA0_sub_1411DBCC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411DBD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbp = (u64)(u32)((u32)(r9));
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_1404E0F20_sub_1411DBD90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0xc0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411DBDC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0xc0ULL);
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + 0x15));
    rcx = (u64)(rdi + 0x80);
    rax = F_1404E0F60_sub_1411DBDC1(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    return F_1411DBEBA_sub_1411DBDC1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411DBFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 4));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411DBFEF;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x7f000001ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411DBFEF;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7f000001ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411DBFEF;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1411DBFEF:;
    rax = (u64)(u32)(1ULL);
    return rax;
    return F_16F4E9B96_sub_1411DBFD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411DC16D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1411DC440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u16)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142F44928));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DC45D;
    r9 = (u64)(r8);
    r8 = (u64)(rdx);
    rdx = (u64)(u32)((u16)(rax));
    return F_1411DEC30_sub_1411DC440(rcx, rdx, r8, r9);
    L_1411DC45D:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u16)(rcx));
    r13 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1411DC860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rcx + rcx*4 + 0x38) = (u8)((((u8)(*(u8*)(rcx + rcx*4 + 0x38)) >> ((0x4cULL) & 7)) | ((u8)(*(u8*)(rcx + rcx*4 + 0x38)) << ((8 - ((0x4cULL) & 7)) & 7))));
    *(u16*)(rax + 8) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)((u32)(r15));
    *(u16*)(rax + 0x20) = (u16)((u32)(rsi));
    rsi = (u64)(((rsi) >> (0x20ULL)));
    zf = ((u64)(((rsi) >> (0x20ULL))) == 0); sf = ((u64)(((rsi) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411DCAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3e8ULL)));
    r10 = (u64)(rcx + 0x418);
    r8 = (u64)(u32)((((u32)(r8)) >> (6ULL)));
    zf = ((u32)((((u32)(r8)) >> (6ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx + 8);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    return rax;
}

u64 sub_1411DCE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411DCE97(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x80ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x80ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x80ULL)); sf = ((u32)((((u32)(rsp)) - (0x80ULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1411DD015(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x660);
    *(u16*)(rsp + 0x660) = (u16)(0x10ULL);
    return rax;
}

u64 sub_1411DD150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411DD176(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411DD19E;
    rax = (u64)(*(u16*)(rbx + 0xc8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DD1BF;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DD1BF;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1411DAEE0_sub_1411DD176(rcx, rdx, r8, r9);
    L_1411DD19E:;
    rcx = (u64)(rbx + 0x80);
    rax = F_1404E0F60_sub_1411DD176(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411DD1BF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F28)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411DD1E1;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1411DD19E;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    goto L_1411DD219;
    L_1411DD1E1:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FD8)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2733ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411DD216;
    rax = (u64)(u32)((((u32)(rax)) + (0xffffd8bbULL)));
    zf = ((u32)((((u32)(rax)) + (0xffffd8bbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xffffd8bbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1411DD20B;
    rdx = (u64)(*(u16*)(&g_rip_142BA6478));
    rcx = (u64)((u64)(&g_rip_1427BC688));
    rax = F_1411DB1C0_sub_1411DD176(rcx, rdx, r8, r9);
    L_1411DD20B:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    goto L_1411DD19E;
    L_1411DD216:;
    rdx = (u64)(rsi);
    L_1411DD219:;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1411DAEE0_sub_1411DD176(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DD19E;
    return rax;
}

u64 sub_1411DD23E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(((u32)(rsp)) - 1); zf = ((u32)((u32)(rsp)) == 0);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(r9);
    rbx = (u64)(u32)((u32)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rbx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1411DD640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11) = (u8)(((*(u8*)(r11)) - ((u8)(rsi)) - (cf ? 1 : 0)));
    *(u8*)(rbx - 0xf08be3a) = (u8)((((u8)(*(u8*)(rbx - 0xf08be3a)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbx - 0xf08be3a)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rcx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DD656;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1411DD656:;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_142C26FB0));
    rcx = (u64)(rdi);
    rax = F_14026DEC0_sub_1411DD640(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411DDB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax + rcx*4);
    rcx = (u64)(r15 + rcx*8);
    rax = F_1404E0F60_sub_1411DDB70(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbp + 0x680));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r14));
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x40) = (u16)(0x10ULL);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rsp + 0x48);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411DDBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_C12A68FF) = (u8)((((u8)(*(u8*)(&g_rip_C12A68FF)) << ((0x48ULL) & 7)) | ((u8)(*(u8*)(&g_rip_C12A68FF)) >> ((8 - ((0x48ULL) & 7)) & 7))));
    rax = (u64)(u32)(*(u16*)(rbp - 0x80));
    rcx = (u64)(rax + rcx*8);
    rax = F_1404E0F20_sub_1411DDBB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x78));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DDBD9;
    rcx = (u64)(rbp - 0x80);
    rax = F_1411D4ED0_sub_1411DDBB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x78));
    L_1411DDBD9:;
    *(u16*)(rbp - 0x68) = (u16)(rbx);
    rdi = (u64)(rbx);
    return rax;
}

u64 sub_1411DE250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)(rax + 0x10);
    rdi = (u64)(u32)(*(u16*)(rdx + 0x3c));
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    *(u16*)(rax + 0x10) = (u16)(0x10ULL);
    rcx = (u64)(rbx);
    rdx = (u64)(rax - 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F68)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u16)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F50)))(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0xb0);
    *(u16*)(rsp + 0xb0) = (u16)(0x10ULL);
    *(u16*)(rsp + 0x62) = (u16)((u16)(rax));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F70)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u16)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F50)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x20));
    rcx = (u64)(rsi);
    r8 = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rsp + 0x42) = (u16)((u16)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x28));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_1411DE2F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1411DF270_sub_1411DE2F3(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rbp + 8) = (u16)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_1411DE610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x40) = (u16)(0ULL);
    *(u16*)(r11 + 0x20) = (u16)(r12);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u16*)(r11 - 0x28) = (u16)(r14);
    rax = F_1404E0F20_sub_1411DE610(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1411D4E00_sub_1411DE610(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(u32)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1411DE650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1411DE679;
    rbx = (u64)(r12);
    L_1411DE660:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DE676;
    rax = (u64)(u32)(*(u16*)(r15 + 0x3c));
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411DE6E7;
    L_1411DE676:;
    rdx = (u64)(rsi);
    L_1411DE679:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DE6B5;
    rbx = (u64)(u32)((u32)(rbp));
    L_1411DE680:;
    rax = (u64)((long long)(i32)((u32)(rbp)));
    rcx = (u64)(rax + 1);
    rcx = (u64)(rax + rcx*4);
    rcx = (u64)(rdi + rcx*8);
    rax = F_1404E0F60_sub_1411DE650(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E0F20_sub_1411DE650(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x18));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DE6AD;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DE6B5;
    L_1411DE6AD:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DE680;
    goto L_1411DE6D3;
    L_1411DE6B5:;
    rax = (u64)((long long)(i32)((u32)(rbp)));
    rcx = (u64)(rax + rax*2);
    rax = (u64)((long long)(short)(*(u16*)(rdi + rcx*8 + 8)));
    rsi = (u64)(*(u16*)(rax + rdx + 8));
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DE6D1;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DE6D3;
    L_1411DE6D1:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411DE6D3:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) { rbx = (u64)(rdx); }
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DE660;
    goto L_1411DE6EF;
    L_1411DE6E7:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(r15 + 0x40) = (u16)(rax);
    L_1411DE6EF:;
    rax = (u64)((long long)(i32)((u32)(rbp)));
    rcx = (u64)(rax + 1);
    rcx = (u64)(rax + rcx*4);
    rcx = (u64)(rdi + rcx*8);
    rax = F_1404E0F60_sub_1411DE650(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0xa8));
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    return rax;
}

u64 sub_1411DF270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0xaa0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r10 = (u64)((u64)(&g_rip_1427BC041));
    rbp = (u64)(r9);
    r14 = (u64)(r8);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r15 = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = (u64)(u32)(0x44ULL);
    if (zf) goto L_1411DF332;
    L_1411DF2B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DF2B0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427BC040));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(rax + 0x13);
    rcx = (u64)(u32)(0x6b8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x9ebULL);
    rax = F_14020ACA0_sub_1411DF270(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xb0));
    r9 = (u64)(r15);
    r8 = (u64)(*(u16*)(rsi + 0xaa0));
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_1411D28F0_sub_1411DF270(rcx, rdx, r8, r9);
    goto L_1411DF4B0;
    L_1411DF332:;
    *(u16*)(rsp + 0x88) = (u16)(rbx);
    L_1411DF340:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DF340;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427BC040));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(rax + 0x13);
    rcx = (u64)(u32)(0x688ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x9f5ULL);
    rax = F_14020ACA0_sub_1411DF270(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    r9 = (u64)(r14);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r8 = (u64)(r15);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_1411D3290_sub_1411DF270(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)((u64)(&g_rip_1427BC510));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DF3CB;
    r8 = (u64)(u32)(*(u16*)(rsp + 0xb0));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DF3CB;
    rcx = (u64)(rbx);
    rax = F_1411DD150_sub_1411DF270(rcx, rdx, r8, r9);
    L_1411DF3CB:;
    rax = (u64)(*(u16*)(rbx + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DF418;
    r9 = (u64)(*(u16*)(rbx + 0x78));
    rcx = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(rbx + 0x28);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DF418;
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rbx);
    rax = F_1411DA960_sub_1411DF270(rcx, rdx, r8, r9);
    goto L_1411DF4A8;
    L_1411DF418:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)((u64)(&g_rip_1411D6600));
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411DF442;
    rcx = (u64)(rbx + 0x80);
    rax = F_1404E0F20_sub_1411DF270(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    goto L_1411DF447;
    L_1411DF442:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    L_1411DF447:;
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    r8 = (u64)(u32)(4ULL);
    rdx = (u64)(rbx);
    rax = F_1411DA960_sub_1411DF270(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DF48B;
    r9 = (u64)(*(u16*)(rbx + 0x78));
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(rbx + 0x28);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_1411DF48B:;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0x24)); *(u16*)(rbx + 0x24) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1411DF4A8;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1411DF4A8:;
    rbx = (u64)(*(u16*)(rsp + 0x88));
    L_1411DF4B0:;
    r11 = (u64)(rsp + 0x60);
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x4d343c19661581b4));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(rcx + 0x80);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x100));
    rdx = (u64)(u32)(0xffffffffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0190)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1404E0F20_sub_1411DF270(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0xd8));
    return rax;
}

u64 sub_1411DF510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0xa) = (u8)(((*(u8*)(rax - 0xa)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0xa)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0xa)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0x85487975ULL);
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rsp + rsi*2 + 0x48));
    rbp = (u64)(u32)(*(u16*)(rbx + 0xc0));
    rcx = (u64)(rsi);
    rax = F_1404E0F60_sub_1411DF510(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r14));
    r8 = (u64)(u32)((u32)(r14));
    { u64 _a = (u64)(rbp), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411DF574;
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    r8 = (u64)(rsp + 0x70);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02C8)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x48));
    r9 = (u64)(rsp + 0x60);
    rdx = (u64)(*(u16*)(rdi + 0x50));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0008)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x60));
    L_1411DF574:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    return F_1411DF502_sub_1411DF510(rcx, rdx, r8, r9);
    L_1411DF590:;
    rdi = (u64)(*(u16*)(rbx + 0xf0));
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411DF621;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411DF621;
    rbp = (u64)(*(u16*)(rbx + 0xc0));
    rcx = (u64)(rsi);
    rax = F_1404E0F60_sub_1411DF510(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)((u32)(r14));
    r8 = (u64)(u32)((u32)(r14));
    { u64 _a = (u64)(rbp), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411DF5FE;
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    r8 = (u64)(rsp + 0x70);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02C8)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x40));
    r9 = (u64)(rsp + 0x68);
    rdx = (u64)(*(u16*)(rdi + 0x48));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0220)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x68));
    L_1411DF5FE:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1404E0F20_sub_1411DF510(rcx, rdx, r8, r9);
    goto L_1411DF590;
    L_1411DF621:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xc0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rsi);
    if (zf) goto L_1411DF638;
    rax = F_1404E0F60_sub_1411DF510(rcx, rdx, r8, r9);
    return F_1411DF4F0_sub_1411DF510(rcx, rdx, r8, r9);
    L_1411DF638:;
    rax = F_1404E0F60_sub_1411DF510(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx - 0x638dac2a) = (u16)(((*(u16*)(rbx - 0x638dac2a)) + (4ULL) + (cf ? 1 : 0)));
    rdx = (u64)(u32)(0xaa6df479ULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1411E0810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1411E0831;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E0831;
    rdx = (u64)((u64)(&g_rip_14269C5F0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x80) = (u16)(rax);
    L_1411E0831:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E0858;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E0858;
    rdx = (u64)((u64)(&g_rip_1427BC838));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x88) = (u16)(rax);
    L_1411E0858:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x90)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E087F;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E087F;
    rdx = (u64)((u64)(&g_rip_1427BC858));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x90) = (u16)(rax);
    L_1411E087F:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x98)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E08A6;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E08A6;
    rdx = (u64)((u64)(&g_rip_1427BC878));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(rax);
    L_1411E08A6:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xa0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E08CD;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E08CD;
    rdx = (u64)((u64)(&g_rip_1427BC898));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa0) = (u16)(rax);
    L_1411E08CD:;
    rcx = (u64)((u64)(&g_rip_1427BC8B0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0268)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x10) = (u16)(rax);
    if (!zf) goto L_1411E08FE;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E08FE;
    rdx = (u64)((u64)(&g_rip_1427BC8D8));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    L_1411E08FE:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E091F;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E091F;
    rdx = (u64)((u64)(&g_rip_1427BC8F8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    L_1411E091F:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E0940;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E0940;
    rdx = (u64)((u64)(&g_rip_1427BC910));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x60) = (u16)(rax);
    L_1411E0940:;
    rcx = (u64)((u64)(&g_rip_1427BC928));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0268)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x50));
    return rax;
}

u64 sub_1411E0960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1411E0978;
    rdx = (u64)((u64)(&g_rip_1427BC948));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E09B8;
    L_1411E0978:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E0987;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_1411E0987:;
    rcx = (u64)((u64)(&g_rip_1427BC960));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0268)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x18) = (u16)(rax);
    if (!zf) goto L_1411E09B8;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E09B8;
    rdx = (u64)((u64)(&g_rip_1427BC948));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    L_1411E09B8:;
    rcx = (u64)((u64)(&g_rip_1427BC980));
    return rax;
}

u64 sub_1411E1130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + rax) = (u8)(((*(u8*)(rsp + rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsp + rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsp + rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + rax) = (u16)(((*(u16*)(rsp + rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsp + rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsp + rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411E1190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(r8);
    r8 = (u64)(rdx + rdx);
    r14 = (u64)(r8 + rcx);
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_1411E1520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x40);
    rsi = (u64)(rcx);
    *(u16*)(rbp + 0x270) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_1427BCA40));
    *(u16*)(rbp + 0x78) = (u16)(1ULL);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x178) = (u16)(rcx);
    return rax;
}

u64 sub_1411E3451(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142F44BF0));
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_1411E3550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402040D0_sub_1411E3550(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsi + rsi*4);
    rcx = (u64)(rax*8);
    return rax;
}

u64 sub_1411E36E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r8 = (u64)(r10);
    rbp = (u64)(0x7fffffffffffffffULL);
    rbx = (u64)(rcx);
    r8 = (u64)(((r8) & (rbp)));
    zf = ((u64)(((r8) & (rbp))) == 0); sf = ((u64)(((r8) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1411E3825;
    r9 = (u64)(r8 + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1411E3825;
    rax = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdx = (u64)(r10);
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142BE8099));
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8098));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E3796;
    L_1411E3780:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E3780;
    L_1411E3796:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE8098));
    rax = F_14020ACA0_sub_1411E36E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(rax);
    r10 = (u64)(rcx + rdx*8);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1411E37F6;
    L_1411E37E0:;
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rdx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1411E37E0;
    rcx = (u64)(*(u16*)(rbx));
    L_1411E37F6:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E3816;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE8098));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1411E36E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_1411E3816:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    L_1411E3825:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E3844;
    rcx = (u64)(*(u16*)(rsi));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx + 8));
    L_1411E3844:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rbx + 8) = (u16)(rcx);
    return rax;
}

u64 sub_1411E39E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(rcx - 0x70);
    return rax;
}

u64 sub_1411E3AF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rbx) = (u16)(0x111ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0x112ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0x113ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(0x114ULL);
    return rax;
}

u64 sub_1411E4900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142F44C08));
    rax = F_1404E0910_sub_1411E4900(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_142BA6528));
    return rax;
}

u64 sub_1411E4F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u8*)(&g_rip_142F45146));
    rax = (u64)((u64)(&g_rip_1427ABAF0));
    rdx = (u64)(u32)(*(u8*)(&g_rip_142F45145));
    rbp = (u64)((u64)(&g_rip_1427BCBD8));
    r8 = (u64)(u32)(*(u8*)(&g_rip_142F45144));
    r9 = (u64)(u32)(*(u8*)(&g_rip_142F45143));
    { u8 _a = (u8)(*(u8*)(&g_rip_142F45132)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(u32)(*(u8*)(&g_rip_142F45142));
    r11 = (u64)(u32)(*(u8*)(&g_rip_142F45141));
    if (!zf) { rbp = (u64)(rax); }
    rax = (u64)(u32)(*(u8*)(&g_rip_142F45147));
    rbx = (u64)(u32)(*(u8*)(&g_rip_142F45140));
    rdi = (u64)(u32)(*(u16*)(&g_rip_142F4513E));
    rsi = (u64)(u32)(*(u16*)(&g_rip_142F4513C));
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_142F44D20));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1427BCBE8));
    return rax;
}

u64 sub_1411E5470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411E5730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + rdi + 0x4c) = (u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142BA64F0));
    L_1411E5740:;
    { u16 _a = (u16)(*(u16*)(r8 + rax*8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1411E575F;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1411E5740;
    rcx = (u64)((u64)(&g_rip_142F44C08));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1411E5730(rcx, rdx, r8, r9);
    L_1411E575F:;
    rdx = (u64)(*(u16*)(r8 + rdx*8 - 8));
    *(u16*)(r8 + rax*8) = (u16)(rdx);
    *(u16*)(&g_rip_142BA64F8) = (u16)((*(u16*)(&g_rip_142BA64F8)) - 1); zf = ((u16)(*(u16*)(&g_rip_142BA64F8)) == 0);
    rcx = (u64)((u64)(&g_rip_142F44C08));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1411E5730(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(&g_rip_142F44C80) = (u16)((*(u16*)(&g_rip_142F44C80)) + 1); zf = ((u16)(*(u16*)(&g_rip_142F44C80)) == 0);
    return rax;
}

u64 sub_1411E6AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BA64EC)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)(rdx + 0x71);
    if (!zf) goto L_1411E6B04;
    r8 = (u64)((long long)(short)(*(u16*)(&g_rip_142F44CBC)));
    L_1411E6B04:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0918)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BA64EC)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)(r9 + 5);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1411E4EC0_sub_1411E6AF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_1411E6C83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(*(u16*)(r15 + 0x18));
    rbx = (u64)(rax + rcx);
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15));
    rdi = (u64)(rcx*8);
    { u16 _a = (u16)(*(u16*)(rdi + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411E6F2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    r12 = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1411E7070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142F45148));
    rdi = (u64)(r8);
    rbx = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rsp + 0x28);
    return rax;
}

u64 sub_1411E708C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x28);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411E7190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142F45148));
    return rax;
}

u64 sub_1411E7200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142BA65A8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1411E72BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)((u64)(&g_rip_1427BCD60));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E72F6;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(&g_rip_142F4528C) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rcx = (u64)(u32)(rdx - 6);
    rax = F_1411E4EC0_sub_1411E72BE(rcx, rdx, r8, r9);
    L_1411E72F6:;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    r8 = (u64)(rsp + 0x28);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1427BCD70));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E7337;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(&g_rip_142F45281) = (u8)((u8)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 5);
    rcx = (u64)(u32)(rdx - 3);
    rax = F_1411E4EC0_sub_1411E72BE(rcx, rdx, r8, r9);
    L_1411E7337:;
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1411E7353(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142F45148));
    rbx = (u64)(r8);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r8 = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1427BCD90));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E740E;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)((u64)(&g_rip_1426D2DE0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E7403;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rsp + 0x28);
    rdx = (u64)((u64)(&g_rip_1426D2EC0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E73F8;
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E73F8:;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1411E7403:;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1411E740E:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x430ULL)));
    zf = ((u64)(rsp) == (u64)(0x430ULL)); cf = ((u64)(rsp) < (u64)(0x430ULL)); sf = ((u64)(((rsp) - (0x430ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rcx));
    *(u8*)(rdx) = (u8)(0ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rax = F_1411CEA20_sub_1411E7353(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1411E7449(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rsi = (u64)(rax);
    rax = F_1404F563B_sub_1411E7449(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    return rax;
}

u64 sub_1411E7B96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x15d5165ULL) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(0x457ULL);
    rcx = (u64)(rdi);
    rax = F_14020AD90_sub_1411E7B96(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(r12);
    rax = F_1404F5641_sub_1411E7B96(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1411E7BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x170);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rax = (u64)(u32)(0xffffffffULL);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x1c8) = (u16)((u32)(rax));
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rbp + 0x1b8) = (u16)((u32)(r13));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x1c0) = (u16)((u32)(r13));
    r8 = (u64)(u32)(0x200ULL);
    rax = F_1404FF610_sub_1411E7BE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rbp + 0x1c8);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x1b0) = (u16)((u32)(r13));
    r15 = (u64)(u32)((u32)(r13));
    rbx = (u64)(u32)((u32)(r13));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rbp + 0x1b8);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rbp + 0x1c0);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x1c8));
    r9 = (u64)(rbp + 0x1b0);
    *(u16*)(&g_rip_142F45284) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x1b8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1411E8C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411E8C4F;
    rax = (u64)(u32)(rdx + 1);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rsi + rax*4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rbx = (u64)(u32)((u32)(rdx)); }
    L_1411E8C4F:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411E8C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(r12);
    rax = F_1404F564D_sub_1411E8C60(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(r15 - 1);
    return F_1411E8C97_sub_1411E8C60(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x200ULL);
    return rax;
}

u64 sub_1411E8C78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x200ULL);
    r8 = (u64)(rbp);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(r12);
    rax = F_1404F564D_sub_1411E8C78(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(r15 - 1);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E8CB9;
    rdx = (u64)(rsi);
    L_1411E8CA0:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(rdx + 4);
    rcx = (u64)(u32)((u32)(rdi));
    { u8 _a = (u8)(*(u8*)(rbp + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rbx)); }
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbx = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411E8CA0;
    L_1411E8CB9:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x200);
    r8 = (u64)(u32)(0x400ULL);
    rax = F_1404FF610_sub_1411E8C78(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x3feULL);
    r8 = (u64)(rbp + 0x200);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(r12);
    rax = F_1404F564D_sub_1411E8C78(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(r13);
    rax = F_1404F5641_sub_1411E8C78(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rbx + 1);
    rdx = (u64)(u32)(*(u16*)(rsi + rax*4));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rsi + rax*4));
    rax = (u64)(*(u16*)(rbp + 0x640));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rbp + 0x648));
    *(u16*)(rax) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rbp + 0x650));
    *(u16*)(rax) = (u16)((u32)(r14));
    rax = (u64)(u32)(1ULL);
    goto L_1411E8D2D;
    rdx = (u64)(r12);
    rcx = (u64)(r13);
    rax = F_1404F5641_sub_1411E8C78(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411E8D2D:;
    rbx = (u64)(*(u16*)(rbp + 0x658));
    rsp = (u64)(rbp + 0x600);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) | (0x25066cfULL)));
    zf = ((u32)((((u32)(rdx)) | (0x25066cfULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0x25066cfULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0x43ULL);
    rax = (u64)(u32)((((u32)(rax)) - (0x48c28b44ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x48c28b44ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x48c28b44ULL)); sf = ((u32)((((u32)(rax)) - (0x48c28b44ULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_1411E8D55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x800) = (u16)(((i32)(*(u16*)(rcx + 0x800)) >> (1ULL & 0x3F)));
    zf = ((u16)(((i32)(*(u16*)(rcx + 0x800)) >> (1ULL & 0x3F))) == 0); sf = ((u16)(((i32)(*(u16*)(rcx + 0x800)) >> (1ULL & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411E93C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BA65AC) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_1411E942B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411E9430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x71) = (u8)(((i32)(*(u8*)(rax + 0x71)) >> (0x8bULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + 0x71)) >> (0x8bULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + 0x71)) >> (0x8bULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x19bd177ULL) + (cf ? 1 : 0)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1411E9456;
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BA65B0) = (u16)(0xffffffffULL);
    L_1411E9456:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E9491;
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(*(u16*)(&g_rip_142F45258));
    r8 = (u64)(rax + 0x10);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E947C;
    r8 = (u64)(rbx);
    L_1411E947C:;
    r9 = (u64)((u64)(&g_rip_142BA65B0));
    rdx = (u64)((u64)(&g_rip_1426D2FE0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E9496;
    L_1411E9491:;
    rbx = (u64)(u32)(1ULL);
    L_1411E9496:;
    rcx = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_1411E97F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142F45148));
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rbx = (u64)(u32)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1427BCD80));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E983A;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsp + 0x28);
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1411E983A:;
    rbx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E984F;
    rax = (u64)(u32)(0x80070057ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E984F:;
    { u8 _a = (u8)(*(u8*)(&g_rip_142F45281)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u16*)(rsp + 0x58) = (u16)(0ULL);
    if (!zf) goto L_1411E989E;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)((u64)(&g_rip_1427BCD60));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E989E;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_1411E80F0_sub_1411E97F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(7ULL);
    goto L_1411E98D0;
    L_1411E989E:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)((u64)(&g_rip_1427BCD70));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411E98DF;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_1411E7BE0_sub_1411E97F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(4ULL);
    L_1411E98D0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(r9 + 2);
    rax = F_1411E4EC0_sub_1411E97F0(rcx, rdx, r8, r9);
    L_1411E98DF:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rdx);
    rdx = (u64)(u32)(0x7fffffffULL);
    return rax;
}

u64 sub_1411E9B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E9BAD;
    rcx = (u64)(u32)(0xdULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09E0)))(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411E9BBA;
    L_1411E9BA7:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    L_1411E9BAD:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1411E9BBA:;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0368)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411E9BA7;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    return rax;
}

u64 sub_1411E9D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    xmm[4] = (u64)(*(u16*)(rdx + 4));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rdx));
    xmm[5] = (u64)(xmm[6]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1411E9F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142F45318));
    rdx = (u64)(u32)((u32)(rcx));
    r9 = (u64)((u64)(&g_rip_1427BD118));
    r8 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1411EA250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x420ULL)));
    zf = ((u64)(rsp) == (u64)(0x420ULL)); cf = ((u64)(rsp) < (u64)(0x420ULL)); sf = ((u64)(((rsp) - (0x420ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411EA480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    r8 = (u64)(u32)(8ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8430_sub_1411EA480(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    r8 = (u64)(u32)(8ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405B8430_sub_1411EA480(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411EA8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rdx));
    xmm[5] = (u64)(*(u16*)(rdx + 4));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1411EAE13(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx + 0x40) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EAE31;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411EAE13(rcx, rdx, r8, r9);
    L_1411EAE31:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = (u64)((u64)(&g_rip_1427BD410));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EAE58;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411EAE13(rcx, rdx, r8, r9);
    L_1411EAE58:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)((u64)(&g_rip_1427BD478));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EAE83;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C270C0));
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1411EAE13(rcx, rdx, r8, r9);
    L_1411EAE83:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(0xbbb100b0ULL);
    *(u8*)(rbx - 0xd9417) = (u8)(((*(u8*)(rbx - 0xd9417)) | ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0xd9417)) | ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0xd9417)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(((u32)(rsp)) - 1); zf = ((u32)((u32)(rsp)) == 0);
    return rax;
}

u64 sub_1411EAEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411EB200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) goto L_1411EB236;
    r9 = (u64)(u32)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411EB22C;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1411EB21E;
    L_1411EB214:;
    r9 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1411EB214;
    L_1411EB21E:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r9 = (u64)(u32)((u32)(rax)); }
    goto L_1411EB236;
    L_1411EB22C:;
    r9 = (u64)(u32)(0x40ULL);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r9));
    L_1411EB236:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u32 _d = (u32)((u32)(r9)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EB24A;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1411EB24A:;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_1411ECED0_sub_1411EB200(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EB274;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(rsi + 1);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*4);
    rax = F_1404FF610_sub_1411EB200(rcx, rdx, r8, r9);
    L_1411EB274:;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411EB4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x3b) = (u8)(((*(u8*)(r9 + 0x3b)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u16*)(rdx - 0x17) = (u16)(((*(u16*)(rdx - 0x17)) << ((u8)(rcx))));
    zf = ((u16)(((*(u16*)(rdx - 0x17)) << ((u8)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x17)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F468F8));
    r8 = (u64)((u64)(&g_rip_1427BD550));
    L_1411EB4E0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r11);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB4E0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F46958));
    r8 = (u64)((u64)(&g_rip_1427BD558));
    r14 = (u64)(u32)(2ULL);
    L_1411EB510:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r11);
    *(u16*)(rcx + 8) = (u16)((u16)(r14));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB510;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F469B8));
    r8 = (u64)((u64)(&g_rip_1427BD560));
    return rax;
}

u64 sub_1411EB5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_14277826C));
    L_1411EB600:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r11);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB600;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F46CB8));
    r8 = (u64)((u64)(&g_rip_1427BD5A0));
    L_1411EB630:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB630;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F46C88));
    r8 = (u64)((u64)(&g_rip_1427BD5B8));
    rsi = (u64)(u32)(0x201ULL);
    L_1411EB660:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rcx + 8) = (u16)((u16)(rsi));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB660;
    rcx = (u64)((u64)(&g_rip_142F46CD0));
    return rax;
}

u64 sub_1411EB67C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 - 0x40) = (u16)(((*(u16*)(rbx + rcx*4 - 0x40)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + rcx*4 - 0x40)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + rcx*4 - 0x40)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    r10 = (u64)((u64)(&g_rip_1425F38F4));
    return rax;
}

u64 sub_1411EB690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411EB690:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(r10);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r9));
    rdx = (u64)(rdx + 0x18);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB690;
    r8 = (u64)(u32)((u32)(rax));
    r10 = (u64)((u64)(&g_rip_1427BD5C8));
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_1411EB6B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411EB6C0:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(r10);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r9));
    rdx = (u64)(rdx + 0x18);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB6C0;
    r8 = (u64)(u32)((u32)(rax));
    r10 = (u64)((u64)(&g_rip_1427BD5D0));
    rdx = (u64)(rcx);
    L_1411EB6F0:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(r10);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r9));
    rdx = (u64)(rdx + 0x18);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB6F0;
    rdx = (u64)(u32)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1427AE060));
    L_1411EB711:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB711;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F46CE8));
    r8 = (u64)((u64)(&g_rip_1427BD5E0));
    L_1411EB740:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EB740;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F46D00));
    r8 = (u64)((u64)(&g_rip_1427BD5F0));
    return rax;
}

u64 sub_1411EB768(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    return rax;
}

u64 sub_1411EB780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x3b) = (u8)(((*(u8*)(r9 + 0x3b)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u16*)(rdx - 0x17) = (u16)(((*(u16*)(rdx - 0x17)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rdx - 0x17)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x17)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F46D18));
    r8 = (u64)((u64)(&g_rip_14279FE7C));
    rbx = (u64)(u32)(0x80ULL);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r14);
    return rax;
}

u64 sub_1411EB835(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x80) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x88) = (u16)(r8);
    *(u16*)(rcx + 0x90) = (u16)(7ULL);
    return rax;
}

u64 sub_1411ED830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x15d0613ULL) + (cf ? 1 : 0)));
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rcx + 0x18) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(r8);
    *(u16*)(rcx + 0x38) = (u16)(r8);
    *(u16*)(rcx + 0x30) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x40) = (u16)(rax);
    *(u16*)(rcx + 0x48) = (u16)(r8);
    *(u16*)(rcx + 0x58) = (u16)(r8);
    *(u16*)(rcx + 0x50) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x60) = (u16)(rax);
    *(u16*)(rcx + 0x68) = (u16)(r8);
    *(u16*)(rcx + 0x78) = (u16)(r8);
    *(u16*)(rcx + 0x70) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x80) = (u16)(rax);
    *(u16*)(rcx + 0x88) = (u16)(r8);
    *(u16*)(rcx + 0x98) = (u16)(r8);
    *(u16*)(rcx + 0x90) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xa0) = (u16)(rax);
    *(u16*)(rcx + 0xa8) = (u16)(r8);
    *(u16*)(rcx + 0xb8) = (u16)(r8);
    *(u16*)(rcx + 0xb0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xc0) = (u16)(rdx);
    *(u16*)(rcx + 0xc8) = (u16)(r8);
    *(u16*)(rcx + 0xd8) = (u16)(r8);
    *(u16*)(rcx + 0xd0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0xe0) = (u16)(rax);
    *(u16*)(rcx + 0xe8) = (u16)(r8);
    *(u16*)(rcx + 0xf8) = (u16)(r8);
    *(u16*)(rcx + 0xf0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x100) = (u16)(rdx);
    *(u16*)(rcx + 0x108) = (u16)(r8);
    return rax;
}

u64 sub_1411ED8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - (0x44000001ULL) - (cf ? 1 : 0)));
    *(u16*)(rcx + 0x110) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x120) = (u16)(rax);
    *(u16*)(rcx + 0x128) = (u16)(r8);
    *(u16*)(rcx + 0x138) = (u16)(r8);
    *(u16*)(rcx + 0x130) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x140) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BDEB0));
    *(u16*)(rcx + 0x148) = (u16)(r8);
    *(u16*)(rcx + 0x158) = (u16)(r8);
    *(u16*)(rcx + 0x150) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x160) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BDF18));
    *(u16*)(rcx + 0x168) = (u16)(r8);
    *(u16*)(rcx + 0x178) = (u16)(r8);
    *(u16*)(rcx + 0x170) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x180) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BDF80));
    *(u16*)(rcx + 0x188) = (u16)(r8);
    *(u16*)(rcx + 0x198) = (u16)(r8);
    *(u16*)(rcx + 0x190) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x1a0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427BDFE8));
    *(u16*)(rcx + 0x1a8) = (u16)(r8);
    *(u16*)(rcx + 0x1b8) = (u16)(r8);
    *(u16*)(rcx + 0x1b0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x1c0) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_1411EDA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1b8));
    rax = (u64)((u64)(&g_rip_1427BDF80));
    *(u16*)(rbx + 0x1a0) = (u16)(rax);
    return rax;
}

u64 sub_1411EDA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u16*)(0xd324e8fe418d4501) = (u16)((u32)(rax));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x198));
    rax = (u64)((u64)(&g_rip_1427BDF18));
    *(u16*)(rbx + 0x180) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EDA99;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C27158));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411EDA60(rcx, rdx, r8, r9);
    L_1411EDA99:;
    rcx = (u64)(*(u16*)(rbx + 0x178));
    rax = (u64)((u64)(&g_rip_1427BDEB0));
    *(u16*)(rbx + 0x160) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EDAC6;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C27190));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411EDA60(rcx, rdx, r8, r9);
    L_1411EDAC6:;
    rcx = (u64)(*(u16*)(rbx + 0x158));
    rdi = (u64)((u64)(&g_rip_1427BD410));
    return rax;
}

u64 sub_1411EDAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411EDAE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x138));
    *(u16*)(rbx + 0x120) = (u16)(rdi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EDB19;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411EDAE0(rcx, rdx, r8, r9);
    L_1411EDB19:;
    rcx = (u64)(*(u16*)(rbx + 0x118));
    rsi = (u64)((u64)(&g_rip_1427BDE48));
    *(u16*)(rbx + 0x100) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EDB46;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411EDAE0(rcx, rdx, r8, r9);
    L_1411EDB46:;
    rcx = (u64)(*(u16*)(rbx + 0xf8));
    *(u16*)(rbx + 0xe0) = (u16)(rdi);
    return rax;
}

u64 sub_1411EE660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(((rax) + (0xeULL)));
    zf = ((u64)(((rax) + (0xeULL))) == 0); sf = ((u64)(((rax) + (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rcx + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)((long long)(i32)((u32)(rdx)));
    r8 = (u64)(((r8) + (0xeULL)));
    zf = ((u64)(((r8) + (0xeULL))) == 0); sf = ((u64)(((r8) + (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411EE990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) goto L_1411EE9C6;
    r9 = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x15ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411EE9BC;
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1411EE9AE;
    L_1411EE9A4:;
    r9 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1411EE9A4;
    L_1411EE9AE:;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r9 = (u64)(u32)((u32)(rax)); }
    goto L_1411EE9C6;
    L_1411EE9BC:;
    r9 = (u64)(u32)(0x15ULL);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r9));
    L_1411EE9C6:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(r9)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411EE9DA;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1411EE9DA:;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1411EEBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_1411EEEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0x21b4ULL);
    { u64 _a = (u64)(r8), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1411EEFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1411EF08F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(r8 + 0xd8));
    return rax;
}

u64 sub_1411EF160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_1411EF370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411EF370:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(0xcULL);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF370;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F4E218));
    r8 = (u64)((u64)(&g_rip_1427BE090));
    L_1411EF3A0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(2ULL);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF3A0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F4E248));
    r8 = (u64)((u64)(&g_rip_1427BE098));
    return rax;
}

u64 sub_1411EF3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411EF3D0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF3D0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F4E260));
    r8 = (u64)((u64)(&g_rip_1427BE0A0));
    L_1411EF400:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF400;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F4E278));
    r8 = (u64)((u64)(&g_rip_1427BE0B0));
    return rax;
}

u64 sub_1411EF560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x3b) = (u8)(((*(u8*)(r9 + 0x3b)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rdx - 0x17) = (u8)(((*(u8*)(rdx - 0x17)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx - 0x17)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x17)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F53720));
    r8 = (u64)((u64)(&g_rip_1427BE128));
    L_1411EF580:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF580;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F53738));
    r8 = (u64)((u64)(&g_rip_1427BE140));
    L_1411EF5B0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF5B0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F53750));
    r8 = (u64)((u64)(&g_rip_1427BE150));
    return rax;
}

u64 sub_1411EF5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411EF5E0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF5E0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F53768));
    r8 = (u64)((u64)(&g_rip_1427BE168));
    L_1411EF610:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411EF610;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F53780));
    r8 = (u64)((u64)(&g_rip_1427BE178));
    return rax;
}

u64 sub_1411F15F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F15F0:;
    xmm[0] = (u64)(*(u16*)(rdx + rsi));
    rdx = (u64)(rdx + 0xc);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rcx + rdx - 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + rsi - 4));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1411F15F0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411F1A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = F_1411E9F60_sub_1411F1A30(rcx, rdx, r8, r9);
    rax = F_1411F3BD0_sub_1411F1A30(rcx, rdx, r8, r9);
    rax = F_1411F4CE0_sub_1411F1A30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411F1A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1411F3F80_sub_1411F1A70(rcx, rdx, r8, r9);
    rax = F_1411ECE80_sub_1411F1A70(rcx, rdx, r8, r9);
    rax = F_1411F2F30_sub_1411F1A70(rcx, rdx, r8, r9);
    rax = F_1411F0850_sub_1411F1A70(rcx, rdx, r8, r9);
    rax = F_1411F4A60_sub_1411F1A70(rcx, rdx, r8, r9);
    rax = F_1411F5970_sub_1411F1A70(rcx, rdx, r8, r9);
    rbx = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(u32)(0x6d8ULL);
    xmm[0] = (u64)(*(u16*)(rbx + 0x2f45710));
    rcx = (u64)(rbx + 0x2f63520);
    xmm[1] = (u64)(*(u16*)(rbx + 0x2f45720));
    rax = (u64)(rbx + 0x2f45710);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rdx = (u64)((u64)(&g_rip_142F453D0));
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x80));
    return rax;
}

u64 sub_1411F1B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x48000000) = (u8)(((*(u8*)(rax + 0x48000000)) + (0x8bULL) + (cf ? 1 : 0)));
    *(u8*)(rax + 0xf000000) = (u8)(((*(u8*)(rax + 0xf000000)) & (0x11ULL)));
    zf = ((u8)(((*(u8*)(rax + 0xf000000)) & (0x11ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0xf000000)) & (0x11ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0xf000000) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x90) = (u16)(((*(u16*)(rcx + 0x90)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0xa0) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142F631D0));
    xmm[0] = (u64)(*(u16*)(rbx + 0x2f63520));
    rax = (u64)(rbx + 0x2f63520);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx + 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x90));
    rax = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x90) = (u16)(xmm[1]);
    *(u16*)(rcx + 0xa0) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142F63278));
    rax = F_1404FEE30_sub_1411F1B00(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142F63950));
    r8 = (u64)(u32)(0x780ULL);
    rdx = (u64)((u64)(&g_rip_142F631D0));
    return rax;
}

u64 sub_1411F28A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411F2C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F2C50:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(r10);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r9));
    rdx = (u64)(rdx + 0x18);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F2C50;
    r8 = (u64)(u32)((u32)(rax));
    r10 = (u64)((u64)(&g_rip_1427BED20));
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_1411F2C78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F2C80:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(r10);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r9));
    rdx = (u64)(rdx + 0x18);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F2C80;
    rdx = (u64)(u32)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1427BED30));
    L_1411F2CA1:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F2CA1;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F47E60));
    r8 = (u64)((u64)(&g_rip_1427BED38));
    L_1411F2CD0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F2CD0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F47E78));
    r8 = (u64)((u64)(&g_rip_1427BED48));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r8);
    return rax;
}

u64 sub_1411F34F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1411F39A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F39A0:;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1411F39A0;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rcx = (u64)(u32)((u32)(rax)); }
    goto L_1411F39BC;
    rcx = (u64)(u32)(0x20ULL);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    L_1411F39BC:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    r8 = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F39D2;
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1411F39D2:;
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(rbx);
    rax = F_1411F3FE0_sub_1411F39A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F3A00;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r8 = (u64)(u32)((u32)(rdi));
    rax = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*8);
    rax = F_1404FF610_sub_1411F39A0(rcx, rdx, r8, r9);
    L_1411F3A00:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411F3C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x3b) = (u8)(((*(u8*)(r9 + 0x3b)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u16*)(rdx - 0x17) = (u16)(((*(u16*)(rdx - 0x17)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rdx - 0x17)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x17)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F45558));
    r10 = (u64)((u64)(&g_rip_1427BF030));
    L_1411F3CB0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r10);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F3CB0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F45570));
    r10 = (u64)((u64)(&g_rip_1427BF040));
    return rax;
}

u64 sub_1411F3CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F3CE0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r10);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F3CE0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142F45588));
    r10 = (u64)((u64)(&g_rip_1427BF050));
    rdx = (u64)(u32)((((u32)(rdx)) + (5ULL)));
    zf = ((u32)((((u32)(rdx)) + (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 8) = (u16)(r10);
    *(u16*)(rcx) = (u16)(5ULL);
    *(u16*)(rcx + 8) = (u16)((u16)(r9));
    *(u16*)(rcx + 0x10) = (u16)(r10);
    *(u16*)(rcx + 0x18) = (u16)(5ULL);
    *(u16*)(rcx + 0x20) = (u16)((u16)(r9));
    *(u16*)(rcx + 0x28) = (u16)(r10);
    *(u16*)(rcx + 0x30) = (u16)(5ULL);
    *(u16*)(rcx + 0x38) = (u16)((u16)(r9));
    return rax;
}

u64 sub_1411F4750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F4750:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(4ULL);
    *(u16*)(rax + 8) = (u16)((u16)(r9));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F4750;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F62078));
    r8 = (u64)((u64)(&g_rip_1427BF258));
    L_1411F4780:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(4ULL);
    *(u16*)(rax + 8) = (u16)((u16)(r9));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F4780;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F620D8));
    r8 = (u64)((u64)(&g_rip_1427BF268));
    r11 = (u64)(u32)(0x280ULL);
    L_1411F47B1:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)((u16)(r11));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F47B1;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F620F0));
    r8 = (u64)((u64)(&g_rip_1427BF278));
    r10 = (u64)(u32)(0x201ULL);
    L_1411F47E0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)((u16)(r10));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F47E0;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F62108));
    r8 = (u64)((u64)(&g_rip_1427BF280));
    return rax;
}

u64 sub_1411F4900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r10));
    rdx = (u64)(rdx + 0x18);
    return rax;
}

u64 sub_1411F4920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    cf = 0;
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)((u16)(r10));
    rax = (u64)(rax + 0x18);
    return rax;
}

u64 sub_1411F4940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx*4 + 5) = (u16)(((*(u16*)(rbp + rcx*4 + 5)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + rcx*4 + 5)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx*4 + 5)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xa9ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx + 0x281) = (u16)(((*(u16*)(rbx + 0x281)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 0x281)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x281)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    L_1411F4950:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)((u16)(rbx));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F4950;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F621C8));
    r8 = (u64)((u64)(&g_rip_1427BF300));
    L_1411F4980:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)((u16)(r11));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F4980;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F621E0));
    r8 = (u64)((u64)(&g_rip_1427BF318));
    L_1411F49B0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)((u16)(r11));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F49B0;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F621F8));
    r8 = (u64)((u64)(&g_rip_1427BF338));
    return rax;
}

u64 sub_1411F4A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F4A10:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(4ULL);
    *(u16*)(rax + 8) = (u16)((u16)(r11));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F4A10;
    rax = (u64)((u64)(&g_rip_142F62270));
    rdx = (u64)((u64)(&g_rip_1427BF370));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rax - 8) = (u16)(rdx);
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)((u16)(r10));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411F4E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1411F4E80:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(0x13ULL);
    *(u16*)(rax + 8) = (u16)((u16)(r9));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x13ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F4E80;
    rax = (u64)((u64)(&g_rip_142F62678));
    r8 = (u64)(u32)((u32)(rcx));
    rdx = (u64)(rax);
    r10 = (u64)((u64)(&g_rip_1427BF6F0));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(r10);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r9));
    rdx = (u64)(rdx + 0x18);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411F4EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rdx - 8) = (u16)(r10);
    *(u16*)(rdx) = (u16)(r9);
    *(u16*)(rdx + 8) = (u16)((u16)(r9));
    rdx = (u64)(rdx + 0x18);
    return rax;
}

u64 sub_1411F4F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x66) = (u8)(((*(u8*)(rsi + 0x66)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x66)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x66)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    return rax;
}

u64 sub_1411F5080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rax));
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    return rax;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    return rax;
}

u64 sub_1411F50C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r9);
    *(u16*)(rcx) = (u16)(4ULL);
    *(u16*)(rcx + 8) = (u16)((u16)(r8));
    return rax;
}

u64 sub_1411F5180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx - 8) = (u16)(r9);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)((u16)(r10));
    rcx = (u64)(rcx + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411F5860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1411F5A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1411F5C4D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x18));
    xmm[0] = (u64)(0);
    rcx = (u64)(rcx + 0x10);
    *(u16*)(rcx + rax - 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1411F5F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142F63058));
    rdx = (u64)(u32)((u32)(rcx));
    r9 = (u64)((u64)(&g_rip_1427BFBF8));
    r8 = (u64)(u32)(1ULL);
    L_1411F5F60:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r9);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)((u16)(r8));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F5F60;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F63070));
    r9 = (u64)((u64)(&g_rip_1427BFC10));
    L_1411F5F90:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r9);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)((u16)(r8));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F5F90;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_142F63088));
    r9 = (u64)((u64)(&g_rip_1427BF248));
    L_1411F5FC0:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax - 8) = (u16)(r9);
    *(u16*)(rax) = (u16)(4ULL);
    *(u16*)(rax + 8) = (u16)((u16)(r8));
    rax = (u64)(rax + 0x18);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F5FC0;
    rax = (u64)((u64)(&g_rip_142F630E8));
    return rax;
}

u64 sub_1411F6410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1411F6700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142C272B0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_1411F6700(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1411F6700(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(&g_rip_142F87900) = (u16)(rbp);
    return rax;
}

u64 sub_1411F6770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5e) = (u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(u32)(*(u8*)(rsp + 0x70));
    if (!zf) goto L_1411F6799;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)((u32)(rdi));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rax = F_1411F60D0_sub_1411F6770(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_1411F6799:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)(*(u16*)(rax + rcx*4));
    rax = (u64)(u32)(r10 + 1);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdx))));
    *(u16*)(r14) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rdi))));
    r8 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xfULL)));
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (*(u16*)(rbx))));
    zf = ((u64)(((r8) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(r8 + 0xf);
    rbx = (u64)(((rbx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r8)));
    zf = ((u64)(rbx) == (u64)(r8)); cf = ((u64)(rbx) < (u64)(r8)); sf = ((u64)(((rbx) - (r8))) >> (63)) & 1; of = 0;
    rbx = (u64)(((long long)(rbx) * (long long)(rsi)));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1411F67EC;
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1404FF610_sub_1411F6770(rcx, rdx, r8, r9);
    L_1411F67EC:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x30));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx));
    r12 = (u64)(u32)((u8)(r8));
    r15 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1411F6969(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1411F6978;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x2710ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F6978;
    *(u8*)(rbx + 0x36) = (u8)(1ULL);
    L_1411F6978:;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1411F6990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdx + rdx*2);
    rdi = (u64)(rax + rcx*8);
    rax = (u64)(u32)(rdx + 1);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    rax = (u64)(u32)(*(u8*)(rbx + 0x34));
    return rax;
}

u64 sub_1411F69E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)((u32)(rcx));
    rsi = (u64)(rdx);
    *(u16*)(rdx) = (u16)(0ULL);
    rax = F_1411F6590_sub_1411F69E0(rcx, rdx, r8, r9);
    rcx = (u64)(((long long)(rbx) * (long long)(0x38ULL)));
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1411F6800_sub_1411F69E0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142F87908));
    rbx = (u64)(rax);
    rax = F_140210680_sub_1411F69E0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F6A36;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi) = (u16)((u32)(rcx));
    L_1411F6A36:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1411F6A38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1411F6B2F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 + 0x24) = (u16)((u32)(rbp));
    *(u16*)(r8 + 0x20) = (u16)((u32)(rdx));
    rax = F_140210680_sub_1411F6B2F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1411F6C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_1411F6590_sub_1411F6C10(rcx, rdx, r8, r9);
    rcx = (u64)(((long long)(rbx) * (long long)(0x38ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1411F6270_sub_1411F6C10(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142F87908));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140210680_sub_1411F6C10(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_1411F6590_sub_1411F6C10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1411F6DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = F_1411F6590_sub_1411F6DA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1427BFCE8));
    *(u16*)(rsp + 0x98) = (u16)(rbx);
    rsi = (u64)(rax);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_1411F70D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rcx);
    { u16 _d = (u16)(*(u16*)(rcx + 0x24)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r9 = (u64)(rax + rax*2);
    rax = (u64)(u32)(*(u8*)(rcx + 0x34));
    r10 = (u64)(*(u16*)(r8 + r9*8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdx))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r11 + 0x20))));
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xfULL)));
    rax = (u64)(u32)((u32)(rdx));
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r11 + 0x34));
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r10 + 0xf);
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (r10)));
    zf = ((u64)(rax) == (u64)(r10)); cf = ((u64)(rax) < (u64)(r10)); sf = ((u64)(((rax) - (r10))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411F7120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    r13 = (u64)(*(u16*)(rcx + 8));
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(r13);
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1411F7165;
    L_1411F7150:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rcx = (u64)(((rcx) + (r13)));
    zf = ((u64)(((rcx) + (r13))) == 0); sf = ((u64)(((rcx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1411F6060_sub_1411F7120(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1411F7150;
    L_1411F7165:;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(r10);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F719B;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    rdx = (u64)(u32)(r10 + 8);
    rcx = (u64)(((long long)(rdi) * (long long)(0x38ULL)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    r8 = (u64)(rsi);
    rax = F_14020ACA0_sub_1411F7120(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(rax);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1411F719B:;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1411F770B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x75) = (u8)(((*(u8*)(rbp - 0x75)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rcx - 0x75) = (u8)((((u8)(*(u8*)(rcx - 0x75)) << ((0xf8ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x75)) >> ((8 - ((0xf8ULL) & 7)) & 7))));
    rdi = (u64)(((long long)(rdi) * (long long)(r14)));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411F7726;
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rdi); return *(u64*)&_fr; })());
    return F_1411F773E_sub_1411F770B(rcx, rdx, r8, r9);
    L_1411F7726:;
    rax = (u64)(rdi);
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411F790F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    xmm[3] = (u64)(0);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1411F7927;
    xmm[3] = (u64)(([&](){ double _fr = (double)(long long)(rsi); return *(u64*)&_fr; })());
    goto L_1411F793C;
    L_1411F7927:;
    rax = (u64)(rsi);
    rsi = (u64)(u32)((((u32)(rsi)) & (1ULL)));
    zf = ((u32)((((u32)(rsi)) & (1ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rsi)));
    zf = ((u64)(((rax) | (rsi))) == 0); sf = ((u64)(((rax) | (rsi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_1411F793C:;
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rdx = (u64)((u64)(&g_rip_1427BFE78));
    r8 = (u64)(r14);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(xmm[3]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142F87970)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142F87938));
    return rax;
}

u64 sub_1411F7A0F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1a2f994ULL) + (cf ? 1 : 0)));
    r8 = (u64)((u64)(&g_rip_142C273A9));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F7A35;
    L_1411F7A20:;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    rdi = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411F7A20;
    L_1411F7A35:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_1411F7A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_142F87938));
    rdx = (u64)(*(u16*)(r8));
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(r8) = (u16)(rax);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1411F8068(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)((u64)(&g_rip_1427C0AA8));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)((u64)(&g_rip_1427C1200));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_1411F8858(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (1ULL)));
    zf = ((u64)(((rax) & (1ULL))) == 0); sf = ((u64)(((rax) & (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411F88E5;
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_1402983F0_sub_1411F8858(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(0x8000000000000000ULL);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    L_1411F88E5:;
    r9 = (r9 & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    rax = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_140228380_sub_1411F8858(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1411F9674(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_14125C83C_sub_1411F9674(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    goto L_1411F9698;
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    L_1411F9698:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x100));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1407668A0_sub_1411F9674(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_141249ED0_sub_1411F9674(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1411F9719;
    rax = F_1407668A0_sub_1411F9674(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412441C0_sub_1411F9674(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx + rax));
    return F_1411F9979_sub_1411F9674(rcx, rdx, r8, r9);
    L_1411F9719:;
    rax = F_1407668A0_sub_1411F9674(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = F_141243520_sub_1411F9674(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1411F981C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1411F9826;
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    L_1411F9826:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1411F9845;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14022A510_sub_1411F981C(rcx, rdx, r8, r9);
    return F_1411F9979_sub_1411F981C(rcx, rdx, r8, r9);
    L_1411F9845:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14022A510_sub_1411F981C(rcx, rdx, r8, r9);
    return F_1411F9979_sub_1411F981C(rcx, rdx, r8, r9);
    return F_1411F9977_sub_1411F981C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    rcx = (u64)(*(u16*)(rsp + 0x100));
    rax = F_141241C80_sub_1411F981C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rax = F_1407668A0_sub_1411F981C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rax = F_141245250_sub_1411F981C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*4);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rax);
    rax = F_14022A510_sub_1411F981C(rcx, rdx, r8, r9);
    return F_1411F9979_sub_1411F981C(rcx, rdx, r8, r9);
    return F_1411F9977_sub_1411F981C(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
