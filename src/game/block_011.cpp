#include "wow/types.h"

namespace wow {

extern void T_sub_1402C3070(void*);
void sub_1402C3070(u8* p) { T_sub_1402C3070(p + (32)); }

extern void T_sub_140B23A80(void*);
void sub_140B23A80(u8* p) { T_sub_140B23A80(p + (32)); }
extern void T_sub_140B36390(void*);
void sub_140B36390(u8* p) { T_sub_140B36390(p + (32)); }
extern void T_sub_1417AA9E0(void*);
void sub_1417AA9E0(u8* p) { T_sub_1417AA9E0(p + (32)); }
extern void T_sub_1424E8530(void*);
void sub_1424E8530(u8* p) { T_sub_1424E8530(p + (32)); }

extern u32 T_sub_1402EA140(void*);
u32 sub_1402EA140(u8* p) { if (*(*reinterpret_cast<u8**>(p + 0x18) + 0x3be)) return 0; return T_sub_1402EA140(p); }

u32 sub_1402E7B70(void* a, u8* b) { return *reinterpret_cast<u64*>(b + 8) ? 0x17 : 0; }

extern u8 g_sub_1402F4490; extern void A_sub_1402F4490(void*); extern void B_sub_1402F4490(void*, void*);
void sub_1402F4490(u8* p) { u8* o = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x18) + 0x7c0); *reinterpret_cast<u32*>(o + 0x30) = 2; A_sub_1402F4490(o); B_sub_1402F4490(p, &g_sub_1402F4490); }

extern u8 vt_sub_1402C90F0;
void* sub_1402C90F0(void** p) { *p = &vt_sub_1402C90F0; return p; }

extern u8 vt_sub_140AA7EB0;
void* sub_140AA7EB0(void** p) { *p = &vt_sub_140AA7EB0; return p; }
extern u8 vt_sub_142227430;
void* sub_142227430(void** p) { *p = &vt_sub_142227430; return p; }

extern void A_sub_1402EA120(void*); extern void B_sub_1402EA120(void*);
void sub_1402EA120(u8* p) { if (*(*reinterpret_cast<u8**>(p + 0x18) + 0x3be)) A_sub_1402EA120(p); else B_sub_1402EA120(p); }

extern u32 A_sub_1402D0D70(void*, u32, void*);

extern void* A_sub_1402F5BE0(u32); extern u8 g_sub_1402F5BE0; extern void B_sub_1402F5BE0(void*, void*, void*, void*);
void sub_1402F5BE0(void* a, void* b) { B_sub_1402F5BE0(A_sub_1402F5BE0(1), &g_sub_1402F5BE0, a, b); }

extern u8 g_sub_1402F5C80; extern void A_sub_1402F5C80(void*, void*, void*, void*);

u32 sub_1402EA160(void* a, void* b, void* c, u64* d, long long e) { *d = 0; if (e < 0) return 0xfffffffe; return 0; }

extern u32 A_sub_1402DB520(u32); extern void* g_sub_1402DB520;

u8* sub_1402C3AB0(u8* p, u64* b, u64* c) { u8* r9 = p + 0xe118; u8* r10 = r9 + 0xe10; while (r9 != r10) { if (b[0] == *reinterpret_cast<u64*>(r9 + 8) && b[1] == *reinterpret_cast<u64*>(r9 + 0x10)) return r9; if (c[0] || c[1]) { if (c[0] == *reinterpret_cast<u64*>(r9 + 0x18) && c[1] == *reinterpret_cast<u64*>(r9 + 0x20)) return r9; } r9 += 0x48; } return 0; }

extern i32 A_sub_1402F5C20(void*, void*);
i32 sub_1402F5C20(u8* p, u64 b) { struct { u8* p; u64 c; u64 m; } s = {p, 0, b}; i32 r = A_sub_1402F5C20(&s, (void*)&sub_1402F5C20); if (r != -1 && s.m) { if (s.m == s.c) *(s.p - 1) = 0; else *s.p = 0; } return r; }



extern void T_sub_1402D0DA0(void*, void*, void*, void*); void sub_1402D0DA0(u8* p, u8* d) { *reinterpret_cast<void**>(p + 0x18) = d; T_sub_1402D0DA0(d + 0x478, *reinterpret_cast<void**>(d + 0x480), p, p + 0x38); }

u64 sub_1402D25A0(u64* p, u64, u64 c) { return *p % c; }



extern void (**g_sub_1402DC6A0)(u64, u64, u64, u64); void sub_1402DC6A0(u64 a, u64 b, u64 c, u64 d) { g_sub_1402DC6A0[0x14](a, b, c, d); }

extern void (**g_sub_1402DCF40)(u64, u64, u64, u64); void sub_1402DCF40(u64 a, u64 b, u64 c, u64 d) { g_sub_1402DCF40[0x12](a, b, c, d); }

extern void T_sub_1402E2D10(u64, u64, u8*, u64); void sub_1402E2D10(u64 a, u64 b, u8* c, u64 d) { if (!d) { d = (u64)-1; do { ++d; } while (c[d]); } T_sub_1402E2D10(a, b, c, d); }


void sub_1402E92B0(void* a, u8* b) { *reinterpret_cast<void**>(b) = a; *reinterpret_cast<u32*>(b + 8) = 0; *reinterpret_cast<u64*>(b + 0x10) = 0; }

u32 sub_1402E9DB0(u8* p) { u32 n = 0; while (p) { p = *reinterpret_cast<u8**>(p + 0x28); ++n; } return n; }

extern i32 A_sub_1402D2420(u8*, u32, void*, u32, void*); extern void B_sub_1402D2420(u8*); i32 sub_1402D2420(u8* p, void* b, u32 c, void* d) { if (p[0x18a]) return 8; i32 r = A_sub_1402D2420(p, 0, b, c, d); if (r <= 0) B_sub_1402D2420(p); return r; }




u32 sub_1402F7020(u8 c, u8** p) { *(*p)++ = c; return c; }

u8 sub_1402F9140(u8* p, u32* d) { if (p && (p[0] & 1) && *reinterpret_cast<u64*>(p + 8) && *reinterpret_cast<u32*>(p + 0x10) > 0) (*d)++; return 1; }

extern u8 g_sub_1402FC9E0; extern void A_sub_1402FC9E0(void*, void*, void*, void*, void*, void*); void sub_1402FC9E0(void* a, void* b, void* c, void* d, void* e) { A_sub_1402FC9E0(&g_sub_1402FC9E0, a, b, c, d, e); }

u8 sub_1402C5FB0(u8* p, u64* q) { u64 hi = q[1]; if ((u8)(hi >> 0x3a) == 0) return 0; u64 lo = q[0]; u8* a = p + 0xef40; for (u32 i = 0; i < 0x20; ++i, a += 0x10) { if (lo == *reinterpret_cast<u64*>(a) && hi == *reinterpret_cast<u64*>(a + 8)) return 1; } return 0; }

extern u32 A_sub_1402D0D70(u8*, u64, u64*); u32 sub_1402D0D70(u8* p, u32, u64 c, u64 d) { if (!p) return 0x2b; return A_sub_1402D0D70(p, c, &d); }

extern void A_sub_1402D25B0(u8*, u8*, u32); extern void T_sub_1402D25B0(u8*); void sub_1402D25B0(u8* p) { u8* c = *reinterpret_cast<u8**>(p + 0x18); if (c) A_sub_1402D25B0(c + 0x478, p + 0x38, 0); *reinterpret_cast<u64*>(p + 0x18) = 0; T_sub_1402D25B0(p); }

extern u64 A_sub_1402D5CF0(u8*, u8*, u8*, u8*); void sub_1402D5CF0(u8* a, u8*, u8* c, u8* d) { u8 x; do { x = 0; } while (A_sub_1402D5CF0(d, a, c, &x) == (u64)-2); }

u64 sub_1402E7B50(u64 a, u8* q, u64 c, u64 d) { if (!d) return 0; u8* p = *reinterpret_cast<u8**>(q + 8); auto vt = *reinterpret_cast<u64 (*const**)(u64, u8*, u64, u64)>(p); return vt[3](a, p, c, d); }

extern u8 a_sub_1402E8580; extern u8 b_sub_1402E8580; extern void A_sub_1402E8580(u64, void*, u64); u32 sub_1402E8580(u64 a, u8* q) { u64 r = *reinterpret_cast<u64*>(q + 0x20); if (r) { A_sub_1402E8580(a, &a_sub_1402E8580, r); return 0x3d; } A_sub_1402E8580(a, &b_sub_1402E8580, 0); return 0x3d; }

extern void (*T_sub_1402E9320)(u8*); void sub_1402E9320(u64* p, u8* q) { u8* c = *reinterpret_cast<u8**>(q + 0x18); if (c) reinterpret_cast<void (*)(u8*)>(p[3])(c); *reinterpret_cast<u64*>(q + 0x18) = 0; *reinterpret_cast<u64*>(q + 0x20) = 0; T_sub_1402E9320(q); }

extern u8 a_sub_1402E9D80; extern u8 b_sub_1402E9D80; extern u8 c_sub_1402E9D80; extern void A_sub_1402E9D80(u64, u32, void*, void*, void*); void sub_1402E9D80(u64 a) { A_sub_1402E9D80(a, 7, &a_sub_1402E9D80, &b_sub_1402E9D80, &c_sub_1402E9D80); }

extern u8 a_sub_1402F5880; extern i32 A_sub_1402F5880(u8**, void*, u8*, u8*); extern void B_sub_1402F5880(u8*); u32 sub_1402F5880(u8* p, u8* q, u8* r) { u8* s = p; u8 f = 0; if (A_sub_1402F5880(&s, &a_sub_1402F5880, q, r) != -1 || f) { B_sub_1402F5880(s); return 1; } return 0; }

extern u8 a_sub_1402F5C80; extern void A_sub_1402F5C80(u8**, void*, u8*, u8*); void sub_1402F5C80(u8* p, u8* q, u8* r) { A_sub_1402F5C80(&p, &a_sub_1402F5C80, q, r); *p = 0; }

void sub_1402C7D90(u8* p, u64* q, u8 r) { u8* a = p + 0x220; for (u32 i = 0; i < 0x64; ++i, a += 0x240) { if (q[0] == *reinterpret_cast<u64*>(a) && q[1] == *reinterpret_cast<u64*>(a + 8)) { p[(u64)i * 0x240 + 0x23c] |= r; return; } } }

extern u32 A_sub_1402DB520(u32); extern u8* h_sub_1402DB520; u32 sub_1402DB520(u64 a, u64 b, u32 c) { if (A_sub_1402DB520(0)) return 2; auto vt = *reinterpret_cast<u32 (*const**)(u64, u64, u32)>(h_sub_1402DB520); return vt[0xc](a, b, c); }

u32 sub_1402C4C70(u8* p) { u8* q = p + 0xe128; for (u32 i = 0; i < 0x32; i += 5, q += 0x168) { if (!(*reinterpret_cast<u64*>(q) >> 0x3a)) return i; if (!(*reinterpret_cast<u64*>(q + 0x48) >> 0x3a)) return i + 1; if (!(*reinterpret_cast<u64*>(q + 0x90) >> 0x3a)) return i + 2; if (!(*reinterpret_cast<u64*>(q + 0xd8) >> 0x3a)) return i + 3; if (!(*reinterpret_cast<u64*>(q + 0x120) >> 0x3a)) return i + 4; } return 0x32; }

void sub_1402C9240(u8* c) {
    u8* p = *(u8**)(c + 8);
    (*(void(**)(u8*))(*(u8**)p + 8))(p);
}

void F1_sub_1402CE520(u8*, u8);
void sub_1402CE520(u8* c) { F1_sub_1402CE520(c, 1); }

u64 F_14020AD90_sub_1402C150A(u64, u64, u64, u64);
u64 F_1402C13A0_sub_1402C15D0(u64, u64, u64, u64);
u64 F_1402C14B0_sub_1402C15D0(u64, u64, u64, u64);
extern u8 g_rip_142B8DA90;
u64 F_14020B4F0_sub_1402C1E3A(u64, u64, u64, u64);
u64 F_1409BBED0_sub_1402C1E3A(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_1402C1E3A(u64, u64, u64, u64);
u64 F_1409BC090_sub_1402C1E3A(u64, u64, u64, u64);
u64 F_140A53170_sub_1402C1E3A(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1402C1E3A(u64, u64, u64, u64);
u64 F_14161A1A0_sub_1402C1E3A(u64, u64, u64, u64);
extern u8 g_rip_1425F39A0;
u64 F_14020B4F0_sub_1402C1F40(u64, u64, u64, u64);
u64 F_14050EA10_sub_1402C1F40(u64, u64, u64, u64);
u64 F_140962600_sub_1402C1F40(u64, u64, u64, u64);
u64 F_1409BBED0_sub_1402C1F40(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_1402C1F40(u64, u64, u64, u64);
u64 F_1409BC090_sub_1402C1F40(u64, u64, u64, u64);
u64 F_140A53170_sub_1402C1F40(u64, u64, u64, u64);
u64 F_140A55EF0_sub_1402C1F40(u64, u64, u64, u64);
u64 F_140B85ED0_sub_1402C1F40(u64, u64, u64, u64);
u64 F_14161A1A0_sub_1402C1F40(u64, u64, u64, u64);
u64 F_1402C21D5_sub_1402C2220(u64, u64, u64, u64);
u64 F_140A55E60_sub_1402C2220(u64, u64, u64, u64);
u64 F_140B85ED0_sub_1402C2220(u64, u64, u64, u64);
u64 F_1402C2B6E_sub_1402C2D22(u64, u64, u64, u64);
u64 F_141041E50_sub_1402C3042(u64, u64, u64, u64);
u64 F_1416064E0_sub_1402C3042(u64, u64, u64, u64);
u64 F_141041E20_sub_1402C3130(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1402C3F20(u64, u64, u64, u64);
u64 F_1402C4432_sub_1402C4385(u64, u64, u64, u64);
u64 F_1402C3AB0_sub_1402C6040(u64, u64, u64, u64);
extern u8 g_rip_1425F39E8;
u64 F_1402C782F_sub_1402C731D(u64, u64, u64, u64);
extern u8 g_rip_1402C6A30;
u64 F_14051CFD0_sub_1402C8340(u64, u64, u64, u64);
u64 F_141041E20_sub_1402C8340(u64, u64, u64, u64);
u64 F_140209E60_sub_1402C9336(u64, u64, u64, u64);
u64 F_14050E694_sub_1402C9336(u64, u64, u64, u64);
extern u8 g_rip_1425D00D0;
extern u8 g_rip_1425F3BD0;
extern u8 g_rip_142CAC978;
extern u8 g_rip_142CAC980;
extern u8 g_rip_1425F3C30;
u64 F_140209E60_sub_1402C9AF0(u64, u64, u64, u64);
u64 F_1402C9350_sub_1402C9AF0(u64, u64, u64, u64);
u64 F_1402C9950_sub_1402C9AF0(u64, u64, u64, u64);
extern u8 g_rip_1425D0018;
extern u8 g_rip_1425D0240;
extern u8 g_rip_142CAC908;
extern u8 g_rip_142CAC940;
extern u8 g_rip_142CAC970;
extern u8 g_rip_1425F3E50;
u64 F_1402CCC10_sub_1402CADF0(u64, u64, u64, u64);
extern u8 g_rip_1402CBB10;
extern u8 g_rip_1425D0228;
u64 F_140209E60_sub_1402CB6B0(u64, u64, u64, u64);
u64 F_1402CB5EA_sub_1402CB6B0(u64, u64, u64, u64);
extern u8 g_rip_1425CFFF0;
extern u8 g_rip_1425D0020;
extern u8 g_rip_142CAC938;
extern u8 g_rip_1425D0170;
extern u8 g_rip_1425D0238;
extern u8 g_rip_1402CBB70;
extern u8 g_rip_1425D0230;
u64 F_1402C9CC0_sub_1402CBFA0(u64, u64, u64, u64);
extern u8 g_rip_1425D01A8;
extern u8 g_rip_1425D0248;
u64 F_1402C9CC0_sub_1402CC0B0(u64, u64, u64, u64);
extern u8 g_rip_1425F3C08;
u64 F_1404FCD2C_sub_1402CCB30(u64, u64, u64, u64);
extern u8 g_rip_1425F3C20;
u64 F_1404FCD2C_sub_1402CCB50(u64, u64, u64, u64);
u64 F_1402CE471_sub_1402CE380(u64, u64, u64, u64);
u64 F_1402D1100_sub_1402CE380(u64, u64, u64, u64);
extern u8 g_rip_1425F40E8;
u64 F_1402CE46C_sub_1402CE3E2(u64, u64, u64, u64);
u64 F_1402D0DA0_sub_1402CE3E2(u64, u64, u64, u64);
u64 F_1402E2E00_sub_1402CE3E2(u64, u64, u64, u64);
u64 F_1402E40C0_sub_1402CE3E2(u64, u64, u64, u64);
u64 F_1402CE46C_sub_1402CE443(u64, u64, u64, u64);
u64 F_1402E34E0_sub_1402CE443(u64, u64, u64, u64);
u64 F_1402CE46C_sub_1402CE45D(u64, u64, u64, u64);
extern u8 g_rip_142CAC990;
extern u8 g_rip_142B7A1A0;
extern u8 g_rip_142B7A1A8;
extern u8 g_rip_142B7A1B8;
u64 F_1402E8FA0_sub_1402D1226(u64, u64, u64, u64);
u64 F_1402E9040_sub_1402D1226(u64, u64, u64, u64);
extern u8 g_rip_1425D0FC8;
u64 F_1402D142C_sub_1402D136E(u64, u64, u64, u64);
u64 F_1402DABB0_sub_1402D136E(u64, u64, u64, u64);
u64 F_1402E9040_sub_1402D136E(u64, u64, u64, u64);
u64 F_1402F0030_sub_1402D136E(u64, u64, u64, u64);
u64 F_1402F2090_sub_1402D136E(u64, u64, u64, u64);
u64 F_1402E8B70_sub_1402D140B(u64, u64, u64, u64);
u64 F_1402E8B70_sub_1402D1A9D(u64, u64, u64, u64);
u64 F_1402E9040_sub_1402D1A9D(u64, u64, u64, u64);
u64 F_1402D1560_sub_1402D23D0(u64, u64, u64, u64);
u64 F_1402D3C60_sub_1402D23D0(u64, u64, u64, u64);
u64 F_1402D50DA_sub_1402D50E0(u64, u64, u64, u64);
extern u8 g_rip_1425F4740;
u64 F_1402D7060_sub_1402D5E60(u64, u64, u64, u64);
u64 F_1402E7490_sub_1402D5E60(u64, u64, u64, u64);
u64 F_140538DDC_sub_1402D69B0(u64, u64, u64, u64);
u64 F_140227F80_sub_1402D6AD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402D6AD0(u64, u64, u64, u64);
extern u8 g_rip_1402D9680;
extern u8 g_rip_1425E2290;
extern u8 g_rip_1425F4A44;
extern u8 g_rip_1425F4A50;
extern u8 g_rip_1425F4AD8;
extern u8 g_rip_142B7A1C0;
u64 F_1402D9800_sub_1402D940E(u64, u64, u64, u64);
u64 F_1402F59E0_sub_1402D940E(u64, u64, u64, u64);
u64 F_1402F71F0_sub_1402D940E(u64, u64, u64, u64);
u64 F_1402F8190_sub_1402D940E(u64, u64, u64, u64);
u64 F_14051CFD0_sub_1402D940E(u64, u64, u64, u64);
u64 F_14053952C_sub_1402D940E(u64, u64, u64, u64);
u64 F_1405396D4_sub_1402D940E(u64, u64, u64, u64);
u64 F_14054F74C_sub_1402D940E(u64, u64, u64, u64);
u64 F_1402D9FD0_sub_1402D9E90(u64, u64, u64, u64);
u64 F_1402F8A80_sub_1402D9E90(u64, u64, u64, u64);
u64 F_1402DA610_sub_1402DA510(u64, u64, u64, u64);
u64 F_1402DAFB7_sub_1402DAFC0(u64, u64, u64, u64);
u64 F_1402E8620_sub_1402DAFC0(u64, u64, u64, u64);
u64 F_1402E85E0_sub_1402DB3F0(u64, u64, u64, u64);
u64 F_1402E8620_sub_1402DB3F0(u64, u64, u64, u64);
u64 F_1882DB3F5_sub_1402DB3F0(u64, u64, u64, u64);
extern u8 g_rip_142B7A1D0;
u64 F_1402DB596_sub_1402DB60B(u64, u64, u64, u64);
u64 F_1402E8620_sub_1402DCF20(u64, u64, u64, u64);
extern u8 g_rip_1425F4D88;
extern u8 g_rip_142B7A1D8;
u64 F_1402D4510_sub_1402DD0D0(u64, u64, u64, u64);
u64 F_1402DD0AF_sub_1402DD0D0(u64, u64, u64, u64);
u64 F_1402E7400_sub_1402DD0D0(u64, u64, u64, u64);
u64 F_1402FBFF0_sub_1402DD0D0(u64, u64, u64, u64);
u64 F_1402D4510_sub_1402DD1E0(u64, u64, u64, u64);
u64 F_1402E7400_sub_1402DD1E0(u64, u64, u64, u64);
u64 F_1402D4F90_sub_1402DE420(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402DED2E(u64, u64, u64, u64);
u64 F_1402DC6C0_sub_1402E2C20(u64, u64, u64, u64);
extern u8 g_rip_1425F55D0;
u64 F_1402D1530_sub_1402E2D30(u64, u64, u64, u64);
u64 F_140539424_sub_1402E2D30(u64, u64, u64, u64);
extern u8 g_rip_1425F5890;
u64 F_1402E2E00_sub_1402E3EE0(u64, u64, u64, u64);
u64 F_1402E3EB3_sub_1402E3EE0(u64, u64, u64, u64);
u64 F_140302820_sub_1402E3EE0(u64, u64, u64, u64);
u64 F_140536754_sub_1402E3EE0(u64, u64, u64, u64);
u64 F_1402E3A40_sub_1402E4570(u64, u64, u64, u64);
u64 F_1403045A0_sub_1402E5C30(u64, u64, u64, u64);
u64 F_14054E71C_sub_1402E5C30(u64, u64, u64, u64);
extern u8 g_rip_1425D00E0;
extern u8 g_rip_1425E1615;
extern u8 g_rip_1425F5AA8;
extern u8 g_rip_1425F5AAC;
extern u8 g_rip_1425F5AB0;
extern u8 g_rip_1425F5DA8;
extern u8 g_rip_1425F5E48;
extern u8 g_rip_1425F5E60;
u64 F_1402E2E00_sub_1402E7C30(u64, u64, u64, u64);
u64 F_1402E7400_sub_1402E7C30(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402E8E00(u64, u64, u64, u64);
u64 F_1404FFC70_sub_1402E92FC(u64, u64, u64, u64);
u64 F_1402DC520_sub_1402EA815(u64, u64, u64, u64);
u64 F_1402E3BA0_sub_1402EA815(u64, u64, u64, u64);
extern u8 g_rip_1425F6420;
u64 F_1402D4F90_sub_1402EB5D0(u64, u64, u64, u64);
u64 F_1402DA570_sub_1402EB5D0(u64, u64, u64, u64);
u64 F_1402DA5D0_sub_1402EB5D0(u64, u64, u64, u64);
u64 F_1402E2E00_sub_1402EB5D0(u64, u64, u64, u64);
u64 F_1402E3BA0_sub_1402EB5D0(u64, u64, u64, u64);
u64 F_1402E8020_sub_1402EB5D0(u64, u64, u64, u64);
u64 F_1402E7490_sub_1402EC000(u64, u64, u64, u64);
u64 F_140301370_sub_1402EC000(u64, u64, u64, u64);
u64 F_1404FED80_sub_1402EC000(u64, u64, u64, u64);
extern u8 g_rip_1425F6448;
extern u8 g_rip_1425F6460;
u64 F_1402DA510_sub_1402EF760(u64, u64, u64, u64);
u64 F_1402E7490_sub_1402EF760(u64, u64, u64, u64);
u64 F_140301370_sub_1402EF760(u64, u64, u64, u64);
u64 F_1404FED80_sub_1402EF760(u64, u64, u64, u64);
u64 F_1402E3BA0_sub_1402F1280(u64, u64, u64, u64);
u64 F_1402F0CD0_sub_1402F1280(u64, u64, u64, u64);
u64 F_1402DA560_sub_1402F58D0(u64, u64, u64, u64);
u64 F_1402DA5A0_sub_1402F5B10(u64, u64, u64, u64);
u64 F_1402F7860_sub_1402F784C(u64, u64, u64, u64);
u64 F_1402D7800_sub_1402FF220(u64, u64, u64, u64);
u64 F_1402E2D30_sub_1402FF220(u64, u64, u64, u64);
u64 F_1402E34E0_sub_1402FF220(u64, u64, u64, u64);
u64 F_140301290_sub_1402FF220(u64, u64, u64, u64);
u64 F_1405365C8_sub_1402FF220(u64, u64, u64, u64);

u64 sub_1402C150A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1402C1517;
    rcx = (u64)(rdi + 0x10);
    L_1402C1517:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C1547;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C153F;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402C150A(rcx, rdx, r8, r9);
    L_1402C153F:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_1402C1547:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1402C15D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0xf618ULL)));
    zf = ((u64)(((rcx) + (0xf618ULL))) == 0); sf = ((u64)(((rcx) + (0xf618ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402C13A0_sub_1402C15D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xf5f8);
    rax = F_1402C14B0_sub_1402C15D0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xe108ULL)));
    zf = ((u64)(((rbx) + (0xe108ULL))) == 0); sf = ((u64)(((rbx) + (0xe108ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0x64ULL);
    rbx = (u64)(((rbx) - (0x240ULL)));
    zf = ((u64)(rbx) == (u64)(0x240ULL)); cf = ((u64)(rbx) < (u64)(0x240ULL)); sf = ((u64)(((rbx) - (0x240ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1402C189A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C1E3A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rbx + 0xe10);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402C1EB1;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402C1E50:;
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C1EA4;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1409BC090_sub_1402C1E3A(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C1EA4;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x190);
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_1402C1E3A(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)(rsi);
    rax = F_14020B4F0_sub_1402C1E3A(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C1F21;
    L_1402C1EA4:;
    rbx = (u64)(((rbx) + (0x48ULL)));
    zf = ((u64)(((rbx) + (0x48ULL))) == 0); sf = ((u64)(((rbx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C1E50;
    L_1402C1EB1:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A53170_sub_1402C1E3A(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(rsi);
    r8 = (u64)(u32)(0x131ULL);
    L_1402C1ED0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C1EF0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402C1ED0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_1402C1EF0:;
    rdx = (u64)(rsp + 0x178);
    rcx = (u64)(rsi);
    rax = F_14161A1A0_sub_1402C1E3A(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1409BBED0_sub_1402C1E3A(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1402C1F0C:;
    r11 = (u64)(rsp + 0x2d0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C1F21:;
    rdx = (u64)(rsp + 0x190);
    rcx = (u64)(u32)(0x13aULL);
    rax = F_1415D8A00_sub_1402C1E3A(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402C1F0C;
    return rax;
}

u64 sub_1402C1F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x320ULL)));
    zf = ((u64)(rsp) == (u64)(0x320ULL)); cf = ((u64)(rsp) < (u64)(0x320ULL)); sf = ((u64)(((rsp) - (0x320ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1425F39A0));
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_1402C1F40(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_14050EA10_sub_1402C1F40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbp = (rbp & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rbx = (u64)(((rbx) + (0xe118ULL)));
    zf = ((u64)(((rbx) + (0xe118ULL))) == 0); sf = ((u64)(((rbx) + (0xe118ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + 0xe10);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402C1FFF;
    L_1402C1FA0:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C1FF6;
    rdx = (u64)(rbx + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rax = F_1409BC090_sub_1402C1F40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C1FF6;
    r9 = (u64)(u32)((u8)(rbp));
    rdx = (u64)(rsp + 0x1e0);
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_1402C1F40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)(rsi);
    rax = F_14020B4F0_sub_1402C1F40(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C2073;
    L_1402C1FF6:;
    rbx = (u64)(((rbx) + (0x48ULL)));
    zf = ((u64)(((rbx) + (0x48ULL))) == 0); sf = ((u64)(((rbx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C1FA0;
    L_1402C1FFF:;
    rcx = (u64)(rsp + 0x70);
    rax = F_140A53170_sub_1402C1F40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x90);
    rdx = (u64)(rsi);
    r8 = (u64)(u32)(0x131ULL);
    L_1402C2020:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C2040;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402C2020;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_1402C2040:;
    rdx = (u64)(rsp + 0x1c8);
    rcx = (u64)(rsi);
    rax = F_14161A1A0_sub_1402C1F40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    L_1402C2055:;
    rax = F_1409BBED0_sub_1402C1F40(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x320);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C2073:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(rbx + 8);
    rcx = (u64)(rsp + 0x20);
    rax = F_140B85ED0_sub_1402C1F40(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = F_140A55EF0_sub_1402C1F40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    goto L_1402C2055;
    return rax;
}

u64 sub_1402C20A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x18) = (u16)(rbx);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x3d0ULL)));
    zf = ((u64)(rsp) == (u64)(0x3d0ULL)); cf = ((u64)(rsp) < (u64)(0x3d0ULL)); sf = ((u64)(((rsp) - (0x3d0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rbp);
    rsi = (u64)(rcx + 0x228);
    *(u16*)(rax + 0x10) = (u16)(r14);
    r12 = (u64)(r8);
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_1402C2220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140B85ED0_sub_1402C2220(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = F_140A55E60_sub_1402C2220(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    return F_1402C21D5_sub_1402C2220(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C28D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402C2D22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rbp + 0xf) = (u16)((u32)(rdi));
    return F_1402C2B6E_sub_1402C2D22(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C3042(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1416064E0_sub_1402C3042(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xc30ULL)));
    zf = ((u64)(((rsp) + (0xc30ULL))) == 0); sf = ((u64)(((rsp) + (0xc30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0xc30ULL)));
    zf = ((u64)(((rsp) + (0xc30ULL))) == 0); sf = ((u64)(((rsp) + (0xc30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141041E50_sub_1402C3042(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C3130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141041E20_sub_1402C3130(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1402C3F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & (2ULL)));
    zf = ((u8)(((*(u8*)(rax)) & (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1402C3F25:;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C3F30;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402C3F85;
    L_1402C3F30:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rax = (u64)(((rax) + (0x240ULL)));
    zf = ((u64)(((rax) + (0x240ULL))) == 0); sf = ((u64)(((rax) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402C3F25;
    L_1402C3F3D:;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    L_1402C3F3F:;
    rcx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)((((u32)(rcx)) - (0x12bULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x12bULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x12bULL)); sf = ((u32)((((u32)(rcx)) - (0x12bULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402C3F53;
    rcx = (u64)(u32)((((u32)(rcx)) - (2ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(2ULL)); cf = ((u32)((u32)(rcx)) < (u32)(2ULL)); sf = ((u32)((((u32)(rcx)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402C3F53;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402C3F57;
    L_1402C3F53:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C3F68;
    L_1402C3F57:;
    r8 = (u64)(rsp + 0x70);
    rcx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rsp + 0x70);
    rax = F_1415D8A00_sub_1402C3F20(rcx, rdx, r8, r9);
    L_1402C3F68:;
    rbx = (u64)(*(u16*)(rsp + 0x300));
    r11 = (u64)(rsp + 0x2f0);
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C3F85:;
    rcx = (u64)(rdi + rdi*8);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1402C3F3D;
    { u8 _a = (u8)(*(u8*)(rcx + 0x23d)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402C3F3D;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402C3F3F;
    return rax;
}

u64 sub_1402C40A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rdx));
    rax = (u64)(rcx + 0x220);
    r11 = (u64)(rcx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402C40B0:;
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C40BF;
    r8 = (u64)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402C40D1;
    L_1402C40BF:;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rax = (u64)(((rax) + (0x240ULL)));
    zf = ((u64)(((rax) + (0x240ULL))) == 0); sf = ((u64)(((rax) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402C40B0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1402C40D1:;
    rax = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(rax + rax*8);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + r11 + 0x23c));
    return rax;
}

u64 sub_1402C4385(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | (0x45ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x45ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x45ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0xfULL);
    { u16 _r = (u16)(*(u16*)(rbx + 0x48000000)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(*(u16*)(rbp - 0x60));
    return F_1402C4432_sub_1402C4385(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r12)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1402C4C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x188d9b08) = (u8)(((*(u8*)(rbx - 0x188d9b08)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x188d9b08)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x188d9b08)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x64ULL);
    return rax;
    return rax;
}

u64 sub_1402C6040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx + 8));
    rbp = (u64)(u32)((u8)(r9));
    rax = (u64)(rbx);
    rdi = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C608E;
    rax = F_1402C3AB0_sub_1402C6040(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402C60A5;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C608E;
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(rsi + 0xef40);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402C6078:;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C6083;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402C60A5;
    L_1402C6083:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402C6078;
    L_1402C608E:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402C6090:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C60A5:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1402C6090;
    return rax;
}

u64 sub_1402C6F47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbp + 0x32)) & (u8)(0xedULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x950) = (u16)(r15);
    r15 = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    *(u16*)(rsp + 0x2c) = (u16)(0x64ULL);
    rdi = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(r14 + 0x7f);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x24) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    *(u8*)(rbp - 0x58) = (u8)((u8)(r13));
    *(u8*)(rbp + 0x430) = (u8)((u8)(r13));
    *(u8*)(rbp + 0x10) = (u8)((u8)(r13));
    *(u8*)(rbp + 0x540) = (u8)((u8)(r13));
    rax = (u64)(u32)(*(u8*)(rbx));
    return rax;
}

u64 sub_1402C731D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1402C782F_sub_1402C731D(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1425F39E8));
    return rax;
}

u64 sub_1402C8340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_1402C6A30));
    rdx = (u64)(u32)(0x64ULL);
    r8 = (u64)(u32)(0x240ULL);
    rax = F_14051CFD0_sub_1402C8340(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141041E20_sub_1402C8340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C9336(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_140209E60_sub_1402C9336(rcx, rdx, r8, r9);
    rax = F_14050E694_sub_1402C9336(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C9AC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425F3BD0));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(&g_rip_142CAC978));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC980));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C9AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425F3C30));
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 8);
    rbx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbx + 8));
    rax = F_1402C9350_sub_1402C9AF0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rbx);
    rcx = (u64)(rsi + 0x20);
    *(u16*)(rbx) = (u16)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(0ULL);
    rax = F_1402C9950_sub_1402C9AF0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rsi + 8);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_1402C9350_sub_1402C9AF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(u32)(0x378ULL);
    rax = F_140209E60_sub_1402C9AF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC978));
    rax = (u64)((u64)(&g_rip_1425F3BD0));
    *(u16*)(rsi) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC980));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C9CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C9CE2;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC908)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(rdi);
    L_1402C9CE2:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C9D13;
    *(u16*)(rbx + 0x100) = (u16)(rdi);
    *(u16*)(rbx + 0x108) = (u16)(rdi);
    *(u16*)(rbx + 0x110) = (u16)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0240)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rdi);
    L_1402C9D13:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C9FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax + 0x32) = (u8)(((*(u8*)(rax + 0x32)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x32)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x32)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + rcx*4 - 7)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rdx));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402CA025;
    L_1402C9FC0:;
    rdx = (u64)(*(u16*)(rax + 0x10));
    *(u8*)(rax + 0x173) = (u8)(1ULL);
    { u8 _a = (u8)(*(u8*)(rdx + 0x19)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402C9FF8;
    rcx = (u64)(*(u16*)(rax + 8));
    { u8 _a = (u8)(*(u8*)(rcx + 0x19)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402C9FF3;
    L_1402C9FE0:;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C9FF3;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u8 _a = (u8)(*(u8*)(rcx + 0x19)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402C9FE0;
    L_1402C9FF3:;
    rax = (u64)(rcx);
    goto L_1402CA01F;
    L_1402C9FF8:;
    rax = (u64)(rdx);
    rdx = (u64)(*(u16*)(rdx));
    { u8 _a = (u8)(*(u8*)(rdx + 0x19)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CA01F;
    L_1402CA010:;
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(rdx);
    rdx = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rcx + 0x19)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402CA010;
    L_1402CA01F:;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r15 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C9FC0;
    L_1402CA025:;
    rcx = (u64)(rbp - 0x80);
    *(u16*)(rsp + 0x508) = (u16)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC940)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x12ULL);
    rcx = (u64)(rbp - 0x80);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC970)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(0x20ULL);
    rbx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x400) = (u16)((u32)(rbx));
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1402CADF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x6c));
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(*(u16*)(rcx + 0x6e));
    rdx = (u64)(0xffffffffffffffffULL);
    r10 = (u64)(u32)(*(u16*)(rcx + 0x58));
    r11 = (u64)(u32)(*(u16*)(rcx + 0x56));
    r9 = (u64)(u32)(*(u16*)(rcx + 0x54));
    L_1402CAE20:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CAE20;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r8));
    r8 = (u64)((u64)(&g_rip_1425F3E50));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r11));
    rax = F_1402CCC10_sub_1402CADF0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402CB6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CB6BE;
    rdx = (u64)(u32)(1ULL);
    rax = F_140209E60_sub_1402CB6B0(rcx, rdx, r8, r9);
    L_1402CB6BE:;
    *(u16*)(rbx + 0xf8) = (u16)((u32)(rdi));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(*(u16*)(rbx + 0xf0));
    rax = (u64)((u64)(&g_rip_1402CBB10));
    rcx = (u64)(*(u16*)(rbx + 0x30));
    r9 = (u64)(rbx + 0xd0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x100) = (u16)(rsi);
    *(u16*)(rbx + 0x110) = (u16)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0228)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return F_1402CB5EA_sub_1402CB6B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402CB960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    r8 = (u64)(u32)(rbp + 3);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CB99A;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    L_1402CB983:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402CB985:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402CB99A:;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rbp));
    rcx = (u64)(rax);
    *(u16*)(rbx + 0x3c) = (u16)(1ULL);
    *(u16*)(rbx + 0x44) = (u16)((u32)(rbp));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CB983;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC938)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CB983;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1402CB985;
    return rax;
}

u64 sub_1402CBB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r8 + 0x18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)(rbx + 0xfc);
    rdx = (u64)(rbx + 0xd0);
    *(u16*)(rbx + 0x110) = (u16)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0238)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x100));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CBB51;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    L_1402CBB51:;
    *(u16*)(rbx + 0x100) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1402CBFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x30));
    rdi = (u64)(r9);
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CBFF6;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CBFEE;
    { u16 _a = (u16)(*(u16*)(rbx + 0x3c)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CBFEE;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CBFEE;
    { u16 _a = (u16)(*(u16*)(rbx + 0x44)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402CC070;
    L_1402CBFEE:;
    rcx = (u64)(rbx);
    rax = F_1402C9CC0_sub_1402CBFA0(rcx, rdx, r8, r9);
    L_1402CBFF6:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0x40000000ULL);
    rdx = (u64)(u32)(0xc0000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    r8 = (u64)(u32)(r9 + 3);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC052;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    L_1402CC035:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402CC037:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402CC052:;
    *(u16*)(rbx + 0x38) = (u16)(1ULL);
    rcx = (u64)(rax);
    *(u16*)(rbx + 0x3c) = (u16)(1ULL);
    *(u16*)(rbx + 0x40) = (u16)(1ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CC035;
    L_1402CC070:;
    rax = (u64)((u64)(&g_rip_1402CBB70));
    *(u16*)(rbx + 0xc0) = (u16)(r14);
    r9 = (u64)(rbx + 0xd0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)((u32)(rsi));
    *(u16*)(rbx + 0xc8) = (u16)(rbx);
    rdx = (u64)(rbp);
    *(u16*)(rbx + 0x108) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0230)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CC035;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1402CC037;
    return rax;
}

u64 sub_1402CC0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01A8)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CC1E9;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CC11A;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CC112;
    { u16 _a = (u16)(*(u16*)(rbx + 0x3c)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CC112;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CC112;
    { u16 _a = (u16)(*(u16*)(rbx + 0x44)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402CC17B;
    L_1402CC112:;
    rcx = (u64)(rbx);
    rax = F_1402C9CC0_sub_1402CC0B0(rcx, rdx, r8, r9);
    L_1402CC11A:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0x40000000ULL);
    rdx = (u64)(u32)(0xc0000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    r8 = (u64)(u32)(r9 + 3);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC15D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    L_1402CC159:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402CC1D8;
    L_1402CC15D:;
    *(u16*)(rbx + 0x38) = (u16)(1ULL);
    rcx = (u64)(rax);
    *(u16*)(rbx + 0x3c) = (u16)(1ULL);
    *(u16*)(rbx + 0x40) = (u16)(1ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CC159;
    L_1402CC17B:;
    rax = (u64)((u64)(&g_rip_1402CBB70));
    *(u16*)(rbx + 0xc0) = (u16)(r14);
    r9 = (u64)(rbx + 0xd0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)((u32)(rsi));
    *(u16*)(rbx + 0xc8) = (u16)(rbx);
    rdx = (u64)(rbp);
    *(u16*)(rbx + 0x108) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0230)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CC159;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1402CC1C0:;
    rdx = (u64)(u32)(0xffffffffULL);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CC1C0;
    L_1402CC1D8:;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((u8)(rbx));
    L_1402CC1E9:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402CC3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx + rcx*4 + 0x74))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx + rcx*4 + 0x74)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx + rcx*4 + 0x74)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402CC3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x108));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CC3DB;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    L_1402CC3DB:;
    *(u16*)(rbx + 0x108) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402CC5E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CC5F3;
    *(u16*)(rax + 8) = (u16)(rbx);
    L_1402CC5F3:;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_1402CCB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1425F3C08));
    rax = F_1404FCD2C_sub_1402CCB30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402CCB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1425F3C20));
    rax = F_1404FCD2C_sub_1402CCB50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402CDE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x164));
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((((u32)(rdi)) & (1ULL)));
    zf = ((u32)((((u32)(rdi)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (4ULL)));
    zf = ((u32)((((u32)(rdx)) & (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffcfULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffcfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffcfULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402CE380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_1402D1100_sub_1402CE380(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CE3BD;
    rax = (u64)(u32)(0x5dULL);
    return F_1402CE471_sub_1402CE380(rcx, rdx, r8, r9);
    L_1402CE3BD:;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402CE3E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402E2E00_sub_1402CE3E2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return F_1402CE46C_sub_1402CE3E2(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rax = F_1402E40C0_sub_1402CE3E2(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CE415;
    rdx = (u64)((u64)(&g_rip_1425F40E8));
    rcx = (u64)(rbx);
    rax = F_1402E2E00_sub_1402CE3E2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rdi + 2);
    return F_1402CE46C_sub_1402CE3E2(rcx, rdx, r8, r9);
    L_1402CE415:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CE429;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx);
    rax = F_1402D0DA0_sub_1402CE3E2(rcx, rdx, r8, r9);
    L_1402CE429:;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsi) = (u16)(0ULL);
    r9 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(r14);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1402CE443(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1402E34E0_sub_1402CE443(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CE45B;
    rax = (u64)(u32)(rcx + 0x38);
    return F_1402CE46C_sub_1402CE443(rcx, rdx, r8, r9);
    L_1402CE45B:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402CE45D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1402CE469;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CE469;
    rax = (u64)(u32)(rcx + 0x51);
    return F_1402CE46C_sub_1402CE45D(rcx, rdx, r8, r9);
    L_1402CE469:;
    *(u16*)(rsi) = (u16)(rcx);
    return rax;
}

u64 sub_1402CE50E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CAC990) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1402CE6D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_1402CE6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402CE6F0:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CE76B;
    rcx = (u64)(u32)(0x10ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A0)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CE762;
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax) = (u16)(rsi);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CE725;
    rbx = (u64)(rax);
    goto L_1402CE741;
    L_1402CE725:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CE73D;
    L_1402CE731:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CE731;
    L_1402CE73D:;
    *(u16*)(rcx + 8) = (u16)(rdx);
    L_1402CE741:;
    rdi = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CE6F0;
    rax = (u64)(rbx);
    L_1402CE74D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402CE762:;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    L_1402CE76B:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CE791;
    L_1402CE770:;
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rbx + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CE770;
    L_1402CE791:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402CE74D;
    return rax;
}

u64 sub_1402D11C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402D1226(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D1277;
    r10 = (u64)(*(u16*)(rbx + 0x60));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D1253;
    rdx = (u64)(*(u16*)(rax + 0x38));
    r8 = (u64)(u32)(4ULL);
    r9 = (u64)(*(u16*)(rbx + 0x68));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    L_1402D1253:;
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_1402E9040_sub_1402D1226(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx + 0xb8);
    rax = F_1402E8FA0_sub_1402D1226(rcx, rdx, r8, r9);
    L_1402D1277:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402D136E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x74ffffff) = (u16)(((*(u16*)(rbx - 0x74ffffff)) | (0xffffffcaULL)));
    zf = ((u16)(((*(u16*)(rbx - 0x74ffffff)) | (0xffffffcaULL))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x74ffffff)) | (0xffffffcaULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbx + 0x178);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402F0030_sub_1402D136E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402D13CC;
    rcx = (u64)(*(u16*)(rbx + 0x178));
    rdx = (u64)(u32)(1ULL);
    rax = F_1402F2090_sub_1402D136E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402D13B2;
    rcx = (u64)(*(u16*)(rbx + 0x180));
    rdx = (u64)(u32)(1ULL);
    rax = F_1402F2090_sub_1402D136E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1402D13E2;
    L_1402D13B2:;
    rcx = (u64)(*(u16*)(rbx + 0x178));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x180));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    L_1402D13CC:;
    *(u16*)(rbx + 0x178) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x180) = (u16)(0xffffffffffffffffULL);
    L_1402D13E2:;
    rax = (u64)(rbx);
    return F_1402D142C_sub_1402D136E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xb8);
    rax = F_1402E9040_sub_1402D136E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x80);
    rax = F_1402E9040_sub_1402D136E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xe8);
    rax = F_1402DABB0_sub_1402D136E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D140B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402E8B70_sub_1402D140B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1402D1A9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402E8B70_sub_1402D1A9D(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x80);
    rax = F_1402E9040_sub_1402D1A9D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D2333(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x4e24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1402D2386;
    if (zf) goto L_1402D2373;
    rdx = (u64)(u32)((((u32)(rdx)) - (0x271cULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x271cULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x271cULL)); sf = ((u32)((((u32)(rdx)) - (0x271cULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402D23B0;
    rdx = (u64)(u32)((((u32)(rdx)) - (3ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(3ULL)); cf = ((u32)((u32)(rdx)) < (u32)(3ULL)); sf = ((u32)((((u32)(rdx)) - (3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402D2363;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x2702ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402D239B;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D2363:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbx + 0x78) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D2373:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbx + 0x150) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D2386:;
    rdx = (u64)(u32)((((u32)(rdx)) - (0x4e2eULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x4e2eULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x4e2eULL)); sf = ((u32)((((u32)(rdx)) - (0x4e2eULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402D23A9;
    rdx = (u64)(u32)((((u32)(rdx)) - (0x270bULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x270bULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x270bULL)); sf = ((u32)((((u32)(rdx)) - (0x270bULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402D23B0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402D23B0;
    L_1402D239B:;
    rdi = (u64)(u32)(6ULL);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D23A9:;
    rcx = (u64)(*(u16*)(rcx));
    *(u16*)(rbx + 0x70) = (u16)(rcx);
    L_1402D23B0:;
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1402D23D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x18a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_1402D23ED;
    rax = (u64)(u32)(8ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D23ED:;
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402D3C60_sub_1402D23D0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1402D2412;
    rcx = (u64)(rbx);
    rax = F_1402D1560_sub_1402D23D0(rcx, rdx, r8, r9);
    L_1402D2412:;
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402D2470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402D50E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rax*8 + 8));
    return F_1402D50DA_sub_1402D50E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D5E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) goto L_1402D5E80;
    rcx = (u64)(*(u16*)(rcx + 0x40));
    rax = F_1402D7060_sub_1402D5E60(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)(rax);
    L_1402D5E80:;
    rax = (u64)(*(u16*)(rbx + 0x98));
    rsi = (u64)(*(u16*)(rbx + 0x78));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D5E99;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    L_1402D5E99:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402D5F7F;
    { u8 _r = (u8)(*(u8*)(rbx + 0x1c)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D5F7F;
    rdx = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)(r14);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D5EF9;
    L_1402D5ED0:;
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(0xffffffffffffffffULL);
    L_1402D5EE0:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D5EE0;
    rdx = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)(((r8) + (2ULL)));
    zf = ((u64)(((r8) + (2ULL))) == 0); sf = ((u64)(((r8) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D5ED0;
    L_1402D5EF9:;
    rbx = (u64)(*(u16*)(rbx + 0x58));
    r14 = (u64)((u64)(&g_rip_1425F4740));
    rsi = (u64)(((rsi) + (r8)));
    zf = ((u64)(((rsi) + (r8))) == 0); sf = ((u64)(((rsi) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(0xffffffffffffffffULL);
    L_1402D5F10:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdi)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D5F10;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D5F5E;
    L_1402D5F20:;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rax = F_1402E7490_sub_1402D5E60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D5F3B;
    rax = (u64)(*(u16*)(rbx));
    { u8 _a = (u8)(*(u8*)(rdi + rax)), _b = (u8)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402D5F55;
    L_1402D5F3B:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(0xffffffffffffffffULL);
    L_1402D5F45:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D5F45;
    rbp = (u64)(((rbp) + (2ULL)));
    zf = ((u64)(((rbp) + (2ULL))) == 0); sf = ((u64)(((rbp) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_1402D5F55:;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D5F20;
    L_1402D5F5E:;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbp + 2);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D5F7F:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402D60F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rsi);
    rax = (u64)(*(u16*)(rsi + 0x18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D6119;
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rax = (u64)(rdi);
    *(u16*)(rsi + 0x18) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D6119:;
    *(u16*)(rsi + 0x10) = (u16)(rdi);
    *(u16*)(rsi + 0x18) = (u16)(rdi);
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402D63E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402D6720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0x1e7a12b8ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1e7a12b8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1e7a12b8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x93ULL)));
    zf = ((u8)((((u8)(rax)) | (0x93ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x93ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402D6950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((long long)(i32)((u32)(rdi)));
    return rax;
}

u64 sub_1402D69B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D69C6;
    rax = (u64)(0xffffffffffffffffULL);
    goto L_1402D69D7;
    L_1402D69C6:;
    r9 = (u64)(rax);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_140538DDC_sub_1402D69B0(rcx, rdx, r8, r9);
    L_1402D69D7:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402D6AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    rdi = (u64)(r9);
    rcx = (u64)(*(u16*)(r9 + 0x78));
    rbx = (u64)(r8);
    rcx = (u64)(((rcx) - (*(u16*)(r9 + 0x90))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(r9 + 0x90))); cf = ((u64)(rcx) < (u64)(*(u16*)(r9 + 0x90))); sf = ((u64)(((rcx) - (*(u16*)(r9 + 0x90)))) >> (63)) & 1; of = 0;
    rax = F_140227F80_sub_1402D6AD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D6B01;
    rax = (u64)(rbx - 2);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D6B01:;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402D6B0E;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D6B2C;
    L_1402D6B0E:;
    rcx = (u64)(*(u16*)(rdi + 0x90));
    rax = F_140227F80_sub_1402D6AD0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    r8 = (u64)(rbx);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_1402D6AD0(rcx, rdx, r8, r9);
    L_1402D6B2C:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1402D6B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx + 0x1c));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (2ULL)));
    zf = ((u32)((((u32)(rdi)) & (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xa0) = (u16)(rsi);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xa8) = (u16)(rsi);
    rbx = (u64)(rcx);
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rcx + 0xb0) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rcx + 0x80)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1402D6BF0;
    r9 = (u64)(*(u16*)(rcx + 0x30));
    rax = (u64)(u32)(rsi + 2);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D6C04;
    rcx = (u64)(*(u16*)(rcx + 0x40));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402D6BE9;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D6BF0;
    rcx = (u64)(u32)(rax - 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1402D6C04;
    rax = (u64)(u32)(rsi + 1);
    goto L_1402D6C04;
    L_1402D6BE9:;
    rax = (u64)(u32)(2ULL);
    goto L_1402D6C04;
    L_1402D6BF0:;
    *(u16*)(rbx + 0x80) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x88) = (u16)(rsi);
    *(u16*)(rbx + 0x90) = (u16)(rsi);
    L_1402D6C04:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x1b8) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1402D940E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D941B;
    rax = (u64)(u32)(r15 + 1);
    goto L_1402D9554;
    L_1402D941B:;
    rdx = (u64)((u64)(&g_rip_1425F4A44));
    rcx = (u64)(rax);
    rax = F_1402F71F0_sub_1402D940E(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D9532;
    rdx = (u64)(r14);
    rcx = (u64)((u64)(&g_rip_1425F4A50));
    rax = F_1405396D4_sub_1402D940E(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x808)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D950B;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1C0)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D9532;
    rax = (u64)(u32)(0x100ULL);
    L_1402D9480:;
    rcx = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D949D;
    L_1402D9488:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x28)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402D9495;
    *(u16*)(rdi + rbx*8) = (u16)(rcx);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_1402D9495:;
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D9488;
    L_1402D949D:;
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402D9480;
    r9 = (u64)((u64)(&g_rip_1402D9680));
    rdx = (u64)(rbx);
    r8 = (u64)(u32)(rax + 8);
    rcx = (u64)(rdi);
    rax = F_14051CFD0_sub_1402D940E(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D94FD;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402D94C4:;
    rcx = (u64)(*(u16*)(rdi + rax*8));
    rax = F_1402D9800_sub_1402D940E(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rcx = (u64)(r14);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D9570;
    r8 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1425E2290));
    rax = F_1402F59E0_sub_1402D940E(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rax = (u64)(u32)((u32)(rbp));
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402D94C4;
    L_1402D94FD:;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402D950B:;
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D9535;
    rcx = (u64)(r14);
    rax = F_14053952C_sub_1402D940E(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(r15);
    r14 = (u64)(rbp);
    rax = F_1402F8190_sub_1402D940E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D9547;
    rcx = (u64)(r15);
    rax = F_14054F74C_sub_1402D940E(rcx, rdx, r8, r9);
    L_1402D9532:;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    L_1402D9535:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D9547;
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D9547;
    rcx = (u64)(r14);
    rax = F_14053952C_sub_1402D940E(rcx, rdx, r8, r9);
    L_1402D9547:;
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rdi));
    L_1402D9554:;
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D9570:;
    rdx = (u64)((u64)(&g_rip_1425F4AD8));
    rax = F_1402F59E0_sub_1402D940E(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    goto L_1402D9532;
    return rax;
}

u64 sub_1402D9E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0xe48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D9EB7;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402D9EB7;
    rax = F_1402F8A80_sub_1402D9E90(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0xe60) = (u8)(1ULL);
    L_1402D9EB7:;
    rcx = (u64)(rbx + 0xe38);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402D9FD0_sub_1402D9E90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DA398(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x38) = (u8)(((*(u8*)(rcx + rcx*4 + 0x38)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x38)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x38)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1402DA510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(0xffffffffffffffffULL);
    L_1402DA520:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402DA520;
    return F_1402DA610_sub_1402DA510(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DAFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rdi + 0xe8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402DAFE9;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rdi);
    rax = F_1402E8620_sub_1402DAFC0(rcx, rdx, r8, r9);
    L_1402DAFE9:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1402DAFB7_sub_1402DAFC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DB3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1882DB3F5_sub_1402DB3F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DB411;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(rdx - 3);
    rax = F_1402E85E0_sub_1402DB3F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe8));
    L_1402DB411:;
    rax = (u64)(*(u16*)(rbx + 0xcc0));
    rdi = (u64)(*(u16*)(rax + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DB42E;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rbx);
    rax = F_1402E8620_sub_1402DB3F0(rcx, rdx, r8, r9);
    L_1402DB42E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402DB5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1402DB5C8;
    rax = (u64)(*(u16*)(&g_rip_142B7A1D0));
    r9 = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    L_1402DB5C8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402DB60B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1402DB596_sub_1402DB60B(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x3074b72d))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x3074b72d)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x3074b72d)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DB840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402DB840:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    *(u8*)(r14 + rbx) = (u8)((u8)(rcx));
    rbx = (u64)(rbx + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DB840;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x128ULL)));
    zf = ((u64)(((rsp) + (0x128ULL))) == 0); sf = ((u64)(((rsp) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402DC170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B7A1D0));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DC52B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(i32)((u32)(r8)));
    return rax;
}

u64 sub_1402DCA96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402DCF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0xe8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DCF3C;
    { u8 _r = (u8)(*(u8*)(rax + 4)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DCF3C;
    rdx = (u64)(u32)(4ULL);
    return F_1402E8620_sub_1402DCF20(rcx, rdx, r8, r9);
    L_1402DCF3C:;
    return rax;
    return rax;
}

u64 sub_1402DCF3A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1402DD0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x289d0fbULL)));
    zf = ((u32)((((u32)(rax)) & (0x289d0fbULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x289d0fbULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1402DD155;
    rax = (u64)((long long)(i32)((u32)(rbp)));
    rcx = (u64)(*(u16*)(r15 + rax*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DD0EE;
    *(u16*)(&g_rip_142B7A1D0) = (u16)(rcx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402DD0AF_sub_1402DD0D0(rcx, rdx, r8, r9);
    L_1402DD0EE:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142B7A1D8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402DD155;
    rcx = (u64)((u64)(&g_rip_1425F4D88));
    rax = F_1402FBFF0_sub_1402DD0D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142B7A1D8));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DD146;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DD146;
    rdi = (u64)(rbx);
    L_1402DD120:;
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rsi);
    rax = F_1402E7400_sub_1402DD0D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DD15C;
    rcx = (u64)(*(u16*)(r15 + rdi*8 + 8));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DD120;
    rcx = (u64)(*(u16*)(&g_rip_142B7A1D8));
    L_1402DD146:;
    *(u16*)(&g_rip_142B7A1D0) = (u16)(rcx);
    rcx = (u64)(rsi);
    rax = F_1402D4510_sub_1402DD0D0(rcx, rdx, r8, r9);
    L_1402DD155:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402DD0AF_sub_1402DD0D0(rcx, rdx, r8, r9);
    L_1402DD15C:;
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(r15 + rax*8));
    *(u16*)(&g_rip_142B7A1D0) = (u16)(rax);
    rax = F_1402D4510_sub_1402DD0D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402DD0AF_sub_1402DD0D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DD1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DD226;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DD226;
    rbx = (u64)(u32)((u32)(rdi));
    r14 = (u64)((u64)(&g_rip_142B7A1D8));
    L_1402DD200:;
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rsi);
    rax = F_1402E7400_sub_1402DD1E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DD250;
    rcx = (u64)(*(u16*)(r14 + rbx*8 + 8));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DD200;
    rcx = (u64)(*(u16*)(&g_rip_142B7A1D8));
    L_1402DD226:;
    *(u16*)(&g_rip_142B7A1D0) = (u16)(rcx);
    L_1402DD22D:;
    rcx = (u64)(rsi);
    rax = F_1402D4510_sub_1402DD1E0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402DD250:;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rax = (u64)(*(u16*)(r14 + rax*8));
    *(u16*)(&g_rip_142B7A1D0) = (u16)(rax);
    goto L_1402DD22D;
    return rax;
}

u64 sub_1402DE420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rcx + 0x760);
    rsi = (u64)(u32)(0x50ULL);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402DE435:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rbp);
    rbx = (u64)(rbx + 8);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402DE435;
    rbx = (u64)(rdi + 0x9e0);
    rsi = (u64)(u32)(6ULL);
    L_1402DE457:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rbp);
    rbx = (u64)(rbx + 8);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402DE457;
    { u8 _a = (u8)(*(u8*)(rdi + 0xb21)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402DE48A;
    rcx = (u64)(*(u16*)(rdi + 0xb08));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0xb21) = (u8)((u8)(rbp));
    L_1402DE48A:;
    *(u16*)(rdi + 0xb08) = (u16)(rbp);
    { u8 _a = (u8)(*(u8*)(rdi + 0xb20)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402DE4AE;
    rcx = (u64)(*(u16*)(rdi + 0xb00));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0xb20) = (u8)((u8)(rbp));
    L_1402DE4AE:;
    rcx = (u64)(rdi + 0x358);
    *(u16*)(rdi + 0xb00) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402D4F90_sub_1402DE420(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DED2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DED8C;
    { u16 _a = (u16)(*(u16*)(rsp + 0x88)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402DED55;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DED55;
    rcx = (u64)(r13 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A0)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DED83;
    L_1402DED55:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x90)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402DED96;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DED96;
    rcx = (u64)(rbp + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A0)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DED96;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    L_1402DED83:;
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    L_1402DED8C:;
    rsi = (u64)(u32)(0x1bULL);
    goto L_1402DEE23;
    L_1402DED96:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DEDC1;
    r8 = (u64)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(r12);
    rax = F_1404FEE30_sub_1402DED2E(rcx, rdx, r8, r9);
    *(u8*)(r14 + r12) = (u8)((u8)(rsi));
    r14 = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r12);
    L_1402DEDC1:;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DEDF2;
    rdx = (u64)(rdi + 1);
    r8 = (u64)(r13);
    rcx = (u64)(r14);
    rax = F_1404FEE30_sub_1402DED2E(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x88));
    *(u8*)(r14 + r13) = (u8)((u8)(rsi));
    rcx = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(r14);
    L_1402DEDF2:;
    rdi = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DEE23;
    rdx = (u64)(rbx + 1);
    r8 = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_1402DED2E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    *(u8*)(rdi + rbp) = (u8)((u8)(rsi));
    rcx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rdi);
    L_1402DEE23:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rsi));
    r13 = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402E2C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x1290) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rcx + 0xb88) = (u16)(rdi);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0xb90) = (u16)(rdi);
    *(u16*)(rcx + 0xb98) = (u16)(rdi);
    *(u16*)(rcx + 0xba0) = (u16)(rdi);
    *(u16*)(rcx + 0xba8) = (u16)(rdi);
    *(u16*)(rcx + 0xb70) = (u16)(rdi);
    *(u16*)(rcx + 0xbb0) = (u16)(rdi);
    *(u8*)(rcx + 0xcbd) = (u8)((u8)(rdi));
    *(u16*)(rcx + 0x1280) = (u16)(rdi);
    *(u16*)(rcx + 0x1288) = (u16)((u32)(rdi));
    *(u8*)(rcx + 0x135c) = (u8)((u8)(rdi));
    *(u16*)(rcx + 0x1298) = (u16)(rdi);
    *(u16*)(rcx + 0x12a0) = (u16)(rdi);
    *(u16*)(rcx + 0x12a8) = (u16)(rdi);
    *(u16*)(rcx + 0x12b0) = (u16)((u32)(rdi));
    rcx = (u64)(*(u16*)(rcx + 0x12b8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x12c0));
    *(u16*)(rbx + 0x12b8) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x12c0) = (u16)(rdi);
    *(u8*)(rbx + 0x12d0) = (u8)((u8)(rdi));
    *(u8*)(rbx + 0x1304) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x1300) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x1334) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x12c8) = (u16)(rdi);
    *(u16*)(rbx + 0x1338) = (u16)(rdi);
    *(u16*)(rbx + 0x1340) = (u16)((u32)(rdi));
    rax = F_1402DC6C0_sub_1402E2C20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402E2D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0xae1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(r9);
    rbp = (u64)(r8);
    rbx = (u64)((long long)(i32)((u32)(rdx)));
    rdi = (u64)(rcx);
    if (zf) goto L_1402E2DE6;
    { u16 _a = (u16)(*(u16*)(rcx + 0x288)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402E2D9B;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1402D1530_sub_1402E2D30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x1e0));
    r9 = (u64)(rsi);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x288)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1402D1530_sub_1402E2D30(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    goto L_1402E2DE8;
    L_1402E2D9B:;
    rdx = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E2DAB;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402E2DAB;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402E2DE6;
    L_1402E2DAB:;
    r9 = (u64)(*(u16*)(rdi + 0x1d8));
    rax = (u64)((u64)(&g_rip_1425F55D0));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx + rbx*2);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx - 1);
    rax = F_140539424_sub_1402E2D30(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0x1d8));
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_140539424_sub_1402E2D30(rcx, rdx, r8, r9);
    L_1402E2DE6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402E2DE8:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402E3348(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0*2 - 0x2e) = (u8)(((*(u8*)(rbx + 0*2 - 0x2e)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0*2 - 0x2e)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0*2 - 0x2e)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_1402E3EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_1402E3EB3_sub_1402E3EE0(rcx, rdx, r8, r9);
    *(u8*)(rdi) = (u8)(0ULL);
    *(u16*)(rbx) = (u16)(0ULL);
    rax = F_140536754_sub_1402E3EE0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x273fULL);
    rax = F_140536754_sub_1402E3EE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rax));
    rax = F_140536754_sub_1402E3EE0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x100ULL);
    rdx = (u64)(rsp + 0xb0);
    rcx = (u64)(u32)((u32)(rbx));
    rdi = (u64)(rax);
    rax = F_140302820_sub_1402E3EE0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_1425F5890));
    r9 = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_1402E2E00_sub_1402E3EE0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1b0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1402E4570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + rcx*8 + 0x80));
    *(u16*)(rdi + 0x78) = (u16)(rax);
    *(u16*)(rdi + rcx*8 + 0x200) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(*(u16*)(rdi + 0x78));
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)(0x17ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(rdi + 0x3b1) = (u8)((u8)(rax));
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rbx = (u64)(rdi + rax*8);
    r8 = (u64)(*(u16*)(rbx + 0x200));
    { u64 _a = (u64)(r8), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402E45C3;
    rdx = (u64)(rdi);
    rcx = (u64)(r14);
    rax = F_1402E3A40_sub_1402E4570(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x200) = (u16)(0xffffffffffffffffULL);
    L_1402E45C3:;
    rsi = (u64)(*(u16*)(rbp + 0x118));
    return rax;
}

u64 sub_1402E5C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14054E71C_sub_1402E5C30(rcx, rdx, r8, r9);
    rax = (u64)(long long)(i32)rax;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0xdc8ULL)));
    zf = ((u64)(((rcx) + (0xdc8ULL))) == 0); sf = ((u64)(((rcx) + (0xdc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403045A0_sub_1402E5C30(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xdf0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403045A0_sub_1402E5C30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402E5FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdi);
    L_1402E5FE3:;
    { u16 _a = (u16)(*(u16*)(rsi + rax*2 + 2)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rax + 1);
    if (!zf) goto L_1402E5FE3;
    *(u16*)(rsi + rax*2) = (u16)(0x5cULL);
    L_1402E5FF5:;
    { u16 _a = (u16)(*(u16*)(rsi + rdi*2 + 2)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rdi + 1);
    if (!zf) goto L_1402E5FF5;
    rcx = (u64)(rdi + rdi);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    L_1402E6010:;
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rcx + rbx) = (u16)((u16)(rax));
    rbx = (u64)(rbx + 2);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E6010;
    rcx = (u64)(rsi);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E6033;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    goto L_1402E6039;
    L_1402E6033:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00E0)))(rcx, rdx, r8, r9);
    L_1402E6039:;
    rbp = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbp);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402E6385(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1402E6390:;
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rdx + rbx) = (u16)((u16)(rax));
    rbx = (u64)(rbx + 2);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E6390;
    rcx = (u64)(rdi);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402E6460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1425E1615));
    return rax;
    rax = (u64)((u64)(&g_rip_1425F5AB0));
    return rax;
    rax = (u64)((u64)(&g_rip_1425F5AAC));
    return rax;
    rax = (u64)((u64)(&g_rip_1425F5AA8));
    return rax;
    return rax;
}

u64 sub_1402E7490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    r10 = (u64)(rcx);
    return rax;
}

u64 sub_1402E7C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E7CC8;
    rdi = (u64)(*(u16*)(&g_rip_1425F5DA8));
    rbx = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E7CB2;
    L_1402E7C50:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_1425F5E48));
    rax = F_1402E7400_sub_1402E7C30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E7CA5;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx);
    L_1402E7C70:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E7C70;
    rax = (u64)(0xffffffffffffffffULL);
    L_1402E7C90:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402E7C90;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(0x202cULL);
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402E7CA5:;
    rdi = (u64)(*(u16*)(r14 + 8));
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E7C50;
    L_1402E7CB2:;
    *(u8*)(rbx - 2) = (u8)(0ULL);
    goto L_1402E7CC8;
    rcx = (u64)((u64)(&g_rip_1425F5E48));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    L_1402E7CC8:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E7CD2;
    rax = (u64)(u32)(rsi + 0x1b);
    goto L_1402E7CF2;
    L_1402E7CD2:;
    r8 = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_1425F5E60));
    rcx = (u64)(rbp);
    rax = F_1402E2E00_sub_1402E7C30(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x3dULL);
    L_1402E7CF2:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402E8B44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (0x48ULL)));
    zf = ((u8)((((u8)(rbx)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rbx)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rcx + 8)));
    rcx = (u64)((long long)(short)(*(u16*)(rdx + 8)));
    return rax;
}

u64 sub_1402E8D09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rax + 8) = (u16)(r10);
    goto L_1402E8D3C;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E8D21;
    *(u16*)(rcx) = (u16)(rax);
    goto L_1402E8D25;
    L_1402E8D21:;
    *(u16*)(r8 + 0x10) = (u16)(rax);
    L_1402E8D25:;
    r8 = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E8D38;
    *(u16*)(rcx + 8) = (u16)(rax);
    goto L_1402E8D3C;
    L_1402E8D38:;
    *(u16*)(r8 + 8) = (u16)(rax);
    L_1402E8D3C:;
    r8 = (u64)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)(r10);
    *(u16*)(rdx + 8) = (u16)(r10);
    return rax;
}

u64 sub_1402E8E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_1402E8E00(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rsi);
    r9 = (u64)(rbx);
    *(u16*)(rbx + 0x18) = (u16)(r15);
    return rax;
}

u64 sub_1402E925A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rbx));
    r9 = (u64)(rbp);
    r8 = (u64)(r14);
    return rax;
}

u64 sub_1402E92FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rax);
    rax = F_1404FFC70_sub_1402E92FC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E9315;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402E9315:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1402E981E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_1402EA800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x1f0));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(u32)(0x10000ULL);
    return rax;
    return rax;
}

u64 sub_1402EA815(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    r9 = (u64)(rdx);
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402DC520_sub_1402EA815(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402EA841;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1402E3BA0_sub_1402EA815(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    L_1402EA841:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402EA930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rsp - 0x58);
    rsp = (u64)(((rsp) - (0x158ULL)));
    zf = ((u64)(rsp) == (u64)(0x158ULL)); cf = ((u64)(rsp) < (u64)(0x158ULL)); sf = ((u64)(((rsp) - (0x158ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_1425E1615));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(1ULL);
    rbx = (u64)(rcx);
    *(u16*)(rbp + 0x98) = (u16)(rax);
    *(u16*)(rbp + 0x88) = (u16)(r12);
    { u16 _a = (u16)(*(u16*)(rdi + 0x94)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402EA99B;
    { u16 _a = (u16)(*(u16*)(rdi + 0x1b8)), _b = (u16)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1402EA989;
    { u16 _a = (u16)(*(u16*)(rdi + 0x7ec)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402EA99B;
    *(u16*)(rdi + 0x1b8) = (u16)(0x14ULL);
    L_1402EA989:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x158ULL)));
    zf = ((u64)(((rsp) + (0x158ULL))) == 0); sf = ((u64)(((rsp) + (0x158ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402EA99B:;
    rax = (u64)(*(u16*)(rcx + 0x1b8));
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1402EB5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rdi = (u64)(*(u16*)(rcx + 0x18));
    r14 = (u64)(u32)((u8)(r8));
    rbp = (u64)(*(u16*)(rcx + 0x1b8));
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    *(u8*)(rcx + 0xe25) = (u8)(0ULL);
    *(u8*)(rcx + 0xe35) = (u8)(0ULL);
    rax = F_1402E8020_sub_1402EB5D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x240));
    *(u16*)(rdi + 0x498) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x2c8));
    *(u16*)(rdi + 0x4a0) = (u16)(rax);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402EB6AF;
    rcx = (u64)(rbp + 0x208);
    rax = F_1402DA570_sub_1402EB5D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x20);
    rax = F_1402D4F90_sub_1402EB5D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xce8);
    rax = F_1402DA5D0_sub_1402EB5D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402EB65B;
    rax = (u64)(u32)((u32)(rsi));
    goto L_1402EB6B1;
    L_1402EB65B:;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EB6AF;
    { u8 _a = (u8)(*(u8*)(rdi + 0x3b4)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402EB6AF;
    { u8 _a = (u8)(*(u8*)(rbx + 0xae8)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402EB6AF;
    rax = (u64)(*(u16*)(rbx + 0x110));
    rax = (u64)(((rax) - (*(u16*)(rbx + 0x118))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbx + 0x118))); cf = ((u64)(rax) < (u64)(*(u16*)(rbx + 0x118))); sf = ((u64)(((rax) - (*(u16*)(rbx + 0x118)))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rbx + 0x100))));
    zf = ((u64)(((rax) + (*(u16*)(rbx + 0x100)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx + 0x100)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1402EB6AF;
    rdx = (u64)((u64)(&g_rip_1425F6420));
    rcx = (u64)(rbx);
    rax = F_1402E2E00_sub_1402EB5D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_1402E3BA0_sub_1402EB5D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x34ULL);
    goto L_1402EB6B1;
    L_1402EB6AF:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402EB6B1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402EC000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(0xffffffffffffffffULL);
    rbp = (u64)(r8);
    rbx = (u64)(rsi);
    rdi = (u64)(rcx);
    L_1402EC024:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402EC024;
    r8 = (u64)(rbx);
    rax = F_1402E7490_sub_1402EC000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402EC0CD;
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402EC05E;
    L_1402EC047:;
    rcx = (u64)(u32)((u8)(rax));
    rax = F_140301370_sub_1402EC000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402EC05E;
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EC047;
    L_1402EC05E:;
    rdx = (u64)(u32)(0xdULL);
    rcx = (u64)(rbx);
    rax = F_1404FED80_sub_1402EC000(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EC093;
    rdx = (u64)(u32)(rax + 0xa);
    rcx = (u64)(rbx);
    rax = F_1404FED80_sub_1402EC000(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EC093;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1404FED80_sub_1402EC000(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    L_1402EC093:;
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    L_1402EC096:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402EC096;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402EC0CD;
    L_1402EC0B0:;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_1402E7490_sub_1402EC000(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EC0E4;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402EC0B0;
    L_1402EC0CD:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402EC0CF:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402EC0E4:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1402EC0CF;
    return rax;
}

u64 sub_1402EC0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    return rax;
}

u64 sub_1402EF760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 7));
    rbx = (u64)(((rbx) + (7ULL)));
    zf = ((u64)(((rbx) + (7ULL))) == 0); sf = ((u64)(((rbx) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402EF787;
    L_1402EF770:;
    rcx = (u64)(u32)((u8)(rax));
    rax = F_140301370_sub_1402EF760(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402EF787;
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EF770;
    L_1402EF787:;
    rdx = (u64)(u32)(0xdULL);
    rcx = (u64)(rbx);
    rax = F_1404FED80_sub_1402EF760(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EF7BC;
    rdx = (u64)(u32)(rax + 0xa);
    rcx = (u64)(rbx);
    rax = F_1404FED80_sub_1402EF760(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EF7BC;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1404FED80_sub_1402EF760(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    L_1402EF7BC:;
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402EF7F5;
    L_1402EF7D0:;
    r8 = (u64)(u32)(0xcULL);
    rdx = (u64)((u64)(&g_rip_1425F6448));
    rcx = (u64)(rbx);
    rax = F_1402E7490_sub_1402EF760(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EF7FF;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402EF7D0;
    L_1402EF7F5:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi + 0x1278) = (u8)((u8)(rax));
    goto L_1402EF825;
    L_1402EF7FF:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsi + 0x1278) = (u8)((u8)(rax));
    goto L_1402EF825;
    rdx = (u64)((u64)(&g_rip_1425F6460));
    rcx = (u64)(rdi);
    rax = F_1402DA510_sub_1402EF760(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EF825;
    *(u8*)(rsi + 0x1278) = (u8)(1ULL);
    L_1402EF825:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402F1280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1402E3BA0_sub_1402F1280(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x3e8));
    *(u8*)(rdi + 0x3b4) = (u8)(1ULL);
    { u8 _r = (u8)(*(u8*)(rax + 0x7c)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F12DA;
    { u16 _a = (u16)(*(u16*)(rbx + 0x108)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402F12DA;
    rcx = (u64)(rbx);
    rax = F_1402F0CD0_sub_1402F1280(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F12DA;
    rcx = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rsi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402F12DA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402F58D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x10));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1402F58EA;
    rax = (u64)(*(u16*)(rdx));
    *(u8*)(rax) = (u8)((u8)(rcx));
    *(u16*)(rdx) = (u16)((*(u16*)(rdx)) + 1); zf = ((u16)(*(u16*)(rdx)) == 0);
    *(u16*)(rdx + 8) = (u16)((*(u16*)(rdx + 8)) + 1); zf = ((u16)(*(u16*)(rdx + 8)) == 0);
    rax = (u64)(u32)((u8)(rcx));
    return rax;
    L_1402F58EA:;
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rcx));
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rbx));
    rax = F_1402DA560_sub_1402F58D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F5923;
    *(u8*)(rbx + 8) = (u8)(1ULL);
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402F5923:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402F5B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rax = (u64)(rsp + 0x30);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0x7a1200ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_1402DA5A0_sub_1402F5B10(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_1402F784C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1402F7860_sub_1402F784C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402F7C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x7f) = (u16)((u32)(r12));
    return rax;
}

u64 sub_1402F82A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F82C7;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    L_1402F82B0:;
    rbx = (u64)(*(u16*)(rcx + 0x28));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402F82B0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    L_1402F82C7:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1402F86C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r12);
    return rax;
}

u64 sub_1402F8E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x44000002) = (u16)(((*(u16*)(rax + 0x44000002)) + ((u64)(long long)(-0x78LL))));
    zf = ((u16)(((*(u16*)(rax + 0x44000002)) + ((u64)(long long)(-0x78LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x44000002)) + ((u64)(long long)(-0x78LL)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x7c74b7a8LL));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rdx)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rdx)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F8EC0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x280));
    *(u16*)(rax + 0x50) = (u16)(r13);
    rax = (u64)(*(u16*)(rbx + 0x280));
    *(u16*)(rax + 0x30) = (u16)(r13);
    rax = (u64)(*(u16*)(rbx + 0x280));
    *(u16*)(rax + 0x40) = (u16)(r13);
    L_1402F8EC0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1402F8FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x5c8b4802ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x5c8b4802ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x5c8b4802ULL)); sf = ((u32)((((u32)(rax)) - (0x5c8b4802ULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402FB6DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x198ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x198ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x198ULL)); sf = ((u32)((((u32)(rsp)) - (0x198ULL))) >> (31)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 0x18));
    return rax;
}

u64 sub_1402FC3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402FC680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402FCAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(rdi));
    r8 = (u64)(rdi + 1);
    rdi = (u64)(r8);
    rcx = (u64)(u32)(2ULL);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_1402FCAEE;
    r10 = (u64)(u32)(*(u8*)(r8));
    rdi = (u64)(r8 + 1);
    rcx = (u64)(u32)(3ULL);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    goto L_1402FCAF1;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    L_1402FCAEE:;
    r10 = (r10 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402FCAF1:;
    rax = (u64)(u32)((u8)(r10));
    r11 = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (6ULL)));
    zf = ((u8)((((u8)(rax)) >> (6ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) & (0xfULL)));
    zf = ((u8)((((u8)(r11)) & (0xfULL))) == 0); sf = ((u8)((((u8)(r11)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) << (2ULL)));
    zf = ((u8)((((u8)(r11)) << (2ULL))) == 0); sf = ((u8)((((u8)(r11)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) & (0x3fULL)));
    zf = ((u8)((((u8)(r10)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(r10)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r11)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r11)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402FD5A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x6d0) = (u16)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x700) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402FF220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    rbp = (u64)(rcx);
    rdi = (u64)(*(u16*)(rcx + 0x1b8));
    rbx = (u64)(r8);
    rcx = (u64)(rsp + 0x50);
    r9 = (u64)(r8);
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)(rdx);
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rax + 0x1f0));
    rax = F_1402E34E0_sub_1402FF220(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF27F;
    r9 = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(u32)(rax + 2);
    r8 = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1402E2D30_sub_1402FF220(rcx, rdx, r8, r9);
    L_1402FF27F:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402FF2AA;
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402D7800_sub_1402FF220(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF2A3;
    rax = (u64)(u32)(0x1bULL);
    goto L_1402FF2AD;
    L_1402FF2A3:;
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_1402FF2AA:;
    rax = (u64)(u32)((u32)(r14));
    L_1402FF2AD:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r15 = (u64)(r8);
    rcx = (u64)(u32)(*(u8*)(rcx));
    r14 = (u64)(rdx);
    rax = (u64)(u32)(rcx - 0x61);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1402FF2F9;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x41ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x41ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x41ULL)); sf = ((u8)((((u8)(rcx)) - (0x41ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1402FF2FF;
    L_1402FF2F9:;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF357;
    L_1402FF2FF:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF357;
    r12 = (u64)(r14);
    r12 = (u64)(((r12) - (rbx)));
    zf = ((u64)(r12) == (u64)(rbx)); cf = ((u64)(r12) < (u64)(rbx)); sf = ((u64)(((r12) - (rbx))) >> (63)) & 1; of = 0;
    L_1402FF310:;
    rdi = (u64)(u32)(*(u8*)(rbx));
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF357;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FF324;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF378;
    L_1402FF324:;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140301290_sub_1402FF220(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF33C;
    rax = (u64)(u32)(rdi - 0x2b);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfcULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF357;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(0x2cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF357;
    L_1402FF33C:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF34C;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405365C8_sub_1402FF220(rcx, rdx, r8, r9);
    *(u8*)(r12 + rbx) = (u8)((u8)(rax));
    L_1402FF34C:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402FF310;
    L_1402FF357:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402FF359:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402FF378:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF382;
    *(u8*)(rsi + r14) = (u8)(0ULL);
    L_1402FF382:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1402FF359;
    return rax;
}

u64 sub_1402FFD2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rsp + 0x48) = (u16)(r10);
    *(u16*)(rsp + 0x40) = (u16)(r9);
    r9 = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x38) = (u16)(r9);
    return rax;
}

} // namespace wow
