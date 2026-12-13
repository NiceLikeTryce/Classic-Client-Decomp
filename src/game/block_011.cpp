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

extern u8 g_rip_142B8DAF0;
extern u8 g_rip_1425D0190;
extern u8 g_rip_1425D0260;
u64 F_140209E60_sub_1402C9960(u64, u64, u64, u64);
u64 F_14020A000_sub_1402C9960(u64, u64, u64, u64);
u64 F_14050E694_sub_1402C9960(u64, u64, u64, u64);
extern u8 g_rip_1425F3DF0;
extern u8 g_rip_1425F3DF1;
extern u8 g_rip_142CAC910;
extern u8 g_rip_142CAC918;
extern u8 g_rip_142CAC920;
extern u8 g_rip_142CAC928;
extern u8 g_rip_142CAC930;
extern u8 g_rip_142CAC950;
extern u8 g_rip_142CAC958;
u64 F_140209CE0_sub_1402CAB60(u64, u64, u64, u64);
u64 F_140209E60_sub_1402CAB60(u64, u64, u64, u64);
u64 F_1402C9CC0_sub_1402CAB60(u64, u64, u64, u64);
u64 F_1402CAE60_sub_1402CAB60(u64, u64, u64, u64);
u64 F_1402CB070_sub_1402CAB60(u64, u64, u64, u64);
extern u8 g_rip_1425F4378;
u64 F_1402E2F60_sub_1402D1020(u64, u64, u64, u64);
u64 F_1402E8CE0_sub_1402D1020(u64, u64, u64, u64);
u64 F_1402EA6A0_sub_1402D1020(u64, u64, u64, u64);
u64 F_1402E5BF0_sub_1402D22FC(u64, u64, u64, u64);
u64 F_1402F2480_sub_1402D25F0(u64, u64, u64, u64);
extern u8 g_rip_1425F41C8;
u64 F_1402D2749_sub_1402D2820(u64, u64, u64, u64);
u64 F_1402DB090_sub_1402D2820(u64, u64, u64, u64);
u64 F_1402DB1B0_sub_1402D2820(u64, u64, u64, u64);
u64 F_1402DE250_sub_1402D2820(u64, u64, u64, u64);
u64 F_1402DE3A0_sub_1402D2820(u64, u64, u64, u64);
u64 F_1402E2F60_sub_1402D2820(u64, u64, u64, u64);
u64 F_1402E3BA0_sub_1402D2820(u64, u64, u64, u64);
u64 F_1402E8620_sub_1402D2820(u64, u64, u64, u64);
u64 F_1402F5A60_sub_1402D2820(u64, u64, u64, u64);
u64 F_1402D2749_sub_1402D2920(u64, u64, u64, u64);
u64 F_1402DE3A0_sub_1402D2920(u64, u64, u64, u64);
extern u8 g_rip_1425F43B0;
u64 F_1402E7400_sub_1402D62B0(u64, u64, u64, u64);
extern u8 g_rip_1425EA930;
extern u8 g_rip_1425F4120;
extern u8 g_rip_1425F4A10;
u64 F_1402D78B0_sub_1402D8D00(u64, u64, u64, u64);
u64 F_1402D8580_sub_1402D8D00(u64, u64, u64, u64);
u64 F_1402D98E0_sub_1402D8D00(u64, u64, u64, u64);
u64 F_1402E75B0_sub_1402D8D00(u64, u64, u64, u64);
u64 F_1402F71F0_sub_1402D8D00(u64, u64, u64, u64);
u64 F_1402F7770_sub_1402D8D00(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1402D8D00(u64, u64, u64, u64);
u64 F_14053952C_sub_1402D8D00(u64, u64, u64, u64);
u64 F_1402D8580_sub_1402D9300(u64, u64, u64, u64);
u64 F_1402E85E0_sub_1402D9300(u64, u64, u64, u64);
u64 F_1402E8620_sub_1402D9300(u64, u64, u64, u64);
extern u8 g_rip_1425F4B24;
extern u8 g_rip_1425F4B2C;
extern u8 g_rip_1425F4B38;
u64 F_1402D11D0_sub_1402DA490(u64, u64, u64, u64);
u64 F_1402DA394_sub_1402DA490(u64, u64, u64, u64);
u64 F_1402E2E00_sub_1402DA490(u64, u64, u64, u64);
u64 F_1402DD180_sub_1402DC140(u64, u64, u64, u64);
u64 F_1402DA570_sub_1402DF410(u64, u64, u64, u64);
u64 F_1402DBA30_sub_1402DF410(u64, u64, u64, u64);
u64 F_1402DF5B0_sub_1402DF410(u64, u64, u64, u64);
u64 F_1402E8B70_sub_1402DF410(u64, u64, u64, u64);
u64 F_1402DBA30_sub_1402DF4CC(u64, u64, u64, u64);
u64 F_1402DF5B0_sub_1402DF4CC(u64, u64, u64, u64);
u64 F_1402E8B70_sub_1402DF4CC(u64, u64, u64, u64);
extern u8 g_rip_1425F5628;
extern u8 g_rip_1425F5660;
extern u8 g_rip_1425F5688;
u64 F_1402D1530_sub_1402E3730(u64, u64, u64, u64);
u64 F_1402E2E00_sub_1402E3730(u64, u64, u64, u64);
u64 F_1402E38C0_sub_1402E3730(u64, u64, u64, u64);
extern u8 g_rip_1425F59FC;
u64 F_1402E75B0_sub_1402E5C70(u64, u64, u64, u64);
u64 F_140301370_sub_1402E5C70(u64, u64, u64, u64);
u64 F_1403043F0_sub_1402E5C70(u64, u64, u64, u64);
extern u8 g_rip_1425F5A04;
extern u8 g_rip_1425F5A0C;
extern u8 g_rip_1425F5A18;
u64 F_1402F5930_sub_1402E5D00(u64, u64, u64, u64);
u64 F_1403038D0_sub_1402E5D00(u64, u64, u64, u64);
u64 F_1404FED80_sub_1402E5D00(u64, u64, u64, u64);
u64 F_1402E8C40_sub_1402E6480(u64, u64, u64, u64);
u64 F_1402E8180_sub_1402E7710(u64, u64, u64, u64);
u64 F_1402E8220_sub_1402E7710(u64, u64, u64, u64);
extern u8 g_rip_1425F6090;
u64 F_1402E2E00_sub_1402EA8F0(u64, u64, u64, u64);
extern u8 g_rip_1402EFF30;
extern u8 g_rip_1425E1D0C;
extern u8 g_rip_1425F6440;
extern u8 g_rip_1425F6458;
extern u8 g_rip_1425F6668;
extern u8 g_rip_1425F6678;
extern u8 g_rip_1425F66E8;
extern u8 g_rip_1425F671C;
extern u8 g_rip_1425F6724;
extern u8 g_rip_1425F6730;
u64 F_1402DA510_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402DA530_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402DA560_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402E2E00_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402E7490_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402EBD00_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402EF6C0_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402F0240_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402F12F0_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402F2350_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1402F5A60_sub_1402ECB20(u64, u64, u64, u64);
u64 F_140301370_sub_1402ECB20(u64, u64, u64, u64);
u64 F_1404FED80_sub_1402ECB20(u64, u64, u64, u64);
extern u8 g_rip_1425F62D0;
extern u8 g_rip_1425F6CE8;
extern u8 g_rip_1425F6D10;
extern u8 g_rip_1425F6ED0;
u64 F_1401FE190_sub_1402EEF10(u64, u64, u64, u64);
u64 F_1402E2D30_sub_1402EEF10(u64, u64, u64, u64);
u64 F_1402E2E00_sub_1402EEF10(u64, u64, u64, u64);
u64 F_1402E2F60_sub_1402EEF10(u64, u64, u64, u64);
u64 F_1402E3BA0_sub_1402EEF10(u64, u64, u64, u64);
u64 F_1402EF5E0_sub_1402EEF10(u64, u64, u64, u64);
u64 F_1402F2310_sub_1402EEF10(u64, u64, u64, u64);
extern u8 g_rip_1425F7770;
extern u8 g_rip_1425F7790;
u64 F_1402DA570_sub_1402F4260(u64, u64, u64, u64);
u64 F_1402DA5A0_sub_1402F4260(u64, u64, u64, u64);
u64 F_1402DC520_sub_1402F4260(u64, u64, u64, u64);
u64 F_1402E2F60_sub_1402F4260(u64, u64, u64, u64);
u64 F_1402E3BA0_sub_1402F4260(u64, u64, u64, u64);
u64 F_1402F36F0_sub_1402F4260(u64, u64, u64, u64);
u64 F_1404FF610_sub_1402F4260(u64, u64, u64, u64);
u64 F_1402F5DA0_sub_1402F5FE0(u64, u64, u64, u64);
u64 F_140204500_sub_1402F6FC0(u64, u64, u64, u64);
u64 F_14051B2B8_sub_1402F6FC0(u64, u64, u64, u64);
u64 F_1402F7DB8_sub_1402F7F70(u64, u64, u64, u64);
extern u8 g_rip_1425CFE20;
extern u8 g_rip_1425F8C88;
extern u8 g_rip_1425F8F28;
extern u8 g_rip_1425F8F70;
extern u8 g_rip_1425F9600;
extern u8 g_rip_1425F9638;
extern u8 g_rip_142CACB80;
u64 F_1402DBAE0_sub_1402FB0E7(u64, u64, u64, u64);
u64 F_1402E2E00_sub_1402FB0E7(u64, u64, u64, u64);
u64 F_1402FACBF_sub_1402FB0E7(u64, u64, u64, u64);
u64 F_1402FACCC_sub_1402FB0E7(u64, u64, u64, u64);
u64 F_1402FACD4_sub_1402FB0E7(u64, u64, u64, u64);
u64 F_1403020E0_sub_1402FB0E7(u64, u64, u64, u64);
u64 F_140308670_sub_1402FB0E7(u64, u64, u64, u64);
u64 F_14030B0A0_sub_1402FB0E7(u64, u64, u64, u64);
u64 F_1404FF610_sub_1402FB0E7(u64, u64, u64, u64);
extern u8 g_rip_1425CFE10;
extern u8 g_rip_1425F8FA8;
extern u8 g_rip_1425F8FD8;
extern u8 g_rip_1425F9008;
extern u8 g_rip_1425F9038;
extern u8 g_rip_1425F9068;
extern u8 g_rip_1425F9098;
extern u8 g_rip_1425F90C8;
extern u8 g_rip_1425F90F8;
extern u8 g_rip_1425F9128;
extern u8 g_rip_1425F9158;
u64 F_1402D14C0_sub_1402FB2F0(u64, u64, u64, u64);
u64 F_1402DBEC0_sub_1402FB2F0(u64, u64, u64, u64);
u64 F_1402DC610_sub_1402FB2F0(u64, u64, u64, u64);
u64 F_1402DC750_sub_1402FB2F0(u64, u64, u64, u64);
u64 F_1402DCB20_sub_1402FB2F0(u64, u64, u64, u64);
u64 F_1402DCEF0_sub_1402FB2F0(u64, u64, u64, u64);
u64 F_1402DCF20_sub_1402FB2F0(u64, u64, u64, u64);
u64 F_1402E2E00_sub_1402FB2F0(u64, u64, u64, u64);
u64 F_1402E2F60_sub_1402FB2F0(u64, u64, u64, u64);
u64 F_140309410_sub_1402FB2F0(u64, u64, u64, u64);

u64 sub_1402C6430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(((long long)(rcx) * (long long)(rbx)));
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(&g_rip_142B8DAF0));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9 + rcx*8));
    rdx = (u64)(r9 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C6484;
    L_1402C6473:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402C6484;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402C6473;
    L_1402C6484:;
    rbx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C64A4;
    { u8 _r = (u8)(*(u8*)(rbx + 0x250)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C64A4;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1402C64A4;
    { u8 _r = (u8)(*(u8*)(rbx + 0x240)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402C64A6;
    L_1402C64A4:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402C64A6:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402C9960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (rax)));
    zf = ((u16)(((*(u16*)(rax)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rax)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1402C996F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    L_1402C996F:;
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C99A2;
    rdx = (u64)(u32)(0x1388ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0190)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x102ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402C9996;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0260)))(rcx, rdx, r8, r9);
    L_1402C9996:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rdi);
    L_1402C99A2:;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C99B5;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC908)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(rdi);
    L_1402C99B5:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C99E6;
    *(u16*)(rbx + 0x100) = (u16)(rdi);
    *(u16*)(rbx + 0x108) = (u16)(rdi);
    *(u16*)(rbx + 0x110) = (u16)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0240)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rdi);
    L_1402C99E6:;
    rcx = (u64)(*(u16*)(rbx + 0x140));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C99F8;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    L_1402C99F8:;
    rcx = (u64)(*(u16*)(rbx + 0x148));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C9A0A;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    L_1402C9A0A:;
    rcx = (u64)(*(u16*)(rbx + 0xf0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C9A22;
    *(u16*)(rbx + 0xf0) = (u16)(rdi);
    rax = F_14020A000_sub_1402C9960(rcx, rdx, r8, r9);
    L_1402C9A22:;
    rdx = (u64)(*(u16*)(rbx + 0x130));
    { u64 _a = (u64)(rdx), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402C9A5F;
    rcx = (u64)(*(u16*)(rbx + 0x118));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(0x1000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402C9A5A;
    r8 = (u64)(*(u16*)(rcx - 8));
    rdx = (u64)(((rdx) + (0x27ULL)));
    zf = ((u64)(((rdx) + (0x27ULL))) == 0); sf = ((u64)(((rdx) + (0x27ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx - 8);
    { u64 _a = (u64)(rax), _b = (u64)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402C9AAC;
    rcx = (u64)(r8);
    L_1402C9A5A:;
    rax = F_140209E60_sub_1402C9960(rcx, rdx, r8, r9);
    L_1402C9A5F:;
    *(u16*)(rbx + 0x128) = (u16)(rdi);
    *(u16*)(rbx + 0x130) = (u16)(0xfULL);
    *(u8*)(rbx + 0x118) = (u8)((u8)(rdi));
    rcx = (u64)(*(u16*)(rbx + 0xf0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C9A8E;
    rdx = (u64)(u32)(1ULL);
    rax = F_140209E60_sub_1402C9960(rcx, rdx, r8, r9);
    L_1402C9A8E:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C9AA1;
    rdx = (u64)(u32)(8ULL);
    rax = F_140209E60_sub_1402C9960(rcx, rdx, r8, r9);
    L_1402C9AA1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C9AAC:;
    rax = F_14050E694_sub_1402C9960(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402CAB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r14));
    rdi = (u64)(u32)((u32)(r9));
    rbp = (u64)(r8);
    rsi = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC940)))(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x58) = (u16)(0x20ULL);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x48);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC958)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CAD1F;
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC950)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CAD1F;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425F3DF1));
    rax = (u64)(u32)(0x44ULL);
    L_1402CAC10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CAC10;
    rcx = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(0x138ULL);
    rdx = (u64)(u32)(rax + 1);
    r8 = (u64)((u64)(&g_rip_1425F3DF0));
    rax = F_140209CE0_sub_1402CAB60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CAC5B;
    rdx = (u64)(u32)(8ULL);
    rax = F_140209E60_sub_1402CAB60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    L_1402CAC5B:;
    *(u16*)(rax) = (u16)(8ULL);
    rdx = (u64)(rsp + 0x58);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsp + 0x40);
    r8 = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC950)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CAD1F;
    rax = (u64)(rbx + 0x118);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1402CAE60_sub_1402CAB60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CAD1F;
    rax = (u64)(u32)(*(u16*)(rbp + 0x14));
    *(u16*)(rbx + 0x154) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402CACE6;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CACDE;
    { u16 _a = (u16)(*(u16*)(rbx + 0x3c)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CACDE;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CACDE;
    { u16 _a = (u16)(*(u16*)(rbx + 0x44)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402CADD3;
    L_1402CACDE:;
    rcx = (u64)(rbx);
    rax = F_1402C9CC0_sub_1402CAB60(rcx, rdx, r8, r9);
    L_1402CACE6:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    r8 = (u64)(u32)(r9 + 3);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CAD3F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    L_1402CAD1F:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402CAD21:;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402CAD3F:;
    rdx = (u64)(rbx + 0x48);
    *(u16*)(rbx + 0x38) = (u16)(r14);
    rcx = (u64)(rax);
    *(u16*)(rbx + 0x40) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC910)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CADC3;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rbx + 0x50);
    *(u16*)(rdx) = (u16)(0x1cULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC930)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CADC3;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)(rbx + 0x6c);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC928)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CADC3;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rbx + 0x158);
    r8 = (u64)(u32)(0x100ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC920)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CADC3;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rbx + 0x258);
    r8 = (u64)(u32)(0x100ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC918)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1402C9CC0_sub_1402CAB60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1402CAD21;
    L_1402CADC3:;
    rcx = (u64)(rbx);
    rax = F_1402CB070_sub_1402CAB60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CAD1F;
    L_1402CADD3:;
    rcx = (u64)(rbx);
    rax = F_1402C9CC0_sub_1402CAB60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1402CAD21;
    return rax;
}

u64 sub_1402CBB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1402CBB8C;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0170)))(rcx, rdx, r8, r9);
    L_1402CBB8C:;
    *(u16*)(rbx + 0x108) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402CC803(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402CC810:;
    rcx = (u64)(*(u16*)(rdx + 8));
    r9 = (u64)(rdx + 8);
    r8 = (u64)(*(u16*)(rcx + 8));
    r10 = (u64)(rcx + 8);
    rax = (u64)(*(u16*)(r8));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC911;
    rax = (u64)(*(u16*)(r8 + 0x10));
    { u8 _a = (u8)(*(u8*)(rax + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402CC917;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC89E;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(r8));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CC85A;
    *(u16*)(rax + 8) = (u16)(rcx);
    L_1402CC85A:;
    rax = (u64)(*(u16*)(r10));
    *(u16*)(r8 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC879;
    *(u16*)(rax + 8) = (u16)(r8);
    r9 = (u64)(r10);
    *(u16*)(r8) = (u16)(rcx);
    *(u16*)(r10) = (u16)(r8);
    goto L_1402CC8A1;
    L_1402CC879:;
    rax = (u64)(*(u16*)(r10));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC88F;
    *(u16*)(rax) = (u16)(r8);
    r9 = (u64)(r10);
    *(u16*)(r8) = (u16)(rcx);
    *(u16*)(r10) = (u16)(r8);
    goto L_1402CC8A1;
    L_1402CC88F:;
    *(u16*)(rax + 0x10) = (u16)(r8);
    r9 = (u64)(r10);
    *(u16*)(r8) = (u16)(rcx);
    *(u16*)(r10) = (u16)(r8);
    goto L_1402CC8A1;
    L_1402CC89E:;
    r8 = (u64)(rcx);
    L_1402CC8A1:;
    *(u8*)(r8 + 0x18) = (u8)(1ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(r8 + 0x10));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CC8D0;
    *(u16*)(rax + 8) = (u16)(rcx);
    L_1402CC8D0:;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC8EE;
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(rcx);
    goto L_1402CC9E5;
    L_1402CC8EE:;
    rax = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC905;
    *(u16*)(rax + 0x10) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(rcx);
    goto L_1402CC9E5;
    L_1402CC905:;
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(rcx);
    goto L_1402CC9E5;
    L_1402CC911:;
    { u8 _a = (u8)(*(u8*)(rax + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CC936;
    L_1402CC917:;
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    *(u8*)(rax + 0x18) = (u8)(1ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r9));
    rdx = (u64)(*(u16*)(rax + 8));
    goto L_1402CC9E9;
    L_1402CC936:;
    rax = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC98B;
    rdx = (u64)(rcx);
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CC959;
    *(u16*)(rax + 8) = (u16)(rdx);
    L_1402CC959:;
    rax = (u64)(*(u16*)(r10));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC96F;
    *(u16*)(rax + 8) = (u16)(rcx);
    goto L_1402CC981;
    L_1402CC96F:;
    rax = (u64)(*(u16*)(r10));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC97E;
    *(u16*)(rax + 0x10) = (u16)(rcx);
    goto L_1402CC981;
    L_1402CC97E:;
    *(u16*)(rax) = (u16)(rcx);
    L_1402CC981:;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    r9 = (u64)(r10);
    *(u16*)(r10) = (u16)(rcx);
    L_1402CC98B:;
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(r8));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CC9B9;
    *(u16*)(rax + 8) = (u16)(rcx);
    L_1402CC9B9:;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC9D0;
    *(u16*)(rax + 8) = (u16)(r8);
    goto L_1402CC9E2;
    L_1402CC9D0:;
    rax = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CC9DE;
    *(u16*)(rax) = (u16)(r8);
    goto L_1402CC9E2;
    L_1402CC9DE:;
    *(u16*)(rax + 0x10) = (u16)(r8);
    L_1402CC9E2:;
    *(u16*)(r8) = (u16)(rcx);
    L_1402CC9E5:;
    *(u16*)(rcx + 8) = (u16)(r8);
    L_1402CC9E9:;
    rax = (u64)(*(u16*)(rdx + 8));
    { u8 _a = (u8)(*(u8*)(rax + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402CC810;
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    *(u8*)(rax + 0x18) = (u8)(1ULL);
    rax = (u64)(r11);
    return rax;
    return rax;
}

u64 sub_1402D1020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0xd8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D10C4;
    { u16 _a = (u16)(*(u16*)(rdi + 0xe68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402D104C;
    { u16 _a = (u16)(*(u16*)(rdi + 0xe70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402D10C4;
    L_1402D104C:;
    r8 = (u64)(rcx + 0xb0);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rcx + 0xb0));
    rdx = (u64)(rdi + 0xe78);
    rax = F_1402EA6A0_sub_1402D1020(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D1081;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1425F4378));
    rcx = (u64)(rdi);
    rax = F_1402E2F60_sub_1402D1020(rcx, rdx, r8, r9);
    L_1402D1081:;
    { u16 _a = (u16)(*(u16*)(rdi + 0xec8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1402D10B0;
    L_1402D1090:;
    rdx = (u64)(*(u16*)(rdi + 0xeb8));
    rcx = (u64)(rdi + 0xeb0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402E8CE0_sub_1402D1020(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0xec8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1402D1090;
    L_1402D10B0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0xe68) = (u16)(rax);
    *(u16*)(rdi + 0xe70) = (u16)((u32)(rax));
    L_1402D10C4:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0xc18148ae8f59220a) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(0xeULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D10FD;
    L_1402D10E2:;
    rax = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402D10F5;
    rdx = (u64)(*(u16*)(rdx + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D10E2;
    return rax;
    L_1402D10F5:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402E8CE0_sub_1402D1020(rcx, rdx, r8, r9);
    L_1402D10FD:;
    return rax;
    return rax;
}

u64 sub_1402D22FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbx + 0x68) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)(0x64ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rcx = (u64)(u32)((u32)(rax)); }
    rax = F_1402E5BF0_sub_1402D22FC(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x170) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1402D25F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u8*)(rcx + 0x1cd) = (u8)(0ULL);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(6ULL);
    rax = F_1402F2480_sub_1402D25F0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(0x50ULL);
    return rax;
}

u64 sub_1402D2820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x3e8));
    { u16 _r = (u16)(*(u16*)(rax + 0x84)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D28E3;
    { u8 _a = (u8)(*(u8*)(rdi + 0x3a5)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402D2849;
    rax = (u64)(*(u16*)(rdi + 0x100));
    goto L_1402D2874;
    L_1402D2849:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x3a4)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402D285B;
    rax = (u64)(*(u16*)(rdi + 0x138));
    goto L_1402D2874;
    L_1402D285B:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x3ac)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402D286D;
    rax = (u64)(*(u16*)(rdi + 0xe0));
    goto L_1402D2874;
    L_1402D286D:;
    rax = (u64)(*(u16*)(rdi + 0xb0));
    L_1402D2874:;
    r9 = (u64)(u32)(*(u16*)(rdi + 0x68));
    r8 = (u64)((u64)(&g_rip_1425F41C8));
    rdx = (u64)(u32)(0x100ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_1402F5A60_sub_1402D2820(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xe8)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402D28A9;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rbx);
    rax = F_1402E8620_sub_1402D2820(rcx, rdx, r8, r9);
    L_1402D28A9:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1402DB1B0_sub_1402D2820(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D28D7;
    rax = (u64)(u32)(*(u16*)(rdi + 0x68));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)((u64)(&g_rip_1425E2290));
    *(u16*)(rbx + 0xce0) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1402E2F60_sub_1402D2820(rcx, rdx, r8, r9);
    goto L_1402D292C;
    L_1402D28D7:;
    *(u16*)(rbx + 0xce0) = (u16)(0xffffffffULL);
    goto L_1402D292C;
    L_1402D28E3:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1402E3BA0_sub_1402D2820(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1402DB090_sub_1402D2820(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xe8)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402D2914;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rbx);
    rax = F_1402E8620_sub_1402D2820(rcx, rdx, r8, r9);
    L_1402D2914:;
    r8 = (u64)(u32)((u8)(r14));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1402DE250_sub_1402D2820(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D292C;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rsi = (u64)(u32)((u32)(rax)); }
    L_1402D292C:;
    rcx = (u64)(*(u16*)(rbx + 0xd08));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0xd08) = (u16)(r15);
    rax = F_1402DE3A0_sub_1402D2820(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    return F_1402D2749_sub_1402D2820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D2920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0xf6850000ULL);
    if (!zf) goto L_1402D292C;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rsi = (u64)(u32)((u32)(rax)); }
    L_1402D292C:;
    rcx = (u64)(*(u16*)(rbx + 0xd08));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0xd08) = (u16)(r15);
    rax = F_1402DE3A0_sub_1402D2920(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    return F_1402D2749_sub_1402D2920(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D62B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x6cULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x6cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_1425F43B0));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)((u64)(&g_rip_1425F43B0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D6305;
    L_1402D62E0:;
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_1402E7400_sub_1402D62B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D62F8;
    *(u16*)(rsi + 0x98) = (u16)(rbx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402D62F8:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D62E0;
    L_1402D6305:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402D8D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u8)(r9));
    r14 = (u64)(r8);
    rdi = (u64)(rdx);
    r13 = (u64)(rcx);
    r12 = (r12 & ~0xFFULL) | (u8)(1ULL);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D8D72;
    rdx = (u64)(u32)(0x818ULL);
    rcx = (u64)(u32)(rbx + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1C0)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8DFF;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)((u64)(&g_rip_1425EA930));
    if (!zf) { rcx = (u64)(rdi); }
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x800) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8DD7;
    goto L_1402D8D75;
    L_1402D8D72:;
    rsi = (u64)(r14);
    L_1402D8D75:;
    *(u8*)(rsi + 0x80c) = (u8)((u8)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8EBC;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D8D9A;
    { u8 _a = (u8)(*(u8*)(rdi + 1)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D8D9A;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050EF1C_sub_1402D8D00(rcx, rdx, r8, r9);
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402D8DB1;
    L_1402D8D9A:;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402D8EBC;
    rdx = (u64)((u64)(&g_rip_1425F4A10));
    rcx = (u64)(rdi);
    rax = F_1402F71F0_sub_1402D8D00(rcx, rdx, r8, r9);
    L_1402D8DB1:;
    *(u8*)(rsi + 0x80d) = (u8)((u8)(rbp));
    r15 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8EC3;
    rcx = (u64)(u32)(0x1388ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A0)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D8E06;
    L_1402D8DD7:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D8DED;
    rcx = (u64)(rsi);
    rax = F_1402D8580_sub_1402D8D00(rcx, rdx, r8, r9);
    L_1402D8DED:;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8DFF;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8DFF;
    rcx = (u64)(r15);
    rax = F_14053952C_sub_1402D8D00(rcx, rdx, r8, r9);
    L_1402D8DFF:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402D8EDA;
    L_1402D8E06:;
    r8 = (u64)(r15);
    rdx = (u64)(u32)(0x1388ULL);
    rcx = (u64)(rbx);
    rax = F_1402F7770_sub_1402D8D00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8E9C;
    L_1402D8E20:;
    r8 = (u64)(u32)(0xbULL);
    rcx = (u64)((u64)(&g_rip_1425F4120));
    rdx = (u64)(rbx);
    rax = F_1402E75B0_sub_1402D8D00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8E42;
    rcx = (u64)(rbx + 0xb);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    goto L_1402D8E48;
    L_1402D8E42:;
    rcx = (u64)(rbx);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402D8E48:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8E63;
    L_1402D8E50:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402D8E58;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D8E63;
    L_1402D8E58:;
    rax = (u64)(u32)(*(u8*)(rcx + 1));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D8E50;
    L_1402D8E63:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x38) = (u8)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(r13);
    rax = F_1402D78B0_sub_1402D8D00(rcx, rdx, r8, r9);
    r8 = (u64)(r15);
    rdx = (u64)(u32)(0x1388ULL);
    rcx = (u64)(rbx);
    rax = F_1402F7770_sub_1402D8D00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D8E20;
    L_1402D8E9C:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1402D98E0_sub_1402D8D00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8EC3;
    rcx = (u64)(r15);
    rax = F_14053952C_sub_1402D8D00(rcx, rdx, r8, r9);
    goto L_1402D8EC3;
    L_1402D8EBC:;
    *(u8*)(rsi + 0x80d) = (u8)((u8)(rbp));
    L_1402D8EC3:;
    *(u8*)(rsi + 0x80c) = (u8)(1ULL);
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D8ED7;
    *(u8*)(r13 + 0x127f) = (u8)(1ULL);
    L_1402D8ED7:;
    rax = (u64)(rsi);
    L_1402D8EDA:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402D9300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x39) = (u16)((*(u16*)(rax - 0x39)) - 1); zf = ((u16)(*(u16*)(rax - 0x39)) == 0);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (0xbULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rdx));
    rax = F_1402E85E0_sub_1402D9300(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D9354;
    rax = (u64)(*(u16*)(rbx + 0xe8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D933D;
    rax = (u64)(*(u16*)(rax + 0xb0));
    { u16 _a = (u16)(*(u16*)(rbx + 0xb28)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402D9354;
    L_1402D933D:;
    rcx = (u64)(*(u16*)(rbx + 0xb28));
    rax = F_1402D8580_sub_1402D9300(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb28) = (u16)(0ULL);
    L_1402D9354:;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402E8620_sub_1402D9300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D966B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    { u16 _a = (u16)(*(u16*)(r10 + 0x54)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(r9)); }
    return rax;
}

u64 sub_1402D9680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(0xffffffffULL);
    r8 = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u16*)(r8 + 0x54));
    { u16 _a = (u16)(*(u16*)(r9 + 0x54)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rdx)); }
    return rax;
    return rax;
}

u64 sub_1402D9B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(u32)(rdx - 0xf);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1C0)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x1bULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rbx) = (u16)(rax);
    if (!zf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402D9B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1402DA490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsp));
    rax = F_1402D11D0_sub_1402DA490(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xe38));
    *(u16*)(rdi + 0xe48) = (u16)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xe38) = (u16)(r13);
    return F_1402DA394_sub_1402DA490(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    r8 = (u64)((u64)(&g_rip_1425F4B24));
    r9 = (u64)(*(u16*)(rcx + 0xe38));
    rdx = (u64)(u32)(*(u8*)(rax + 0x3a4));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)((u64)(&g_rip_1425F4B2C));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rbx)) - (cf ? 1 : 0)));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)((u64)(&g_rip_1425F4B38));
    if (zf) { r8 = (u64)(rax); }
    rax = F_1402E2E00_sub_1402DA490(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rbx + 6);
    return rax;
}

u64 sub_1402DC140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402DD180_sub_1402DC140(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142B7A1D0));
    rax = (u64)(u32)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0xea9b3f5cULL) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rax = (u64)(*(u16*)(&g_rip_142B7A1D0));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DF410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x150));
    *(u16*)(rbx + 0x110) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x118));
    *(u16*)(rbx + 0x150) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x120));
    *(u16*)(rbx + 0x118) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe8));
    *(u16*)(rbx + 0x120) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x340);
    *(u16*)(rbx + 0xe8) = (u16)(rdi);
    rax = F_1402DBA30_sub_1402DF410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x198));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1a0));
    *(u16*)(rbx + 0x198) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbx + 0x1a0) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1a8));
    *(u16*)(rbx + 0x1b0) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x6b0);
    *(u16*)(rbx + 0x1a8) = (u16)(rdi);
    rax = F_1402DA570_sub_1402DF410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x98));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xc8));
    *(u16*)(rbx + 0x98) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rbx + 0xc8) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xc0));
    *(u16*)(rbx + 0xb8) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x7c0));
    *(u16*)(rbx + 0xc0) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x7c0) = (u16)(rdi);
    rax = F_1402DF5B0_sub_1402DF410(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x478);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402E8B70_sub_1402DF410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x7d8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2e0);
    *(u16*)(rbx + 0x7d8) = (u16)(rdi);
    rax = F_1402DBA30_sub_1402DF410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x7d0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x2d8));
    *(u16*)(rbx + 0x7d0) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x2d8) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DF4CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0xffULL);
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rbx = (u64)(u32)(*(u16*)(rax - 0x1000000));
    rax = (u64)(u32)((((u32)(rax)) + (0x289acccULL) + (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rbx + 0xc8));
    *(u16*)(rbx + 0x98) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rbx + 0xc8) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xc0));
    *(u16*)(rbx + 0xb8) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x7c0));
    *(u16*)(rbx + 0xc0) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x7c0) = (u16)(rdi);
    rax = F_1402DF5B0_sub_1402DF4CC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x478);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402E8B70_sub_1402DF4CC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x7d8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2e0);
    *(u16*)(rbx + 0x7d8) = (u16)(rdi);
    rax = F_1402DBA30_sub_1402DF4CC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x7d0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x2d8));
    *(u16*)(rbx + 0x7d0) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x2d8) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402E3730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    r12 = (u64)(r9);
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rax = (u64)(u32)((u32)(rdx));
    r15 = (u64)(u32)((u32)(r13));
    rbp = (u64)(r8);
    rsi = (u64)(r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E38A6;
    { u8 _r = (u8)(*(u8*)(rdi + 0x164)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E382F;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E376B;
    r15 = (u64)(*(u16*)(rdi + 0x258));
    L_1402E376B:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E3790;
    rax = (u64)(*(u16*)(rdi + 0x260));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E378D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x208)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402E3790;
    r13 = (u64)(*(u16*)(rdi + 0x258));
    goto L_1402E3790;
    L_1402E378D:;
    r13 = (u64)(rax);
    L_1402E3790:;
    rbx = (u64)(u32)(0x4000ULL);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) { rbx = (u64)(rsi); }
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E37DB;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1402D1530_sub_1402E3730(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0x1f8));
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r14 = (u64)(rax);
    rax = F_1402D1530_sub_1402E3730(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r14), _b = (u64)(0x10000001ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402E384F;
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402E3839;
    L_1402E37DB:;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (rbx)));
    zf = ((u64)(rsi) == (u64)(rbx)); cf = ((u64)(rsi) < (u64)(rbx)); sf = ((u64)(((rsi) - (rbx))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402E3790;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E38A6;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1402D1530_sub_1402E3730(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0x208));
    rdx = (u64)(u32)(rsi + 1);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(r12);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r13))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_1402D1530_sub_1402E3730(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(0x10000001ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402E388B;
    r9 = (u64)(r12);
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(2ULL);
    L_1402E382F:;
    rcx = (u64)(rdi);
    rax = F_1402E38C0_sub_1402E3730(rcx, rdx, r8, r9);
    goto L_1402E38A8;
    L_1402E3839:;
    rdx = (u64)((u64)(&g_rip_1425F5660));
    rcx = (u64)(rdi);
    rax = F_1402E2E00_sub_1402E3730(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x17ULL);
    goto L_1402E38A8;
    L_1402E384F:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rax + 0x3e8));
    { u8 _r = (u8)(*(u8*)(rax + 0x84)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E387A;
    rdx = (u64)((u64)(&g_rip_1425F5628));
    rax = F_1402E2E00_sub_1402E3730(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x17ULL);
    goto L_1402E38A8;
    L_1402E387A:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x68));
    r9 = (u64)(rsi);
    r8 = (u64)(rbp);
    rax = F_1402E38C0_sub_1402E3730(rcx, rdx, r8, r9);
    goto L_1402E38A8;
    L_1402E388B:;
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402E38A6;
    rdx = (u64)((u64)(&g_rip_1425F5688));
    rcx = (u64)(rdi);
    rax = F_1402E2E00_sub_1402E3730(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x17ULL);
    goto L_1402E38A8;
    L_1402E38A6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402E38A8:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_1402E5C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0xdc8ULL);
    rdi = (u64)(u32)(0xdf0ULL);
    if (zf) { rdi = (u64)(u32)((u32)(r8)); }
    rdx = (u64)(rbx);
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(6ULL);
    rcx = (u64)((u64)(&g_rip_1425F59FC));
    rax = F_1402E75B0_sub_1402E5C70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E5CBA;
    rax = (u64)(u32)(0x3dULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402E5CBA:;
    rax = (u64)(u32)(*(u8*)(rbx + 6));
    rbx = (u64)(((rbx) + (6ULL)));
    zf = ((u64)(((rbx) + (6ULL))) == 0); sf = ((u64)(((rbx) + (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E5CDD;
    L_1402E5CC6:;
    rcx = (u64)(u32)((u8)(rax));
    rax = F_140301370_sub_1402E5C70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E5CDD;
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E5CC6;
    L_1402E5CDD:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403043F0_sub_1402E5C70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402E5D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)((u8)(r8));
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E5D4D;
    rsi = (u64)(*(u16*)(rdx + 0x148));
    rcx = (u64)(u32)(0xdf0ULL);
    r14 = (u64)(*(u16*)(rdx + 0x150));
    rax = (u64)(u32)(0x1220ULL);
    rdi = (u64)(u32)(rcx + 0x44);
    rbp = (u64)(u32)(rcx + 0x46);
    goto L_1402E5D6B;
    L_1402E5D4D:;
    rsi = (u64)(*(u16*)(rdx + 0x198));
    rcx = (u64)(u32)(0xdc8ULL);
    r14 = (u64)(*(u16*)(rdx + 0x1a0));
    rax = (u64)(u32)(0x1238ULL);
    rdi = (u64)(u32)(rcx + 0x5c);
    rbp = (u64)(u32)(rcx + 0x5e);
    L_1402E5D6B:;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(rax + rbx);
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r13));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(r13) = (u16)(0ULL);
    r15 = (u64)((u64)(&g_rip_1425E1615));
    rax = (u64)(r15);
    if (!zf) { rax = (u64)(rsi); }
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(r15);
    if (!zf) { rax = (u64)(r14); }
    r14 = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402E5DC4;
    *(u8*)(rdi + rbx) = (u8)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402E5EA0;
    L_1402E5DC4:;
    { u8 _a = (u8)(*(u8*)(rbx + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0xc0));
    if (zf) goto L_1402E5DFB;
    rdx = (u64)(u32)(0x3fULL);
    rcx = (u64)(rsi);
    rax = F_1404FED80_sub_1402E5D00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E5DFB;
    rax = (u64)(((rax) - (rsi)));
    zf = ((u64)(rax) == (u64)(rsi)); cf = ((u64)(rax) < (u64)(rsi)); sf = ((u64)(((rax) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1425F5A04));
    rdx = (u64)(rax);
    r8 = (u64)(rsi);
    rax = F_1402F5930_sub_1402E5D00(rcx, rdx, r8, r9);
    goto L_1402E5E04;
    L_1402E5DFB:;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    L_1402E5E04:;
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E5E9B;
    r9 = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(rsp + 0x60);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = F_1403038D0_sub_1402E5D00(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E5E5B;
    rax = (u64)(u32)((u32)(rbp));
    goto L_1402E5EA0;
    L_1402E5E5B:;
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)((u64)(&g_rip_1425F5A0C));
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)((u64)(&g_rip_1425F5A18));
    if (!zf) { r15 = (u64)(rax); }
    rdx = (u64)(r15);
    rax = F_1402F5930_sub_1402E5D00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r13) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r13)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402E5E9B;
    *(u8*)(rdi + rbx) = (u8)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402E5EA0;
    L_1402E5E9B:;
    rax = (u64)(u32)(0x1bULL);
    L_1402E5EA0:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402E6040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2894163ULL) + (cf ? 1 : 0)));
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

u64 sub_1402E6480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx));
    r14 = (u64)(rcx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E64FB;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsi + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E64DD;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    L_1402E64B0:;
    rdi = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E64B0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    L_1402E64DD:;
    rcx = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14) = (u16)(0ULL);
    L_1402E64FB:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x29afa91fa0c235d3) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E651A;
    rax = (u64)(u32)(0x2bULL);
    return rax;
    L_1402E651A:;
    *(u16*)(rcx + 0x28) = (u16)((u32)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rdx + 0x2f);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1C0)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E6542;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402E6542:;
    rcx = (u64)(rax + 8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402E8C40_sub_1402E6480(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x28) = (u16)(8ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402E7400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u8*)(rcx));
    r10 = (u64)(rdx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E7458;
    L_1402E7410:;
    r11 = (u64)(u32)(*(u8*)(r10));
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E7458;
    rdx = (u64)(u32)(r8 - 0x61);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(r8 - 0x20);
    r9 = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((u8)(r8));
    r8 = (u64)(u32)(r11 - 0x61);
    if ((!cf && !zf)) { r9 = (u64)(u32)((u32)(rax)); }
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(r11 - 0x20);
    rdx = (u64)(u32)((u8)(rax));
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(r11)); }
    { u8 _a = (u8)((u8)(r9)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402E7458;
    r8 = (u64)(u32)(*(u8*)(rcx + 1));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E7410;
    L_1402E7458:;
    r9 = (u64)(u32)(*(u8*)(rcx));
    rdx = (u64)(u32)(*(u8*)(r10));
    rcx = (u64)(u32)(rdx - 0x61);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(rdx - 0x20);
    return rax;
}

u64 sub_1402E7469(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(r9 - 0x20);
    if ((!cf && !zf)) { r8 = (u64)(u32)((u32)(rdx)); }
    rcx = (u64)(u32)((u8)(rax));
    rdx = (u64)(u32)(r9 - 0x61);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) { rcx = (u64)(u32)((u32)(r9)); }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_1402E75B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(r8);
    r11 = (u64)(rdx);
    r9 = (u64)(rcx);
    if (zf) goto L_1402E7603;
    L_1402E75C3:;
    rax = (u64)(u32)(*(u8*)(r11));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E7603;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E7608;
    r8 = (u64)(u32)(*(u8*)(r9));
    rcx = (u64)(u32)(r8 - 0x20);
    rbx = (u64)(u32)((u8)(rcx));
    rdx = (u64)(u32)(r8 - 0x61);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)(rax - 0x61);
    if ((!cf && !zf)) { rbx = (u64)(u32)((u32)(r8)); }
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1402E75F0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x20ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x20ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x20ULL)); sf = ((u8)((((u8)(rax)) - (0x20ULL))) >> (7)) & 1; of = 0;
    L_1402E75F0:;
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402E7613;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r10 = (u64)((r10) - 1); zf = ((u64)(r10) == 0);
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402E75C3;
    L_1402E7603:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E7613;
    L_1402E7608:;
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_1402E7613:;
    rdx = (u64)(u32)(*(u8*)(r11));
    r9 = (u64)(u32)(*(u8*)(r9));
    rbx = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(u32)(rdx - 0x61);
    return rax;
}

u64 sub_1402E7623(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(rdx - 0x20);
    r8 = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(r9 - 0x20);
    if ((!cf && !zf)) { r8 = (u64)(u32)((u32)(rdx)); }
    rcx = (u64)(u32)((u8)(rax));
    rdx = (u64)(u32)(r9 - 0x61);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) { rcx = (u64)(u32)((u32)(r9)); }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_1402E7710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x79de660dULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x79de660dULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x79de660dULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbx + 0x42)) & (u16)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(rdx + 0x10);
    rbx = (u64)(rcx);
    *(u16*)(r10 + 8) = (u16)(r8);
    *(u16*)(r10 + 0x10) = (u16)((u32)(r9));
    { u16 _a = (u16)(*(u16*)(r10)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402E7794;
    rax = (u64)(u32)(*(u16*)(r10 + 4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r9 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    *(u16*)(r10 + 4) = (u16)((u32)(rax));
    *(u16*)(r10 + 0x10) = (u16)(((*(u16*)(r10 + 0x10)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(r10 + 0x10)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(r10 + 0x10)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(r10 + 0x10)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    *(u16*)(r10 + 8) = (u16)(((*(u16*)(r10 + 8)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10 + 8)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10 + 8)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r10 + 0x10)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402E777F;
    rdx = (u64)(u32)(0x17ULL);
    L_1402E7765:;
    r9 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(r10);
    rdx = (u64)(r10 + 8);
    rcx = (u64)(rbx);
    rax = F_1402E8180_sub_1402E7710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402E777F:;
    { u16 _a = (u16)(*(u16*)(r10 + 4)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402E7765;
    *(u16*)(r10) = (u16)(3ULL);
    rax = (u64)(u32)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402E7794:;
    r8 = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402E8220_sub_1402E7710(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402E7B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdx + 0x33523474) = (u8)(((*(u8*)(rdx + 0x33523474)) - (0xc9ULL)));
    zf = ((u8)(*(u8*)(rdx + 0x33523474)) == (u8)(0xc9ULL)); cf = ((u8)(*(u8*)(rdx + 0x33523474)) < (u8)(0xc9ULL)); sf = ((u8)(((*(u8*)(rdx + 0x33523474)) - (0xc9ULL))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(0x17ULL);
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    return rax;
    return rax;
}

u64 sub_1402E92D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((long long)(signed char)(*(u8*)(rcx)));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rax = (u64)(((long long)(rax) * (long long)(0x21ULL)));
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1402EA8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x33000000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x33000000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x33000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_1425F6090));
    rcx = (u64)(rbx);
    rax = F_1402E2E00_sub_1402EA8F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(3ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402ECB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x1ce)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402ECB5E;
    { u8 _a = (u8)(*(u8*)(rdx + 0x3b5)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402ECB43;
    rdx = (u64)((u64)(&g_rip_1425F6668));
    rax = F_1402F0240_sub_1402ECB20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECB5E;
    L_1402ECB43:;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)((u64)(&g_rip_1425F6678));
    rcx = (u64)(rbp);
    rax = F_1402DA530_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECEBD;
    L_1402ECB5E:;
    rdx = (u64)((u64)(&g_rip_1425F4740));
    rcx = (u64)(rbx);
    rax = F_1402F0240_sub_1402ECB20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECB89;
    rdx = (u64)((u64)(&g_rip_1425F66E8));
    rcx = (u64)(rbp);
    rax = F_1402DA510_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECEBD;
    L_1402ECB89:;
    rdx = (u64)((u64)(&g_rip_1425F6440));
    rcx = (u64)(rbx);
    rax = F_1402F0240_sub_1402ECB20(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402ECC69;
    r8 = (u64)(u32)(7ULL);
    rdx = (u64)((u64)(&g_rip_1425F6458));
    rcx = (u64)(rax);
    rax = F_1402E7490_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402ECC55;
    rax = (u64)(u32)(*(u8*)(rdi + 7));
    rdi = (u64)(((rdi) + (7ULL)));
    zf = ((u64)(((rdi) + (7ULL))) == 0); sf = ((u64)(((rdi) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402ECBE7;
    L_1402ECBD0:;
    rcx = (u64)(u32)((u8)(rax));
    rax = F_140301370_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402ECBE7;
    rax = (u64)(u32)(*(u8*)(rdi + 1));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECBD0;
    L_1402ECBE7:;
    rdx = (u64)(u32)(0xdULL);
    rcx = (u64)(rdi);
    rax = F_1404FED80_sub_1402ECB20(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECC1C;
    rdx = (u64)(u32)(rax + 0xa);
    rcx = (u64)(rdi);
    rax = F_1404FED80_sub_1402ECB20(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECC1C;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FED80_sub_1402ECB20(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    L_1402ECC1C:;
    rsi = (u64)(((rsi) - (rdi)));
    zf = ((u64)(rsi) == (u64)(rdi)); cf = ((u64)(rsi) < (u64)(rdi)); sf = ((u64)(((rsi) - (rdi))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402ECC55;
    L_1402ECC30:;
    r8 = (u64)(u32)(0xcULL);
    rdx = (u64)((u64)(&g_rip_1425F6448));
    rcx = (u64)(rdi);
    rax = F_1402E7490_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECC5F;
    rsi = (u64)((rsi) - 1); zf = ((u64)(rsi) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402ECC30;
    L_1402ECC55:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0x1278) = (u8)((u8)(rax));
    goto L_1402ECC92;
    L_1402ECC5F:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rbx + 0x1278) = (u8)((u8)(rax));
    goto L_1402ECC92;
    L_1402ECC69:;
    { u16 _a = (u16)(*(u16*)(r14 + 8)), _b = (u16)(0x100000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1402ECC7C;
    *(u8*)(rbx + 0x1278) = (u8)((u8)(r13));
    goto L_1402ECC92;
    L_1402ECC7C:;
    r8 = (u64)(rbp);
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_1402EF6C0_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECEBD;
    L_1402ECC92:;
    rax = (u64)(*(u16*)(rbx + 0x238));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402ECDFE;
    { u16 _a = (u16)(*(u16*)(r12 + 0x1b8)), _b = (u16)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402ECDB6;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1278)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402ECDB6;
    { u16 _a = (u16)(*(u16*)(r14 + 8)), _b = (u16)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1402ECDB6;
    rdx = (u64)((u64)(&g_rip_1425E1D0C));
    rcx = (u64)(rbp);
    rax = F_1402DA510_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECEBD;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1ce)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402ECD08;
    r8 = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rbx + 0x238));
    rax = F_1402DA560_sub_1402ECB20(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(r14 + 8));
    goto L_1402ECD9D;
    L_1402ECD08:;
    rax = (u64)(*(u16*)(r14 + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402ECD8A;
    r9 = (u64)(u32)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1425F671C));
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_1402F5A60_sub_1402ECB20(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp);
    rax = F_1402DA510_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECEBD;
    r8 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(rsp + 0x30);
    r15 = (u64)(0xffffffffffffffffULL);
    L_1402ECD50:;
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r15)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402ECD50;
    rdx = (u64)(*(u16*)(rbx + 0x238));
    rcx = (u64)(rbp);
    r15 = (u64)(((r15) + (r8)));
    zf = ((u64)(((r15) + (r8))) == 0); sf = ((u64)(((r15) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402DA560_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECD7E;
    rdx = (u64)((u64)(&g_rip_1425E1D0C));
    rcx = (u64)(rbp);
    rax = F_1402DA510_sub_1402ECB20(rcx, rdx, r8, r9);
    L_1402ECD7E:;
    r15 = (u64)(((r15) + (2ULL)));
    zf = ((u64)(((r15) + (2ULL))) == 0); sf = ((u64)(((r15) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECEBD;
    L_1402ECD8A:;
    rdx = (u64)((u64)(&g_rip_1425F6724));
    rcx = (u64)(rbp);
    rax = F_1402DA510_sub_1402ECB20(rcx, rdx, r8, r9);
    r15 = (u64)(((r15) + (5ULL)));
    zf = ((u64)(((r15) + (5ULL))) == 0); sf = ((u64)(((r15) + (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402ECD9D:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECEBD;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rbx);
    rax = F_1402F2350_sub_1402ECB20(rcx, rdx, r8, r9);
    goto L_1402ECE65;
    L_1402ECDB6:;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rcx = (u64)(rbx);
    *(u16*)(r14 + 0x200) = (u16)(2ULL);
    rax = (u64)((u64)(&g_rip_1402EFF30));
    *(u16*)(rbx + 0x1180) = (u16)(rax);
    *(u16*)(rbx + 0x1188) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r14 + 8));
    rax = F_1402F2350_sub_1402ECB20(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425E1D0C));
    L_1402ECDED:;
    rcx = (u64)(rbp);
    rax = F_1402DA510_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402ECE65;
    goto L_1402ECEBD;
    L_1402ECDFE:;
    rdx = (u64)((u64)(&g_rip_1425E1D0C));
    rcx = (u64)(rbp);
    rax = F_1402DA510_sub_1402ECB20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402ECEBD;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1ce)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402ECE31;
    { u8 _a = (u8)(*(u8*)(r12 + 0x3b5)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402ECE31;
    rdx = (u64)((u64)(&g_rip_1425F6724));
    goto L_1402ECDED;
    L_1402ECE31:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1170)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402ECE65;
    rax = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(0xffffffffffffffffULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx);
    if (!zf) { rdx = (u64)(rax); }
    rax = F_1402F2350_sub_1402ECB20(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r12 + 0x3b5)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402ECE65;
    rax = (u64)(r14 + 0x10);
    *(u16*)(rax) = (u16)(rax);
    L_1402ECE65:;
    r8 = (u64)(rbx + 0x12a0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r13));
    r9 = (u64)(r15);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = F_1402EBD00_sub_1402ECB20(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402ECE96;
    rdx = (u64)((u64)(&g_rip_1425F6730));
    rcx = (u64)(rbx);
    rax = F_1402E2E00_sub_1402ECB20(rcx, rdx, r8, r9);
    goto L_1402ECEBB;
    L_1402ECE96:;
    rax = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)((0 - (rax)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(0xffffffffffffffffULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402F12F0_sub_1402ECB20(rcx, rdx, r8, r9);
    L_1402ECEBB:;
    rax = (u64)(u32)((u32)(rdi));
    L_1402ECEBD:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402EEF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rax);
    rax = F_1401FE190_sub_1402EEF10(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1402EF5E0_sub_1402EEF10(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402EEF88;
    rdx = (u64)(u32)((u32)(rax));
    *(u8*)(rsi + 0xd8) = (u8)(0ULL);
    rcx = (u64)(r13);
    *(u16*)(rsi + 0x58) = (u16)((u32)(rax));
    rax = F_1402E3BA0_sub_1402EEF10(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xafd)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402EEF88;
    L_1402EEF48:;
    rdx = (u64)((u64)(&g_rip_1425F6CE8));
    rcx = (u64)(rbx);
    rax = F_1402E2E00_sub_1402EEF10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_1402EEF8A;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(r13);
    rax = F_1402E3BA0_sub_1402EEF10(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xafd)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402EEF48;
    *(u8*)(rsi + 0xd8) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402EEFA2;
    *(u16*)(rsi + 0x58) = (u16)(1ULL);
    L_1402EEF88:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402EEF8A:;
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402EEFA2:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 0x58) = (u16)(2ULL);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 0x60) = (u16)(rax);
    goto L_1402EEF88;
    rdx = (u64)((u64)(&g_rip_1425F6ED0));
    rcx = (u64)(rbx);
    rax = F_1402E2E00_sub_1402EEF10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_1402EEF8A;
    *(u8*)(rsi + 0xd8) = (u8)(0ULL);
    goto L_1402EEF88;
    rdx = (u64)((u64)(&g_rip_1425F6D10));
    rcx = (u64)(rbx);
    rax = F_1402E2F60_sub_1402EEF10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x8c) = (u16)(2ULL);
    *(u16*)(rsi + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(1ULL);
    *(u8*)(rsi + 0xd8) = (u8)(1ULL);
    goto L_1402EEF8A;
    rbp = (u64)(u32)(0x1bULL);
    rax = (u64)(u32)((u32)(rbp));
    goto L_1402EEF8A;
    { u8 _a = (u8)(*(u8*)(rbx + 0xadf)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0xb8));
    if (zf) goto L_1402EF029;
    *(u8*)(rdi) = (u8)(1ULL);
    goto L_1402EF041;
    L_1402EF029:;
    { u8 _a = (u8)(*(u8*)(rsi + 0xdd)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402EF041;
    *(u16*)(rsi) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(0xffffffffffffffffULL);
    L_1402EF041:;
    rdx = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rdx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402EF05B;
    rcx = (u64)(rbx);
    rax = F_1402F2310_sub_1402EEF10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rsi + 8) = (u16)(rax);
    goto L_1402EF05F;
    L_1402EF05B:;
    rax = (u64)(*(u16*)(rsi + 8));
    L_1402EF05F:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402EF069;
    *(u8*)(rdi) = (u8)(1ULL);
    goto L_1402EF06E;
    L_1402EF069:;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402EF072;
    L_1402EF06E:;
    *(u16*)(rsi + 0x74) = (u16)(((*(u16*)(rsi + 0x74)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x74)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x74)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1402EF072:;
    r8 = (u64)(*(u16*)(rsp + 0x40));
    r9 = (u64)(r12);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1402E2D30_sub_1402EEF10(rcx, rdx, r8, r9);
    goto L_1402EEF88;
    rdx = (u64)((u64)(&g_rip_1425F62D0));
    rax = F_1402E2E00_sub_1402EEF10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x16ULL);
    goto L_1402EEF8A;
    return rax;
}

u64 sub_1402F4260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x250ULL)));
    zf = ((u64)(rsp) == (u64)(0x250ULL)); cf = ((u64)(rsp) < (u64)(0x250ULL)); sf = ((u64)(((rsp) - (0x250ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx);
    rsi = (u64)((long long)(i32)((u32)(rdx)));
    { u16 _a = (u16)(*(u16*)(rbx + 0x144)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402F42D9;
    r9 = (u64)(rsi + 0x3a2);
    r9 = (u64)(((r9) + (rbx)));
    zf = ((u64)(((r9) + (rbx))) == 0); sf = ((u64)(((r9) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402F42CB;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbx);
    rax = F_1402DC520_sub_1402F4260(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F42CB;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1402E3BA0_sub_1402F4260(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    goto L_1402F4430;
    L_1402F42CB:;
    { u8 _a = (u8)(*(u8*)(rbx + rsi + 0x3a2)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402F442E;
    L_1402F42D9:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3a7)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402F442E;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3a4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402F442E;
    r14 = (u64)(*(u16*)(rdi + 0x1b8));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x228ULL);
    rax = F_1404FF610_sub_1402F4260(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x1b8) = (u16)(rax);
    rax = F_1402E3BA0_sub_1402F4260(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x3ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402F4340;
    r15 = (u64)(*(u16*)(rbx + 0xd8));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402F435C;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x164));
    goto L_1402F4373;
    L_1402F4340:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402F4355;
    r15 = (u64)(*(u16*)(rbx + 0xc0));
    rbp = (u64)(u32)(*(u16*)(rbx + 0x164));
    goto L_1402F4373;
    L_1402F4355:;
    r15 = (u64)(*(u16*)(rbx + 0xa8));
    L_1402F435C:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3ad)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402F436D;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x160));
    goto L_1402F4373;
    L_1402F436D:;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x15c));
    L_1402F4373:;
    r13 = (u64)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(r13 + 0x7c0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402F43E7;
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(u32)(rdx - 0x37);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1C0)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402F43AA;
    rbx = (u64)(u32)(0x1bULL);
    *(u16*)(rdi + 0x1b8) = (u16)(r14);
    rax = (u64)(u32)((u32)(rbx));
    goto L_1402F4430;
    L_1402F43AA:;
    rdx = (u64)((u64)(&g_rip_1425F7770));
    rcx = (u64)(rdi);
    rax = F_1402E2F60_sub_1402F4260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x4000ULL);
    *(u16*)(r13 + 0x7c0) = (u16)(rbx);
    rcx = (u64)(rbx);
    rax = F_1402DA5A0_sub_1402F4260(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    *(u16*)(rbx + 0x20) = (u16)(1ULL);
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    *(u8*)(rbx + 0x35) = (u8)(0ULL);
    L_1402F43E7:;
    r9 = (u64)(u32)((u32)(rbp));
    r8 = (u64)(r15);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1402F36F0_sub_1402F4260(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402F4452;
    rax = (u64)(*(u16*)(r13 + 0x7c0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F4452;
    { u16 _a = (u16)(*(u16*)(rax + 0x30)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402F4452;
    *(u16*)(rdi + 0x1b8) = (u16)(r14);
    L_1402F4416:;
    rcx = (u64)(*(u16*)(rdi + 0x1220));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x1220) = (u16)(0ULL);
    L_1402F442E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402F4430:;
    r11 = (u64)(rsp + 0x250);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402F4452:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x7c0));
    *(u16*)(rcx + 0x30) = (u16)(2ULL);
    rax = F_1402DA570_sub_1402F4260(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425F7790));
    rcx = (u64)(rdi);
    rax = F_1402E2F60_sub_1402F4260(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x1b8) = (u16)(r14);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F4416;
    rax = (u64)(u32)((u32)(rbx));
    goto L_1402F4430;
    return rax;
}

u64 sub_1402F5FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7e238a40) = (u8)(((*(u8*)(rbp - 0x7e238a40)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x7e238a40)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7e238a40)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x7f000000) = (u16)((*(u16*)(rax + 0x7f000000)) + 1); zf = ((u16)(*(u16*)(rax + 0x7f000000)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax + 0xd75243b)) + (cf ? 1 : 0)));
    rax = (u64)(rbx + 1);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402F6002;
    rdi = (u64)(u32)((u32)(r15));
    L_1402F6002:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r12 = (u64)(u32)((u32)(rdi));
    if ((zf || (sf != of))) { r12 = (u64)(u32)((u32)(rbp)); }
    return F_1402F5DA0_sub_1402F5FE0(rcx, rdx, r8, r9);
    rax = (u64)(rbx - 1);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_1402F6FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rsi = (u64)(rsp + 0x60);
    rdi = (u64)(rcx);
    rax = F_140204500_sub_1402F6FC0(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(*(u16*)(rax));
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14051B2B8_sub_1402F6FC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(u32)((u32)(rbx)); }
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402F7F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x51eb851fULL);
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rax = (u64)(u32)(0x51eb851fULL);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    r15 = (u64)(u32)((((u32)(r15)) >> (0x1fULL)));
    zf = ((u32)((((u32)(r15)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(r15)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r15)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(r8))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x64ULL)));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rbp + 0x67) = (u16)((u32)(rdx));
    r14 = (u64)(u32)((u32)(rdx));
    return F_1402F7DB8_sub_1402F7F70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x67));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x77));
    return rax;
}

u64 sub_1402FB0E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1402FB0F2;
    r14 = (u64)(*(u16*)(r13 + 0x858));
    goto L_1402FB0F9;
    L_1402FB0F2:;
    r14 = (u64)(*(u16*)(r13 + 0x850));
    L_1402FB0F9:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB22B;
    rcx = (u64)(*(u16*)(rsi + 0x280));
    r8 = (u64)(rbp + 0x308);
    rax = (u64)(*(u16*)(&g_rip_142CACB80));
    rdi = (u64)(u32)(0x5aULL);
    *(u16*)(rbp + 0x308) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(rdi - 7);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB1DC;
    rcx = (u64)(*(u16*)(rbp + 0x308));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB1DC;
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB206;
    r15 = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB206;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0xe0);
    r8 = (u64)(u32)(0x1e0ULL);
    rax = F_1404FF610_sub_1402FB0E7(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + r15);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0xe0);
    rax = F_14030B0A0_sub_1402FB0E7(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB1FF;
    r8 = (u64)(*(u16*)(rbp + 0x200));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB1CB;
    r9 = (u64)(*(u16*)(rbp + 0x210));
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1402FB1CB;
    r9 = (u64)(((r9) - (r8)));
    zf = ((u64)(r9) == (u64)(r8)); cf = ((u64)(r9) < (u64)(r8)); sf = ((u64)(((r9) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(r14);
    rcx = (u64)(r13);
    rax = F_1402DBAE0_sub_1402FB0E7(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB1FF;
    rdx = (u64)((u64)(&g_rip_1425F8F70));
    rcx = (u64)(r13);
    rax = F_1402E2E00_sub_1402FB0E7(rcx, rdx, r8, r9);
    goto L_1402FB1FF;
    L_1402FB1CB:;
    rdx = (u64)((u64)(&g_rip_1425F9638));
    rcx = (u64)(r13);
    rax = F_1402E2E00_sub_1402FB0E7(rcx, rdx, r8, r9);
    goto L_1402FB1FF;
    L_1402FB1DC:;
    r8 = (u64)(u32)(0x100ULL);
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403020E0_sub_1402FB0E7(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1425F9600));
    rcx = (u64)(r13);
    rax = F_1402E2E00_sub_1402FB0E7(rcx, rdx, r8, r9);
    L_1402FB1FF:;
    rcx = (u64)(*(u16*)(rbp + 0x308));
    L_1402FB206:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB211;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE20)))(rcx, rdx, r8, r9);
    L_1402FB211:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB22B;
    rdx = (u64)((u64)(&g_rip_1425F8F70));
    rcx = (u64)(r13);
    rax = F_1402E2E00_sub_1402FB0E7(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    return F_1402FACCC_sub_1402FB0E7(rcx, rdx, r8, r9);
    L_1402FB22B:;
    { u8 _a = (u8)(*(u8*)(r12 + 0x338)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FB2CB;
    rax = (u64)(*(u16*)(rsi + 0x280));
    { u8 _a = (u8)(*(u8*)(rax + 0x6b)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FB2CB;
    r8 = (u64)(u32)(*(u16*)(rbp + 0x310));
    rdx = (u64)(r12);
    rcx = (u64)(r13);
    rax = F_140308670_sub_1402FB0E7(rcx, rdx, r8, r9);
    return F_1402FACCC_sub_1402FB0E7(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x280));
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1402FB29E;
    r8 = (u64)(u32)(0x100ULL);
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(u32)((u32)(r14));
    rax = F_1403020E0_sub_1402FB0E7(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1425F8F28));
    rcx = (u64)(r13);
    rax = F_1402E2E00_sub_1402FB0E7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x23ULL);
    return F_1402FACCC_sub_1402FB0E7(rcx, rdx, r8, r9);
    L_1402FB29E:;
    cf = ((u32)((u32)(rax)) >> ((7ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((7ULL) & 31))));
    *(u16*)(rcx + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x27c) = (u16)(3ULL);
    return F_1402FACCC_sub_1402FB0E7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x280));
    *(u8*)(rax + 0x58) = (u8)(1ULL);
    *(u16*)(rsi + 0x27c) = (u16)(2ULL);
    L_1402FB2CB:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402FACCC_sub_1402FB0E7(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425F8C88));
    return F_1402FACBF_sub_1402FB0E7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x23ULL);
    return F_1402FACD4_sub_1402FB0E7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402FB2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x148ULL)));
    zf = ((u64)(rsp) == (u64)(0x148ULL)); cf = ((u64)(rsp) < (u64)(0x148ULL)); sf = ((u64)(((rsp) - (0x148ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(i32)((u32)(r8)));
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x178) = (u16)(0ULL);
    rbx = (u64)(rdx);
    r9 = (u64)(rsi + rsi*2);
    r14 = (u64)(rdx + r9*8);
    rcx = (u64)(*(u16*)(r14 + 0x280));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402FB3C0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x60));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x5c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402FB3D2;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB351;
    rdx = (u64)((u64)(&g_rip_1425F8FA8));
    rcx = (u64)(rdi);
    rax = F_1402E2E00_sub_1402FB2F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x280));
    L_1402FB351:;
    { u8 _r = (u8)(*(u8*)(rcx + 0x60)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB36D;
    rdx = (u64)((u64)(&g_rip_1425F8FD8));
    rcx = (u64)(rdi);
    rax = F_1402E2E00_sub_1402FB2F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x280));
    L_1402FB36D:;
    { u8 _r = (u8)(*(u8*)(rcx + 0x60)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB389;
    rdx = (u64)((u64)(&g_rip_1425F9008));
    rcx = (u64)(rdi);
    rax = F_1402E2E00_sub_1402FB2F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x280));
    L_1402FB389:;
    { u16 _r = (u16)(*(u16*)(rcx + 0x60)) & (u16)(0x100ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB3A8;
    rdx = (u64)((u64)(&g_rip_1425F9038));
    rcx = (u64)(rdi);
    rax = F_1402E2E00_sub_1402FB2F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x280));
    L_1402FB3A8:;
    { u16 _r = (u16)(*(u16*)(rcx + 0x60)) & (u16)(0x8000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB3C0;
    rdx = (u64)((u64)(&g_rip_1425F9068));
    rcx = (u64)(rdi);
    rax = F_1402E2E00_sub_1402FB2F0(rcx, rdx, r8, r9);
    L_1402FB3C0:;
    rax = (u64)(u32)(0x23ULL);
    rsp = (u64)(((rsp) + (0x148ULL)));
    zf = ((u64)(((rsp) + (0x148ULL))) == 0); sf = ((u64)(((rsp) + (0x148ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402FB3D2:;
    { u8 _a = (u8)(*(u8*)(rcx + 0x6a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x170) = (u16)(rbp);
    if (zf) goto L_1402FB490;
    r9 = (u64)(*(u16*)(&g_rip_142CACB80));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(0x23ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x58)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB42A;
    rdx = (u64)((u64)(&g_rip_1425F9098));
    rax = F_1402E2E00_sub_1402FB2F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x23ULL);
    L_1402FB415:;
    rbp = (u64)(*(u16*)(rsp + 0x170));
    rsp = (u64)(((rsp) + (0x148ULL)));
    zf = ((u64)(((rsp) + (0x148ULL))) == 0); sf = ((u64)(((rsp) + (0x148ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402FB42A:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(u32)(2ULL);
    if (!zf) goto L_1402FB46D;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x38));
    r9 = (u64)(rsp + 0x39);
    rdx = (u64)((u64)(&g_rip_1425F90C8));
    rax = F_1402E2F60_sub_1402FB2F0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FB479;
    rax = (u64)(0x312e312f70747468ULL);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x39)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402FB479;
    *(u16*)(rbx + 0x7ec) = (u16)((u32)(rbp));
    goto L_1402FB479;
    L_1402FB46D:;
    rdx = (u64)((u64)(&g_rip_1425F90F8));
    rax = F_1402E2F60_sub_1402FB2F0(rcx, rdx, r8, r9);
    L_1402FB479:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x7ec)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(rdi);
    if (zf) { rdx = (u64)(u32)((u32)(rbp)); }
    rax = F_1402D14C0_sub_1402FB2F0(rcx, rdx, r8, r9);
    L_1402FB490:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x144)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402FB4BD;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1f8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(0x2a8ULL);
    rcx = (u64)(u32)(0x2c0ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    { u16 _a = (u16)(*(u16*)(rax + rbx)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402FB4BD;
    rax = (u64)(u32)(*(u8*)(rdi + 0x693));
    goto L_1402FB4C4;
    L_1402FB4BD:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x5d3));
    L_1402FB4C4:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB57D;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x188) = (u16)(0ULL);
    rax = F_1402DCEF0_sub_1402FB2F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    r8 = (u64)(rsp + 0x188);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1402DC750_sub_1402FB2F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB521;
    rax = (u64)(*(u16*)(r14 + 0x280));
    rdx = (u64)(*(u16*)(rsp + 0x188));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402FB521;
    rcx = (u64)(rdi);
    rax = F_1402DC610_sub_1402FB2F0(rcx, rdx, r8, r9);
    goto L_1402FB525;
    L_1402FB521:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB575;
    L_1402FB525:;
    r8 = (u64)(*(u16*)(r14 + 0x280));
    r9 = (u64)(u32)(0x20ULL);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    r8 = (u64)(*(u16*)(r8));
    rax = F_1402DBEC0_sub_1402FB2F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB568;
    rcx = (u64)(rdi);
    rax = F_1402DCF20_sub_1402FB2F0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425F9128));
    rcx = (u64)(rdi);
    rax = F_1402E2E00_sub_1402FB2F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    goto L_1402FB415;
    L_1402FB568:;
    rax = (u64)(*(u16*)(r14 + 0x280));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x18) = (u16)((*(u16*)(rcx + 0x18)) + 1); zf = ((u16)(*(u16*)(rcx + 0x18)) == 0);
    L_1402FB575:;
    rcx = (u64)(rdi);
    rax = F_1402DCF20_sub_1402FB2F0(rcx, rdx, r8, r9);
    L_1402FB57D:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x630)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FB6A8;
    rcx = (u64)(*(u16*)(r14 + 0x280));
    r8 = (u64)(rsp + 0x178);
    rax = (u64)(*(u16*)(&g_rip_142CACB80));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(rbp + 0x53);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB68F;
    rbx = (u64)(*(u16*)(rsp + 0x178));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB68F;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402FB5D0:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE10)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB5F8;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB5D0;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402FB5D0;
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1402FB5D0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    goto L_1402FB5D0;
    L_1402FB5F8:;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_1402DCB20_sub_1402FB2F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FB676;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x180));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(r15);
    rbp = (u64)(u32)(((u32)(rbp)) - 1); zf = ((u32)((u32)(rbp)) == 0);
    r15 = (u64)(*(u16*)(rsp + 0x178));
    L_1402FB623:;
    rcx = (u64)(*(u16*)(r15 + 0x20));
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE10)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB66E;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB623;
    r8 = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB623;
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB623;
    r9 = (u64)(r8 + rax);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_140309410_sub_1402FB2F0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) - 1); zf = ((u32)((u32)(rbp)) == 0);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB623;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE20)))(rcx, rdx, r8, r9);
    L_1402FB66E:;
    r15 = (u64)(*(u16*)(rsp + 0x140));
    L_1402FB676:;
    rcx = (u64)(*(u16*)(rsp + 0x178));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE20)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FB6A8;
    rax = (u64)(u32)((u32)(rsi));
    goto L_1402FB415;
    L_1402FB68F:;
    rdx = (u64)((u64)(&g_rip_1425F9158));
    rcx = (u64)(rdi);
    rax = F_1402E2E00_sub_1402FB2F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x3cULL);
    goto L_1402FB415;
    L_1402FB6A8:;
    *(u16*)(r14 + 0x27c) = (u16)(5ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402FB415;
    return rax;
}

u64 F_1402C03A0_sub_1402C030F(u64, u64, u64, u64);
u64 F_1402C07B0_sub_1402C030F(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402C0C80(u64, u64, u64, u64);
u64 F_1402BE930_sub_1402C0C80(u64, u64, u64, u64);
u64 F_1402C17D8_sub_1402C17B6(u64, u64, u64, u64);
u64 F_1402C8AE0_sub_1402C17C6(u64, u64, u64, u64);
u64 F_1402C2320_sub_1402C18B0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402C18B0(u64, u64, u64, u64);
u64 F_1402C24E0_sub_1402C19D0(u64, u64, u64, u64);
u64 F_140B8FB20_sub_1402C19D0(u64, u64, u64, u64);
u64 F_140B8FB20_sub_1402C26F0(u64, u64, u64, u64);
u64 F_1402C2B48_sub_1402C2C47(u64, u64, u64, u64);
u64 F_1402C6DE0_sub_1402C2C47(u64, u64, u64, u64);
extern u8 g_rip_1402C5C40;
extern u8 g_rip_1402C6AB0;
u64 F_14051CFD0_sub_1402C5B40(u64, u64, u64, u64);
u64 F_1409BC090_sub_1402C5B40(u64, u64, u64, u64);
u64 F_141041E30_sub_1402C5B40(u64, u64, u64, u64);
u64 F_1416BF8B0_sub_1402C5B40(u64, u64, u64, u64);
u64 F_1416C0380_sub_1402C5B40(u64, u64, u64, u64);
u64 F_1419076F0_sub_1402C5B40(u64, u64, u64, u64);
u64 F_14051CFD0_sub_1402C5F40(u64, u64, u64, u64);
u64 F_141041E30_sub_1402C5F40(u64, u64, u64, u64);
u64 F_1416BF8B0_sub_1402C5F40(u64, u64, u64, u64);
u64 F_1419076F0_sub_1402C5F40(u64, u64, u64, u64);
u64 F_14020C150_sub_1402C6A30(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_1402C6A30(u64, u64, u64, u64);
u64 F_1409BC090_sub_1402C6A30(u64, u64, u64, u64);
u64 F_14020B960_sub_1402C6D40(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
u64 F_1402C8B75_sub_1402C8AE0(u64, u64, u64, u64);
extern u8 g_rip_1425F7578;
extern u8 g_rip_1425F7590;
u64 F_1402F5A60_sub_1402F2FC0(u64, u64, u64, u64);

u64 sub_1402C030F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rbp + 0x90));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xa0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0xb0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xc0));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rax + 0x62) = (u8)((u8)(rax));
    *(u8*)(0x122e3cdb4c13689f) = (u8)((u8)(rax));
    *(u16*)(rax - 0x77) = (u16)((((u16)(*(u16*)(rax - 0x77)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rax - 0x77)) << ((16 - ((1ULL) & 15)) & 15))));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = F_1402C03A0_sub_1402C030F(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402C07B0_sub_1402C030F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C0450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0x41ULL);
    xmm[1] = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r13 + 0x60));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r13 + 0x70));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r13 + 0x80));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r13 + 0x90));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r13 + 0xa0));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r13 + 0xb0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r13 + 0xc0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1402C0570;
    L_1402C04B5:;
    rcx = (u64)(((long long)(rbx) * (long long)(0xd0ULL)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx - 0xd0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C04D0;
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    L_1402C04D0:;
    rax = (u64)(((long long)(rbx) * (long long)(0xd0ULL)));
    rdx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbx);
    rbx = (u64)(rbx*2 + 2);
    xmm[0] = (u64)(*(u16*)(rax));
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rdx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rdx + 0x60) = (u16)(xmm[0]);
    rdx = (u64)(((rdx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rdx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rdx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rdx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0xb0));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xc0));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1402C04B5;
    L_1402C0570:;
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C0610;
    rdx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rcx = (u64)(((long long)(rbx) * (long long)(0xd0ULL)));
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0xd0);
    rbp = (u64)(rbx - 1);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rdx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rdx + 0x60) = (u16)(xmm[0]);
    rdx = (u64)(((rdx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rdx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rdx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rdx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0xb0));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xc0));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    L_1402C0610:;
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1402C06DA;
    L_1402C0620:;
    rdi = (u64)(rbp - 1);
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rbx = (u64)(((long long)(rdi) * (long long)(0xd0ULL)));
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C06D2;
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rbp = (u64)(rdi);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x90));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xa0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xc0));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1402C0620;
    L_1402C06D2:;
    rdi = (u64)(*(u16*)(rsp + 0x120));
    L_1402C06DA:;
    rax = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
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
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0xb0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402C0C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(r8));
    rsi = (u64)(r9);
    rbx = (u64)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402C0D81;
    L_1402C0CB0:;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rsp + 0x28);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rax = F_1402BE930_sub_1402C0C80(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsp + 0x28)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u8*)(rsi + 0x10));
    *(u8*)(rsp + 0x70) = (u8)((u8)(rax));
    if (zf) goto L_1402C0CE8;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1402C0CED;
    L_1402C0CE8:;
    rcx = (u64)(rsp + 0x28);
    L_1402C0CED:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x70);
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsp + 0x28)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C0D0F;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1402C0D39;
    goto L_1402C0D14;
    L_1402C0D0F:;
    rcx = (u64)(rsp + 0x28);
    L_1402C0D14:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsp + 0x28)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C0D39;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402C0C80(rcx, rdx, r8, r9);
    L_1402C0D39:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rdi) = (u16)(rax);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402C0D78;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rdi + 8)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402C0D78;
    L_1402C0D60:;
    rbx = (u64)(*(u16*)(rax));
    *(u16*)(rdi) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402C0D78;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402C0D60;
    L_1402C0D78:;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C0CB0;
    L_1402C0D81:;
    xmm[0] = (u64)(*(u16*)(rsi));
    rax = (u64)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(r14) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x10) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C133C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xef28) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 0xef30) = (u16)(xmm[0]);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C1760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = (u64)(rbx + 0x238);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    xmm[0] = (u64)(0);
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_1402C17B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 7) = (u8)(((i32)(*(u8*)(rax + 7)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + 7)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + 7)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    return F_1402C17D8_sub_1402C17B6(rcx, rdx, r8, r9);
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_1402C17C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1402C17ED;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1402C8AE0_sub_1402C17C6(rcx, rdx, r8, r9);
    L_1402C17ED:;
    rax = (u64)(rbx + 0x10);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C18B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rax = (u64)(rcx + 0xef40);
    rdx = (u64)(*(u16*)(rdx));
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402C18D6:;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C18E5;
    r8 = (u64)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402C18F0;
    L_1402C18E5:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402C18D6;
    L_1402C18F0:;
    rdx = (u64)(rcx + 0xf130);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402C1904;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402C190C;
    L_1402C1904:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402C2320_sub_1402C18B0(rcx, rdx, r8, r9);
    L_1402C190C:;
    r8 = (u64)(u32)(0x1fULL);
    rcx = (u64)(rsi + 0xef50);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(rsi + 0xef40);
    if (cf) { r8 = (u64)(u32)((u32)(rbx)); }
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1402C18B0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rsi + 0xef40);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0xef40) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402C2320_sub_1402C18B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C19D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x40) = (u8)(((*(u8*)(rbx + rcx*4 - 0x40)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C1A1E;
    rbx = (u64)(rbp + 0xe118);
    rdi = (u64)(rbx + 0xe10);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402C1A1E;
    L_1402C19F0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = F_1402C24E0_sub_1402C19D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140B8FB20_sub_1402C19D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u8*)(rbx + 0x40) = (u8)((u8)(r13));
    *(u16*)(rbx + 0x18) = (u16)(xmm[0]);
    rbx = (u64)(((rbx) + (0x48ULL)));
    zf = ((u64)(((rbx) + (0x48ULL))) == 0); sf = ((u64)(((rbx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C19F0;
    r8 = (u64)(u32)(*(u16*)(r14 + 0x20));
    L_1402C1A1E:;
    rdi = (u64)(*(u16*)(r14 + 0x28));
    rax = (u64)(*(u16*)(r14 + 0x30));
    return rax;
}

u64 sub_1402C26F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140B8FB20_sub_1402C26F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rbx + 0x40) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x18) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C2C47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp - 0x19));
    r8 = (u64)(*(u16*)(rbp + 0x5f));
    rdx = (u64)(u32)(rax - 2);
    xmm[1] = (u64)(*(u16*)(rbp - 9));
    rcx = (u64)(rbp - 0x19);
    *(u16*)(rbp - 0x19) = (u16)((u32)(r13));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x11) = (u16)(r13);
    rbx = (u64)(rbp - 0x39);
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    *(u16*)(rbp - 9) = (u16)((u32)(r13));
    *(u16*)(rbp - 1) = (u16)((u32)(r13));
    rax = F_1402C6DE0_sub_1402C2C47(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rbp - 0x19));
    rax = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)(rax + r9*4);
    r8 = (u64)(rdx + 0x20);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402C2CB8;
    L_1402C2CA0:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(rbx + 4);
    rcx = (u64)(rdx);
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C2CA0;
    r9 = (u64)(u32)(*(u16*)(rbp - 0x19));
    L_1402C2CB8:;
    rdi = (u64)(u32)(*(u16*)(rbp + 0xf));
    rcx = (u64)(rbp - 0x19);
    r8 = (u64)(*(u16*)(rbp + 0x5f));
    rbx = (u64)(rbp + 7);
    r9 = (u64)(u32)((((u32)(r9)) + (8ULL)));
    zf = ((u32)((((u32)(r9)) + (8ULL))) == 0); sf = ((u32)((((u32)(r9)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u64)(long long)(-8LL))));
    zf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-8LL)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u64)(long long)(-8LL)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rbp - 0x19) = (u16)((u32)(r9));
    rax = F_1402C6DE0_sub_1402C2C47(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rbp - 0x19));
    rax = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)(rax + r9*4);
    r8 = (u64)(rdx + rdi*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402C2D08;
    L_1402C2CF0:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(rbx + 4);
    rcx = (u64)(rdx);
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C2CF0;
    r9 = (u64)(u32)(*(u16*)(rbp - 0x19));
    L_1402C2D08:;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xf) = (u16)(0xffffffffULL);
    *(u16*)(rbp - 0x19) = (u16)((u32)(r9));
    return F_1402C2B48_sub_1402C2C47(rcx, rdx, r8, r9);
    *(u16*)(rbp + rax*4 - 0x19) = (u16)((u32)(rsi));
    rdi = (u64)(u32)(*(u16*)(rbp + 0xf));
    return rax;
}

u64 sub_1402C5B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0xe118);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi + 0xe10);
    r10 = (u64)(u32)((u32)(r9));
    rsi = (u64)(rdx);
    rax = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402C5C2D;
    L_1402C5B72:;
    r9 = (u64)(*(u16*)(rax + 0x10));
    r9 = (u64)(((r9) >> (0x3aULL)));
    zf = ((u64)(((r9) >> (0x3aULL))) == 0); sf = ((u64)(((r9) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C5B98;
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C5B72;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C5B98:;
    xmm[0] = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(r8));
    *(u8*)(rax + 0x40) = (u8)(0ULL);
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)((u32)(r10));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    rax = F_1419076F0_sub_1402C5B40(rcx, rdx, r8, r9);
    rax = F_1416C0380_sub_1402C5B40(rcx, rdx, r8, r9);
    rax = F_1416BF8B0_sub_1402C5B40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402C5C2D;
    r9 = (u64)(u32)(0x41aULL);
    r8 = (u64)((u64)(&g_rip_1402C5C40));
    rdx = (u64)(rsi);
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rax = F_1409BC090_sub_1402C5B40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402C5C08;
    *(u16*)(rbx + 0xef28) = (u16)((*(u16*)(rbx + 0xef28)) + 1); zf = ((u16)(*(u16*)(rbx + 0xef28)) == 0);
    L_1402C5C08:;
    rax = (u64)(u32)(*(u16*)(rbx + 0xef28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402C5C2D;
    r9 = (u64)((u64)(&g_rip_1402C6AB0));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(rax + 0x32);
    r8 = (u64)(u32)(rax + 0x48);
    rax = F_14051CFD0_sub_1402C5B40(rcx, rdx, r8, r9);
    rax = F_141041E30_sub_1402C5B40(rcx, rdx, r8, r9);
    L_1402C5C2D:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C5F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(xmm[0]);
    *(u8*)(rbx + 0x40) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(xmm[0]);
    rax = F_1419076F0_sub_1402C5F40(rcx, rdx, r8, r9);
    rax = F_1416BF8B0_sub_1402C5F40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0xef28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402C5F9F;
    rdx = (u64)(u32)(0x32ULL);
    r9 = (u64)((u64)(&g_rip_1402C6AB0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(rdx + 0x16);
    rax = F_14051CFD0_sub_1402C5F40(rcx, rdx, r8, r9);
    rax = F_141041E30_sub_1402C5F40(rcx, rdx, r8, r9);
    L_1402C5F9F:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C6A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rdx + 0x228));
    rax = (u64)(*(u16*)(rcx + 0x228));
    r8 = (u64)(((r8) >> (0x3aULL)));
    zf = ((u64)(((r8) >> (0x3aULL))) == 0); sf = ((u64)(((r8) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402C6A4F;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    goto L_1402C6A80;
    L_1402C6A4F:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C6A9C;
    r8 = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(*(u8*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402C6A8B;
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C6A7D;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C6A9C;
    r8 = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)(rax);
    return F_14020C150_sub_1402C6A30(rcx, rdx, r8, r9);
    L_1402C6A7D:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    L_1402C6A80:;
    if (!zf) goto L_1402C6A85;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1402C6A85:;
    rax = (u64)(u32)(1ULL);
    return rax;
    L_1402C6A8B:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(0xffffffffULL);
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    return rax;
    L_1402C6A9C:;
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
    { u16 _r = (u16)(*(u16*)(rdi - 0x2f)) & (u16)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rsi - 0x3fc6170b) = (u16)(((*(u16*)(rsi - 0x3fc6170b)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsi - 0x3fc6170b)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi - 0x3fc6170b)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0x6a3a3973ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x2d0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2d0ULL)); cf = ((u64)(rsp) < (u64)(0x2d0ULL)); sf = ((u64)(((rsp) - (0x2d0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x48) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsp + 0x48));
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    if (zf) goto L_1402C6BCC;
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C6BBE;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rax = F_1409BC090_sub_1402C6A30(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x28);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rdi = (u64)(rax);
    rax = F_1409BC090_sub_1402C6A30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C6BB9;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C6BBE;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x2e0) = (u16)(rbx);
    r8 = (u64)(u32)(0x132ULL);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_1402C6A30(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x190);
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_1409BBFA0_sub_1402C6A30(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (rax)));
    zf = ((u64)(rbx) == (u64)(rax)); cf = ((u64)(rbx) < (u64)(rax)); sf = ((u64)(((rbx) - (rax))) >> (63)) & 1; of = 0;
    L_1402C6B81:;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax + rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402C6BA3;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402C6B81;
    rbx = (u64)(*(u16*)(rsp + 0x2e0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x2d0ULL)));
    zf = ((u64)(((rsp) + (0x2d0ULL))) == 0); sf = ((u64)(((rsp) + (0x2d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C6BA3:;
    rbx = (u64)(*(u16*)(rsp + 0x2e0));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x2d0ULL)));
    zf = ((u64)(((rsp) + (0x2d0ULL))) == 0); sf = ((u64)(((rsp) + (0x2d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C6BB9:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    goto L_1402C6BD2;
    L_1402C6BBE:;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x2d0ULL)));
    zf = ((u64)(((rsp) + (0x2d0ULL))) == 0); sf = ((u64)(((rsp) + (0x2d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C6BCC:;
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    L_1402C6BD2:;
    if (!zf) goto L_1402C6BDF;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x2d0ULL)));
    zf = ((u64)(((rsp) + (0x2d0ULL))) == 0); sf = ((u64)(((rsp) + (0x2d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C6BDF:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x2d0ULL)));
    zf = ((u64)(((rsp) + (0x2d0ULL))) == 0); sf = ((u64)(((rsp) + (0x2d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C6D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rdx));
    rax = (u64)(rcx + 0x220);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rdx);
    r8 = (u64)(u32)((u32)(rdi));
    r11 = (u64)(rcx);
    L_1402C6D60:;
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C6D6F;
    rdx = (u64)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(r9 + 8)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402C6D84;
    L_1402C6D6F:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(((rax) + (0x240ULL)));
    zf = ((u64)(((rax) + (0x240ULL))) == 0); sf = ((u64)(((rax) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402C6D60;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402C6D84:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rax + rax*8);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + r11 + 0x220) = (u16)(xmm[0]);
    *(u16*)(rcx + r11 + 0x218) = (u16)((u32)(rdi));
    rbx = (u64)(rcx + r11);
    *(u8*)(rcx + r11 + 0x23c) = (u8)((u8)(rdi));
    rcx = (u64)(rbx + 8);
    rax = F_14020B960_sub_1402C6D40(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402C8AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402C8B08;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1402C8B1D;
    L_1402C8B08:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1402C8B1D:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1402C8B49;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1402C8B49;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_1402C8B49:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_1402C8B5D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    return F_1402C8B75_sub_1402C8AE0(rcx, rdx, r8, r9);
    L_1402C8B5D:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402C8B6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1402DE72B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x758) = (u16)(0xffffffffULL);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x750) = (u16)(0x1a4ULL);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x754) = (u16)(0x1edULL);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rbx + 0xa14) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    *(u16*)(rbx + 0xa18) = (u16)(0xfULL);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u8*)(rbx + 0xaec) = (u8)((u8)(rdi));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402F2FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x230459bULL)));
    zf = ((u32)((((u32)(rax)) + (0x230459bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x230459bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(u32)(9ULL);
    rax = F_1402F5A60_sub_1402F2FC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(0xc22e450672894ab7ULL);
    rax = (u64)((u64)rax * (u64)(r8)); rdx = 0;
    r9 = (u64)(rdx);
    r9 = (u64)(((r9) >> (0x10ULL)));
    zf = ((u64)(((r9) >> (0x10ULL))) == 0); sf = ((u64)(((r9) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(0x3e7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1402F3036;
    rax = (u64)(((long long)(r9) * (long long)(0x15180ULL)));
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(0x48d159e26af37c05ULL);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    r8 = (u64)((u64)(&g_rip_1425F7578));
    rdx = (u64)(((long long)(rdx) >> (0xaULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0xaULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0xaULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(u32)(9ULL);
    rax = F_1402F5A60_sub_1402F2FC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402F3036:;
    r8 = (u64)((u64)(&g_rip_1425F7590));
    rdx = (u64)(u32)(9ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1402F5A60_sub_1402F2FC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402F8600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rbp = (u64)(r8);
    rcx = (u64)(u32)(0x40ULL);
    rsi = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A0)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F8660;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F8657;
    r8 = (u64)(u32)(0x10ULL);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402F867B;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x17ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402F866B;
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    L_1402F8657:;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    L_1402F8660:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402F866B:;
    xmm[0] = (u64)(*(u16*)(rsi));
    rcx = (u64)(rdi + 0x20);
    rax = (u64)(u32)((u16)(r8));
    *(u16*)(rcx) = (u16)(xmm[0]);
    goto L_1402F8688;
    L_1402F867B:;
    rax = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(rdi + 0x20);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(4ULL);
    L_1402F8688:;
    *(u16*)(rdi + 0x12) = (u16)((u16)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdi + 0x30);
    return rax;
}

u64 F_1402C040F_sub_1402C0760(u64, u64, u64, u64);
u64 F_140863340_sub_1402C102C(u64, u64, u64, u64);
u64 F_140B85EE0_sub_1402C1360(u64, u64, u64, u64);
u64 F_140209E60_sub_1402C187A(u64, u64, u64, u64);
u64 F_1402C2320_sub_1402C18D6(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402C18D6(u64, u64, u64, u64);
u64 F_1409BBED0_sub_1402C2170(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402C3412(u64, u64, u64, u64);
u64 F_1402BE880_sub_1402C4370(u64, u64, u64, u64);
u64 F_140B85ED0_sub_1402C6BF0(u64, u64, u64, u64);
u64 F_140204F90_sub_1402C6FF0(u64, u64, u64, u64);
u64 F_140962600_sub_1402C6FF0(u64, u64, u64, u64);
u64 F_1402C7F9A_sub_1402C7FF9(u64, u64, u64, u64);
extern u8 g_rip_1402C27F0;
extern u8 g_rip_1402C2810;
extern u8 g_rip_1425F3A20;
extern u8 g_rip_1425F3A30;
extern u8 g_rip_142CA9B08;
extern u8 g_rip_142F2FAB8;
extern u8 g_rip_142F2FB18;
extern u8 g_rip_142F2FE00;
u64 F_1406CFC00_sub_1402C86BB(u64, u64, u64, u64);
extern u8 g_rip_142CA9AD0;
u64 F_1404FEE30_sub_1402C9750(u64, u64, u64, u64);
u64 F_1405387A4_sub_1402C97B6(u64, u64, u64, u64);
u64 F_14050E694_sub_1402C97D0(u64, u64, u64, u64);
u64 F_1405387A4_sub_1402C97D0(u64, u64, u64, u64);
u64 F_1402C9350_sub_1402C9BA0(u64, u64, u64, u64);
u64 F_1402C9950_sub_1402C9BA0(u64, u64, u64, u64);
extern u8 g_rip_1425CFFB8;
extern u8 g_rip_1425D0268;
extern u8 g_rip_1425F3C88;
extern u8 g_rip_1425F3CA0;
extern u8 g_rip_1425F3CC0;
extern u8 g_rip_1425F3CD8;
extern u8 g_rip_1425F3CE8;
extern u8 g_rip_1425F3D00;
extern u8 g_rip_1425F3D10;
extern u8 g_rip_1425F3D20;
extern u8 g_rip_1425F3D30;
extern u8 g_rip_1425F3D58;
extern u8 g_rip_1425F3D80;
extern u8 g_rip_1425F3DA0;
extern u8 g_rip_1425F3DC0;
extern u8 g_rip_1425F3DD8;
extern u8 g_rip_142CAC948;
extern u8 g_rip_142CAC960;
extern u8 g_rip_142CAC968;
u64 F_1402CA7A5_sub_1402CA0C0(u64, u64, u64, u64);
u64 F_1402C9CC0_sub_1402CB9D0(u64, u64, u64, u64);
extern u8 g_rip_1425D0008;
u64 F_1402D6130_sub_1402CCF50(u64, u64, u64, u64);
u64 F_1402CDD78_sub_1402CDC9D(u64, u64, u64, u64);
u64 F_1402D9B20_sub_1402CDC9D(u64, u64, u64, u64);
u64 F_1402DCF40_sub_1402CDC9D(u64, u64, u64, u64);
u64 F_1402E2C20_sub_1402CDC9D(u64, u64, u64, u64);
extern u8 g_rip_1425F40C8;
u64 F_1402CE2D0_sub_1402CE246(u64, u64, u64, u64);
u64 F_1402D0DA0_sub_1402CE246(u64, u64, u64, u64);
u64 F_1402E2E00_sub_1402CE246(u64, u64, u64, u64);
u64 F_1402E40C0_sub_1402CE246(u64, u64, u64, u64);
u64 F_1402E30D0_sub_1402CE2B1(u64, u64, u64, u64);
u64 F_1402DE3A0_sub_1402CE2D9(u64, u64, u64, u64);
u64 F_1402DE410_sub_1402CE2D9(u64, u64, u64, u64);
u64 F_1402DE600_sub_1402CE2D9(u64, u64, u64, u64);
u64 F_1402E2C20_sub_1402CE2D9(u64, u64, u64, u64);
u64 F_1404FF610_sub_1402CE2D9(u64, u64, u64, u64);
u64 F_1402D06CB_sub_1402CEC40(u64, u64, u64, u64);
u64 F_1402D06CB_sub_1402CECE8(u64, u64, u64, u64);
u64 F_1402D06CD_sub_1402CECE8(u64, u64, u64, u64);
u64 F_1402D06CB_sub_1402CED49(u64, u64, u64, u64);
u64 F_1402D1770_sub_1402D1100(u64, u64, u64, u64);
u64 F_1402E8CE0_sub_1402D1681(u64, u64, u64, u64);
u64 F_1402D1560_sub_1402D18E0(u64, u64, u64, u64);
u64 F_1402E8620_sub_1402D18E0(u64, u64, u64, u64);
u64 F_1402DABB0_sub_1402D1E09(u64, u64, u64, u64);
u64 F_1402E9040_sub_1402D1E09(u64, u64, u64, u64);
u64 F_1402D2B20_sub_1402D1F00(u64, u64, u64, u64);
u64 F_1402D4520_sub_1402D2100(u64, u64, u64, u64);
u64 F_1402E8B70_sub_1402D2100(u64, u64, u64, u64);
extern u8 g_rip_1402D6970;
extern u8 g_rip_1402D69F0;
u64 F_140227F80_sub_1402D7320(u64, u64, u64, u64);
u64 F_1402D736F_sub_1402D7320(u64, u64, u64, u64);
u64 F_1402D9436_sub_1402D9370(u64, u64, u64, u64);
u64 F_1402D9559_sub_1402D9370(u64, u64, u64, u64);
u64 F_1402D98E0_sub_1402D9370(u64, u64, u64, u64);
u64 F_1402F7410_sub_1402D9370(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1402D9370(u64, u64, u64, u64);
u64 F_1402E8A20_sub_1402D9DF0(u64, u64, u64, u64);
u64 F_1402D0E00_sub_1402D9E0A(u64, u64, u64, u64);
u64 F_1402E8AB0_sub_1402D9E0A(u64, u64, u64, u64);
extern u8 g_rip_1425F4B20;
u64 F_1402F5A60_sub_1402DA110(u64, u64, u64, u64);
u64 F_1402DA090_sub_1402DA46F(u64, u64, u64, u64);
u64 F_1402F8A80_sub_1402DA46F(u64, u64, u64, u64);
u64 F_1402E3BA0_sub_1402DA9F0(u64, u64, u64, u64);
u64 F_1402DE250_sub_1402DAAF0(u64, u64, u64, u64);
u64 F_1402DB440_sub_1402DAD90(u64, u64, u64, u64);
u64 F_1402E9180_sub_1402DAF62(u64, u64, u64, u64);
u64 F_1402DDD00_sub_1402DB04E(u64, u64, u64, u64);
u64 F_1402E8CE0_sub_1402DB440(u64, u64, u64, u64);
u64 F_1402DD180_sub_1402DB580(u64, u64, u64, u64);
u64 F_1402DD180_sub_1402DB5E0(u64, u64, u64, u64);
extern u8 g_rip_142CAC9B0;
u64 F_1402DB720_sub_1402DB795(u64, u64, u64, u64);
extern u8 g_rip_142CAC9B8;
u64 F_140539D30_sub_1402DB7E0(u64, u64, u64, u64);
extern u8 g_rip_1425F4D78;
u64 F_1402DBE9B_sub_1402DBBDF(u64, u64, u64, u64);
u64 F_1402E2F60_sub_1402DBBDF(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402DBBDF(u64, u64, u64, u64);
u64 F_1404FFA60_sub_1402DBBDF(u64, u64, u64, u64);
extern u8 g_rip_1425F4C88;
u64 F_1402E2E00_sub_1402DC4C6(u64, u64, u64, u64);
u64 F_1402F2480_sub_1402DC4C6(u64, u64, u64, u64);
extern u8 g_rip_1402E31E0;
extern u8 g_rip_140538DDC;
u64 F_1402D5680_sub_1402DE680(u64, u64, u64, u64);
u64 F_1402DC140_sub_1402DE7A0(u64, u64, u64, u64);
u64 F_1402DA570_sub_1402DF490(u64, u64, u64, u64);
u64 F_1402DE530_sub_1402DFA30(u64, u64, u64, u64);
u64 F_1402DFF74_sub_1402DFA30(u64, u64, u64, u64);
u64 F_1402F12F0_sub_1402DFA30(u64, u64, u64, u64);
u64 F_1402E0E30_sub_1402E1000(u64, u64, u64, u64);
u64 F_1402FF650_sub_1402E11C2(u64, u64, u64, u64);
u64 F_1402E29F1_sub_1402E2500(u64, u64, u64, u64);
u64 F_1402E40C0_sub_1402E2500(u64, u64, u64, u64);
u64 F_1402E29F1_sub_1402E25D0(u64, u64, u64, u64);
extern u8 g_rip_1425F58E0;
u64 F_1402E2E00_sub_1402E3BF0(u64, u64, u64, u64);
u64 F_1402E3DE4_sub_1402E3BF0(u64, u64, u64, u64);
u64 F_1402E8A20_sub_1402E3BF0(u64, u64, u64, u64);
u64 F_1402E8AB0_sub_1402E3BF0(u64, u64, u64, u64);
u64 F_1402E9DB0_sub_1402E3BF0(u64, u64, u64, u64);
u64 F_1402E6183_sub_1402E6070(u64, u64, u64, u64);
u64 F_1404FF610_sub_1402E6070(u64, u64, u64, u64);
extern u8 g_rip_1425D0280;
extern u8 g_rip_1425F5A58;
extern u8 g_rip_142CACA90;
extern u8 g_rip_142CACA98;
extern u8 g_rip_143381778;
extern u8 g_rip_143381780;
u64 F_1402E6060_sub_1402E63A6(u64, u64, u64, u64);
u64 F_1402E6932_sub_1402E68FB(u64, u64, u64, u64);
u64 F_1402E7216_sub_1402E71E5(u64, u64, u64, u64);
u64 F_1402E7400_sub_1402E71E5(u64, u64, u64, u64);
u64 F_1402AFDE0_sub_1402E7270(u64, u64, u64, u64);
u64 F_1402E72D3_sub_1402E7283(u64, u64, u64, u64);
u64 F_1402E8C60_sub_1402E7283(u64, u64, u64, u64);
extern u8 g_rip_1425F5CB0;
u64 F_1402E2E00_sub_1402E76DB(u64, u64, u64, u64);
u64 F_1402E85E0_sub_1402E96F0(u64, u64, u64, u64);
u64 F_1402EA200_sub_1402E96F0(u64, u64, u64, u64);
u64 F_1402EA400_sub_1402EA7A0(u64, u64, u64, u64);
extern u8 g_rip_1425F6990;
u64 F_1402F5A60_sub_1402EB7C3(u64, u64, u64, u64);
u64 F_1401FE190_sub_1402EBE20(u64, u64, u64, u64);
u64 F_1402DA570_sub_1402EBE20(u64, u64, u64, u64);
u64 F_1402E2D30_sub_1402EBE20(u64, u64, u64, u64);
u64 F_1402F2340_sub_1402EBE20(u64, u64, u64, u64);
u64 F_1402E8A20_sub_1402F2610(u64, u64, u64, u64);
extern u8 g_rip_1425F75E8;
extern u8 g_rip_1425F7620;
u64 F_1402F59E0_sub_1402F2C10(u64, u64, u64, u64);
u64 F_1402F5DA0_sub_1402F5F10(u64, u64, u64, u64);
u64 F_140527928_sub_1402F5F10(u64, u64, u64, u64);
u64 F_1402F61F7_sub_1402F6080(u64, u64, u64, u64);
extern u8 g_rip_1425F84B8;
u64 F_1402F7574_sub_1402F7590(u64, u64, u64, u64);
u64 F_140536754_sub_1402F76B0(u64, u64, u64, u64);
u64 F_1402F7940_sub_1402F7810(u64, u64, u64, u64);
u64 F_140536754_sub_1402F7810(u64, u64, u64, u64);
extern u8 g_rip_1425F9548;
extern u8 g_rip_1425CFC88;
extern u8 g_rip_1425CFC98;
extern u8 g_rip_1425F9800;
extern u8 g_rip_1425F9810;
extern u8 g_rip_1425F9820;
u64 F_140529200_sub_1402F9330(u64, u64, u64, u64);
extern u8 g_rip_1425F9D74;
u64 F_1402F5A60_sub_1402FCB94(u64, u64, u64, u64);
u64 F_1402FCBBB_sub_1402FCB94(u64, u64, u64, u64);
u64 F_1402F2380_sub_1402FCC3E(u64, u64, u64, u64);
u64 F_1402FCFF9_sub_1402FCC3E(u64, u64, u64, u64);
u64 F_1402FD220_sub_1402FCC3E(u64, u64, u64, u64);
u64 F_1402E2D10_sub_1402FCDE0(u64, u64, u64, u64);
u64 F_1402F5A60_sub_1402FCDE0(u64, u64, u64, u64);
u64 F_1402F2610_sub_1402FD3F9(u64, u64, u64, u64);
u64 F_1402FD41E_sub_1402FD3F9(u64, u64, u64, u64);
u64 F_1402E3BA0_sub_1402FD5CD(u64, u64, u64, u64);
extern u8 g_rip_1425F9F5A;
u64 F_1402FE7DA_sub_1402FE5F0(u64, u64, u64, u64);
u64 F_14030D0E0_sub_1402FE630(u64, u64, u64, u64);
u64 F_14030D1F0_sub_1402FE630(u64, u64, u64, u64);
u64 F_1404FF610_sub_1402FE630(u64, u64, u64, u64);
extern u8 g_rip_1425FA26C;
u64 F_1402FF639_sub_1402FF3A0(u64, u64, u64, u64);
u64 F_1403004B0_sub_1402FF3A0(u64, u64, u64, u64);
u64 F_1403012D0_sub_1402FF3A0(u64, u64, u64, u64);
u64 F_140301310_sub_1402FF3A0(u64, u64, u64, u64);
u64 F_140301370_sub_1402FF3A0(u64, u64, u64, u64);
u64 F_1404FED80_sub_1402FF3A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402FF3A0(u64, u64, u64, u64);
u64 F_1404FF4A8_sub_1402FF3A0(u64, u64, u64, u64);
u64 F_1404FFA60_sub_1402FF3A0(u64, u64, u64, u64);

u64 sub_1402C006E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(rdx*2 + 2);
    rbp = (u64)(r9);
    rdi = (u64)(r8);
    r14 = (u64)(rdx);
    return rax;
}

u64 sub_1402C0760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C0779;
    r14 = (u64)((r14) - 1); zf = ((u64)(r14) == 0);
    r13 = (u64)(((r13) - (0xd0ULL)));
    zf = ((u64)(r13) == (u64)(0xd0ULL)); cf = ((u64)(r13) < (u64)(0xd0ULL)); sf = ((u64)(((r13) - (0xd0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) - (2ULL)));
    zf = ((u64)(rdi) == (u64)(2ULL)); cf = ((u64)(rdi) < (u64)(2ULL)); sf = ((u64)(((rdi) - (2ULL))) >> (63)) & 1; of = 0;
    return F_1402C040F_sub_1402C0760(rcx, rdx, r8, r9);
    L_1402C0779:;
    r13 = (u64)(*(u16*)(rsp + 0xf8));
    rdi = (u64)(*(u16*)(rsp + 0x138));
    rbp = (u64)(*(u16*)(rsp + 0x130));
    rbx = (u64)(*(u16*)(rsp + 0x128));
    r14 = (u64)(*(u16*)(rsp + 0xf0));
    return rax;
}

u64 sub_1402C07E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rdi));
    *(u16*)(r11 - 0x20) = (u16)(r13);
    r13 = (u64)(0x4ec4ec4ec4ec4ec5ULL);
    *(u16*)(r11 - 0x28) = (u16)(r15);
    r12 = (u64)(((r12) - (0xd0ULL)));
    zf = ((u64)(r12) == (u64)(0xd0ULL)); cf = ((u64)(r12) < (u64)(0xd0ULL)); sf = ((u64)(((r12) - (0xd0ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x20);
    rcx = (u64)(rcx + 0x80);
    rax = (u64)(r13);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(2ULL);
    xmm[0] = (u64)(*(u16*)(r12));
    xmm[1] = (u64)(*(u16*)(r12 + 0x10));
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r12 + 0x20));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r12 + 0x30));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r12 + 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r12 + 0x50));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r12 + 0x60));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r12 + 0x70));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r12 + 0x80));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r12 + 0x90));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r12 + 0xa0));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r12 + 0xb0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r12 + 0xc0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    rcx = (u64)(r12 + 0x80);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(r12) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(r12 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(r12 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(r12 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x40));
    *(u16*)(r12 + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(r12 + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(r12 + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x70));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x80));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x90));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0xa0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0xb0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0xc0));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    rcx = (u64)(r12);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    r15 = (u64)(rdx);
    r15 = (u64)(((long long)(r15) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1402C0A1B;
    L_1402C0960:;
    rcx = (u64)(((long long)(rbx) * (long long)(0xd0ULL)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx - 0xd0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C097B;
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    L_1402C097B:;
    rax = (u64)(((long long)(rbx) * (long long)(0xd0ULL)));
    rdx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbx);
    rbx = (u64)(rbx*2 + 2);
    xmm[0] = (u64)(*(u16*)(rax));
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rdx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rdx + 0x60) = (u16)(xmm[0]);
    rdx = (u64)(((rdx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rdx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rdx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rdx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0xb0));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xc0));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1402C0960;
    L_1402C0A1B:;
    if (!zf) goto L_1402C0AB8;
    rdx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rcx = (u64)(((long long)(rbx) * (long long)(0xd0ULL)));
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0xd0);
    rbp = (u64)(rbx - 1);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rdx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rdx + 0x60) = (u16)(xmm[0]);
    rdx = (u64)(((rdx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rdx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rdx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rdx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0xb0));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xc0));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    L_1402C0AB8:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1402C0B73;
    L_1402C0AC1:;
    rdi = (u64)(rbp - 1);
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rbx = (u64)(((long long)(rdi) * (long long)(0xd0ULL)));
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C0B73;
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rbp = (u64)(rdi);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x90));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xa0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0xc0));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1402C0AC1;
    L_1402C0B73:;
    rax = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(((long long)(rbp) * (long long)(0xd0ULL)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1402C0BA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x30) = (u16)(((*(u16*)(rcx + 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    return rax;
}

u64 sub_1402C0BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0xa0));
    return rax;
}

u64 sub_1402C102C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi - 0x18);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1402C102C(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_1402C1360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140B85EE0_sub_1402C1360(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    return rax;
}

u64 sub_1402C187A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x782d1a69ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rax + 0x53)) - (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C1898;
    rdx = (u64)(u32)(0x20ULL);
    rax = F_140209E60_sub_1402C187A(rcx, rdx, r8, r9);
    L_1402C1898:;
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1402C18D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402C18D6:;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402C18E5;
    r8 = (u64)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402C18F0;
    L_1402C18E5:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402C18D6;
    L_1402C18F0:;
    rdx = (u64)(rcx + 0xf130);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402C1904;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402C190C;
    L_1402C1904:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402C2320_sub_1402C18D6(rcx, rdx, r8, r9);
    L_1402C190C:;
    r8 = (u64)(u32)(0x1fULL);
    rcx = (u64)(rsi + 0xef50);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(rsi + 0xef40);
    if (cf) { r8 = (u64)(u32)((u32)(rbx)); }
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1402C18D6(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rsi + 0xef40);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0xef40) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402C2320_sub_1402C18D6(rcx, rdx, r8, r9);
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x1a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1a0ULL)); cf = ((u64)(rsp) < (u64)(0x1a0ULL)); sf = ((u64)(((rsp) - (0x1a0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    rbp = (u64)(rcx);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    *(u16*)(rax - 0x10) = (u16)(r12);
    *(u16*)(rax - 0x18) = (u16)(r13);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x20) = (u16)(r14);
    r14 = (u64)(rdx);
    *(u16*)(rax - 0x28) = (u16)(r15);
    return rax;
}

u64 sub_1402C19AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402C1ADB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x90000002ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    return rax;
}

u64 sub_1402C2170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1402C2180:;
    rax = (u64)(u32)(*(u8*)(rdi));
    rdi = (u64)(rdi + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C21A0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402C2180;
    *(u8*)(rcx) = (u8)((u8)(rdx));
    L_1402C21A0:;
    rax = (u64)(rsp + 0x1c2);
    rdx = (u64)(u32)(0x200ULL);
    L_1402C21B0:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)(rbx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402C21D0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402C21B0;
    *(u8*)(rax) = (u8)((u8)(rdx));
    L_1402C21D0:;
    rcx = (u64)(rsp + 0x70);
    rax = F_1409BBED0_sub_1402C2170(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x3f8));
    r11 = (u64)(rsp + 0x3d0);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x3f0));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(r14 + r14*8);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15 + 0x220);
    r8 = (u64)(((r8) + (rbp)));
    zf = ((u64)(((r8) + (rbp))) == 0); sf = ((u64)(((r8) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(*(u16*)(rax + r15 + 0x218));
    return rax;
}

u64 sub_1402C2AD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0 + 0xf) = (u8)(((*(u8*)(rsi + 0 + 0xf)) << (0x1fULL)));
    zf = ((u8)(((*(u8*)(rsi + 0 + 0xf)) << (0x1fULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0 + 0xf)) << (0x1fULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1402C3412(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1402C345A;
    { u64 _a = (u64)(rdi), _b = (u64)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402C345A;
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(rax + 1);
    if (zf) goto L_1402C345A;
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(rsp + 0xa0);
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_1402C3412(rcx, rdx, r8, r9);
    rax = (u64)(r14 + rdi);
    *(u8*)(rsp + rax + 0xa0) = (u8)(0ULL);
    *(u16*)(rsp + r14 + 0xd8) = (u16)(rbp);
    L_1402C345A:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    r14 = (u64)(((r14) + (0x40ULL)));
    zf = ((u64)(((r14) + (0x40ULL))) == 0); sf = ((u64)(((r14) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402C4370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xa87d8948382c8844));
    rax = F_1402BE880_sub_1402C4370(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1402C5150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x328));
    rdi = (u64)(*(u16*)(rsp + 0x330));
    rax = (u64)(u32)(*(u16*)(r15 + rax*4 + 0x27e03c8));
    r15 = (u64)(*(u16*)(rsp + 0x310));
    rbx = (u64)(*(u16*)(rsp + 0x350));
    return rax;
}

u64 sub_1402C51A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x2c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2c0ULL)); cf = ((u64)(rsp) < (u64)(0x2c0ULL)); sf = ((u64)(((rsp) - (0x2c0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402C6BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(rdx);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_140B85ED0_sub_1402C6BF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C6FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((0xdULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((0xdULL) & 7)) & 7))));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xc9ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    rax = F_140962600_sub_1402C6FF0(rcx, rdx, r8, r9);
    r12 = (u64)(rbp + 0x80);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)(rbp + 0x8a8);
    *(u16*)(rsp + 0x50) = (u16)(r12);
    rcx = (u64)(rbp + 0x80);
    rax = F_140204F90_sub_1402C6FF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C7FF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x280));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1402C7F9A_sub_1402C7FF9(rcx, rdx, r8, r9);
    r8 = (u64)(rsi + rsi*8);
    rdi = (u64)(u32)(0x200ULL);
    return rax;
}

u64 sub_1402C80C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402C80E7;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0xe108) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402C80E7:;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rax + rax*8);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + r8 + 0x220));
    *(u16*)(r8 + 0xe108) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402C8640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0xf608) = (u16)(rbp);
    r8 = (u64)(u32)(0x200ULL);
    *(u16*)(rsi + 0xf600) = (u16)(rbp);
    *(u16*)(rsi + 0xf610) = (u16)(0x3f800000ULL);
    *(u16*)(rsi + 0xf618) = (u16)(8ULL);
    return rax;
}

u64 sub_1402C8670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0xf620) = (u16)(rbp);
    *(u16*)(rsi + 0xf630) = (u16)(0x3f800000ULL);
    *(u16*)(rsi + 0xf638) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_1402C86BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x32ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(((*(u8*)(rsp + 0x30)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsi + 0xe108) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0xef30) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142F2FAB8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402C27F0));
    *(u16*)(&g_rip_142F2FB18) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402C2810));
    *(u16*)(&g_rip_142F2FE00) = (u16)(rax);
    *(u16*)(&g_rip_142CA9B08) = (u16)(rsi);
    rax = F_1406CFC00_sub_1402C86BB(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425F3A20));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425F3A30));
    return rax;
}

u64 sub_1402C8732(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(&g_rip_142CA9AD0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402C8930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (rax)));
    zf = ((u16)(((*(u16*)(rax)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rax)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2318cd2ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1402C90DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402C9570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x28) = (u16)(0xffffffffULL);
    r14 = (u64)(rdx + 0x118);
    xmm[1] = (u64)(*(u16*)(rax - 0x28));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r15);
    rdi = (u64)(rdx);
    *(u16*)(rcx + 8) = (u16)((u32)(r15));
    rbx = (u64)(rcx);
    *(u16*)(rax - 0x38) = (u16)(r15);
    *(u16*)(rax - 0x30) = (u16)(r15);
    xmm[0] = (u64)(*(u16*)(rax - 0x38));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdx + 0x28));
    return rax;
}

u64 sub_1402C95B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x28) = (u16)(r15);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x3c));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x44));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x48));
    return rax;
}

u64 sub_1402C95E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x6c));
    *(u16*)(rcx + 0x6c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x7c));
    *(u16*)(rcx + 0x7c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x8c));
    *(u16*)(rcx + 0x8c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x9c));
    *(u16*)(rcx + 0x9c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xb0));
    *(u16*)(rcx + 0xb0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0xc0));
    *(u16*)(rcx + 0xc0) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1402C9750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1404FEE30_sub_1402C9750(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x128) = (u16)(rbp);
    r8 = (u64)(rdi + 0x158);
    *(u16*)(rbx + 0x130) = (u16)(rsi);
    rcx = (u64)(rbx + 0x158);
    return rax;
}

u64 sub_1402C97B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rax) = (u16)(((*(u16*)(rcx + rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u16*)(rdi + 0x30) = (u16)(r15);
    *(u16*)(rdi + 0x48) = (u16)(r15);
    rax = F_1405387A4_sub_1402C97B6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C97D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x258);
    rax = F_1405387A4_sub_1402C97D0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14050E694_sub_1402C97D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C9945(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x7115f0afULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x7115f0afULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x7115f0afULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402C9BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425F3C30));
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 8);
    rbx = (u64)(*(u16*)(rcx + 8));
    r14 = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbx + 8));
    rax = F_1402C9350_sub_1402C9BA0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rbx);
    rcx = (u64)(r14 + 0x20);
    *(u16*)(rbx) = (u16)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(rbx);
    *(u16*)(r14 + 0x10) = (u16)(0ULL);
    rax = F_1402C9950_sub_1402C9BA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(r14 + 8);
    rcx = (u64)(r14 + 8);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_1402C9350_sub_1402C9BA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402C9D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x29e2c23ULL)));
    zf = ((u32)((((u32)(rax)) | (0x29e2c23ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x29e2c23ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425F3C88));
    *(u16*)(&g_rip_142CAC908) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC978));
    rdx = (u64)((u64)(&g_rip_1425F3CA0));
    *(u16*)(&g_rip_142CAC910) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC978));
    rdx = (u64)((u64)(&g_rip_1425F3CC0));
    *(u16*)(&g_rip_142CAC918) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC978));
    rdx = (u64)((u64)(&g_rip_1425F3CD8));
    *(u16*)(&g_rip_142CAC920) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC978));
    rdx = (u64)((u64)(&g_rip_1425F3CE8));
    *(u16*)(&g_rip_142CAC928) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC978));
    rdx = (u64)((u64)(&g_rip_1425F3D00));
    *(u16*)(&g_rip_142CAC930) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC978));
    rdx = (u64)((u64)(&g_rip_1425F3D10));
    *(u16*)(&g_rip_142CAC938) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425F3D20));
    *(u16*)(&g_rip_142CAC940) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0268)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u16*)(&g_rip_142CAC980) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1425F3D30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC980));
    rdx = (u64)((u64)(&g_rip_1425F3D58));
    *(u16*)(&g_rip_142CAC948) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC980));
    rdx = (u64)((u64)(&g_rip_1425F3D80));
    *(u16*)(&g_rip_142CAC950) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC980));
    rdx = (u64)((u64)(&g_rip_1425F3DA0));
    *(u16*)(&g_rip_142CAC958) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC980));
    rdx = (u64)((u64)(&g_rip_1425F3DC0));
    *(u16*)(&g_rip_142CAC960) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAC980));
    rdx = (u64)((u64)(&g_rip_1425F3DD8));
    *(u16*)(&g_rip_142CAC968) = (u16)(rax);
    return rax;
}

u64 sub_1402CA0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(r15);
    if (!zf) { rax = (u64)(rcx); }
    { u16 _a = (u16)(*(u16*)(rax + 0x174)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402CA0DF;
    *(u8*)(rax + 0x173) = (u8)(0ULL);
    return F_1402CA7A5_sub_1402CA0C0(rcx, rdx, r8, r9);
    L_1402CA0DF:;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    r8 = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    rcx = (u64)(rbp - 0x70);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x50) = (u16)(0xffffffffULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(r13);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    r12 = (u64)(u32)((u32)(rdi));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x70) = (u16)(rdi);
    *(u16*)(rbp + 0x90) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402CB9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x384));
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CBA06;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402CBA06:;
    rdx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rcx = (u64)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CBA3B;
    L_1402CBA20:;
    { u16 _a = (u16)(*(u16*)(rax + 0x174)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1402CBA2F;
    rax = (u64)(*(u16*)(rax + 0x10));
    goto L_1402CBA35;
    L_1402CBA2F:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    L_1402CBA35:;
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402CBA20;
    L_1402CBA3B:;
    { u8 _a = (u8)(*(u8*)(rcx + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402CBA4A;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rcx + 0x174)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1402CBA4D;
    L_1402CBA4A:;
    rcx = (u64)(rdx);
    L_1402CBA4D:;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x58) = (u16)(r14);
    if (!zf) { rdi = (u64)(rcx); }
    rcx = (u64)(*(u16*)(rdi + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CBA83;
    { u16 _a = (u16)(*(u16*)(rdi + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CBA7A;
    { u16 _a = (u16)(*(u16*)(rdi + 0x5c)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CBA7A;
    { u16 _a = (u16)(*(u16*)(rdi + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CBA7A;
    { u16 _a = (u16)(*(u16*)(rdi + 0x64)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402CBADE;
    L_1402CBA7A:;
    rcx = (u64)(rdi + 0x20);
    rax = F_1402C9CC0_sub_1402CB9D0(rcx, rdx, r8, r9);
    L_1402CBA83:;
    rcx = (u64)(*(u16*)(rdi + 0x48));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x40000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    r8 = (u64)(u32)(r14 + 3);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF0)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x50) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CBAC6;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    L_1402CBAC2:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402CBAEF;
    L_1402CBAC6:;
    *(u16*)(rdi + 0x58) = (u16)((u32)(r14));
    rcx = (u64)(rax);
    *(u16*)(rdi + 0x5c) = (u16)(1ULL);
    *(u16*)(rdi + 0x64) = (u16)((u32)(r14));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CBAC2;
    L_1402CBADE:;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAC938)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_1402CBAEF:;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_1402CBDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x30));
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402CBF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0008)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r14 = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0x97eee7a2ULL);
    return rax;
}

u64 sub_1402CCF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rcx = (u64)(u32)(*(u16*)(rbx - 0x74b3e7a9)); }
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((0xceULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((0xceULL) & 15)) & 15))));
    rax = F_1402D6130_sub_1402CCF50(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1402CCFE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0xb8) = (u16)(r12);
    return rax;
}

u64 sub_1402CDC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + 0xb08));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402CDC9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1402CDCB9;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb08) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CDCFE;
    *(u8*)(rbx + 0xb21) = (u8)(1ULL);
    L_1402CDCB9:;
    rdx = (u64)(*(u16*)(rbx + 0x8b8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402CDCD1;
    rcx = (u64)(rbx);
    rax = F_1402DCF40_sub_1402CDC9D(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CDCFE;
    L_1402CDCD1:;
    r8 = (u64)(*(u16*)(rsi + 0xe50));
    rdx = (u64)(rbx + 0xe50);
    rcx = (u64)(rbx);
    rax = F_1402D9B20_sub_1402CDC9D(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CDCFE;
    rcx = (u64)(rbx);
    rax = F_1402E2C20_sub_1402CDC9D(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)(0xc0dedbadULL);
    return F_1402CDD78_sub_1402CDC9D(rcx, rdx, r8, r9);
    L_1402CDCFE:;
    rcx = (u64)(*(u16*)(rbx + 0xb10));
    return rax;
}

u64 sub_1402CE246(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0xae8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbx);
    if (!zf) goto L_1402CE265;
    rdx = (u64)((u64)(&g_rip_1425F40C8));
    rax = F_1402E2E00_sub_1402CE246(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return F_1402CE2D0_sub_1402CE246(rcx, rdx, r8, r9);
    L_1402CE265:;
    rdx = (u64)(rsp + 0x30);
    rax = F_1402E40C0_sub_1402CE246(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402CE28C;
    rdx = (u64)((u64)(&g_rip_1425F40E8));
    rcx = (u64)(rbx);
    rax = F_1402E2E00_sub_1402CE246(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rsi + 2);
    return F_1402CE2D0_sub_1402CE246(rcx, rdx, r8, r9);
    L_1402CE28C:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402CE2A0;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx);
    rax = F_1402D0DA0_sub_1402CE246(rcx, rdx, r8, r9);
    L_1402CE2A0:;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rdi) = (u16)(0ULL);
    r9 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_1402CE2B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1402E30D0_sub_1402CE2B1(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CE2D0;
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402CE2D0:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1402CE2D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x112a5c18ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x112a5c18ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x112a5c18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1402DE3A0_sub_1402CE2D9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1402DE410_sub_1402CE2D9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1d8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x928ULL);
    rax = F_1404FF610_sub_1402CE2D9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1402DE600_sub_1402CE2D9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xb38);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x188ULL);
    rax = F_1404FF610_sub_1402CE2D9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1402E2C20_sub_1402CE2D9(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb6c) = (u16)(((*(u16*)(rbx + 0xb6c)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xb6c)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xb6c)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0xd18) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0xcc8) = (u16)(0ULL);
    *(u16*)(rbx + 0xe18) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402CEC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u8*)(rax + 0xad987) = (u8)((((u8)(*(u8*)(rax + 0xad987)) >> ((0ULL) & 7)) | ((u8)(*(u8*)(rax + 0xad987)) << ((8 - ((0ULL) & 7)) & 7))));
    return F_1402D06CB_sub_1402CEC40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402CECE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rdx + rcx - 0x48))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rdx + rcx - 0x48)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rdx + rcx - 0x48)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_1402D06CD_sub_1402CECE8(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x574) = (u16)((u32)(rax));
    return F_1402D06CB_sub_1402CECE8(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402CED12;
    *(u16*)(rdi + 0x21c) = (u16)((u32)(rbp));
    return F_1402D06CB_sub_1402CECE8(rcx, rdx, r8, r9);
    L_1402CED12:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402CED49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (2ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_1402D06CB_sub_1402CED49(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1402D1100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0xd8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D1115;
    { u8 _a = (u8)(*(u8*)(rax + 0x18a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D112A;
    L_1402D1115:;
    rax = (u64)(*(u16*)(rcx + 0xe0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D112D;
    { u8 _a = (u8)(*(u8*)(rax + 0x18a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402D112D;
    L_1402D112A:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_1402D112D:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x18a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(r8);
    rbx = (u64)(rdx);
    if (zf) goto L_1402D1159;
    rax = (u64)(u32)(8ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402D1159:;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = F_1402D1770_sub_1402D1100(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1402D14C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rax + 0x7c8));
    return rax;
}

u64 sub_1402D15DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x160) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x150));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402D1681(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp + 0xeb0);
    rdx = (u64)(rbx);
    rax = F_1402E8CE0_sub_1402D1681(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D18E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x50));
    rax = (u64)(u32)(*(u16*)(rbx + 0x308));
    *(u16*)(rcx + 0x308) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0xcc0));
    rcx = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(u32)(*(u8*)(rbx + 0xae5));
    *(u8*)(rcx + 0xae5) = (u8)((u8)(rax));
    { u16 _a = (u16)(*(u16*)(rbx + 0xe8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402D191E;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rbx);
    rax = F_1402E8620_sub_1402D18E0(rcx, rdx, r8, r9);
    L_1402D191E:;
    rcx = (u64)(rdi);
    rax = F_1402D1560_sub_1402D18E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D1A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rbx + 8));
    { u8 _a = (u8)(*(u8*)(rbx + 0x127c)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1402D1E09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1402D1E3F;
    rcx = (u64)(*(u16*)(rbx + 0x178));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x180));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x178) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x180) = (u16)(0xffffffffffffffffULL);
    L_1402D1E3F:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx + 0xb8);
    rax = F_1402E9040_sub_1402D1E09(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x80);
    rax = F_1402E9040_sub_1402D1E09(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xe8);
    rax = F_1402DABB0_sub_1402D1E09(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D1EEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402D1F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D1F2E;
    L_1402D1F10:;
    r8 = (u64)(rdi);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402D2B20_sub_1402D1F00(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rdi + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rsi = (u64)(u32)((u32)(rax)); }
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D1F10;
    L_1402D1F2E:;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(*(u16*)(rbx + 0xb0));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402D2100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1402D210F;
    *(u16*)(rbx + 0xc8) = (u16)(rsi);
    *(u16*)(rbx + 0xd0) = (u16)((u32)(rsi));
    L_1402D210F:;
    rcx = (u64)(rbx + 0xeb0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402E8B70_sub_1402D2100(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 0x50) = (u16)(0xfULL);
    rcx = (u64)(rdi);
    rax = F_1402D4520_sub_1402D2100(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D29B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x48000003ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x48000003ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x48000003ULL)); sf = ((u32)((((u32)(rax)) - (0x48000003ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D29CE;
    r8 = (u64)(r10);
    rdx = (u64)(r9);
    rcx = (u64)(r11);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_1402D29CE:;
    rax = (u64)(*(u16*)(r9 + 0x1f0));
    *(u16*)(r10) = (u16)(rax);
    rax = (u64)(u32)(0x10001ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(*(u16*)(r9 + 0x3e8));
    rax = (u64)(*(u16*)(rax + 0x48));
    return rax;
}

u64 sub_1402D29F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1402D2A04;
    r8 = (u64)(r10);
    rdx = (u64)(r9);
    rcx = (u64)(r11);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402D2A04:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(*(u16*)(r9 + 0x1f0));
    return rax;
}

u64 sub_1402D3FED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x138ULL)));
    zf = ((u64)(rsp) == (u64)(0x138ULL)); cf = ((u64)(rsp) < (u64)(0x138ULL)); sf = ((u64)(((rsp) - (0x138ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1402D4520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x2f);
    rsp = (u64)(((rsp) - (0xb8ULL)));
    zf = ((u64)(rsp) == (u64)(0xb8ULL)); cf = ((u64)(rsp) < (u64)(0xb8ULL)); sf = ((u64)(((rsp) - (0xb8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    *(u16*)(rbp - 0x31) = (u16)(0xffffffffffffffffULL);
    r13 = (u64)(rcx);
    *(u16*)(rbp - 0x29) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x21) = (u16)(0xffffffffffffffffULL);
    rdx = (u64)(rbp - 0x31);
    *(u16*)(rbp - 0x19) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x11) = (u16)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_1402D6130(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_1402D637F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x88) = (u16)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0x1bULL);
    return rax;
}

u64 sub_1402D63B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(rcx))));
    zf = ((u16)((((u16)(rax)) & ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x8000ULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402D63DA;
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x78) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1402D69F0));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    L_1402D63DA:;
    rax = (u64)((u64)(&g_rip_1402D6970));
    *(u16*)(rsp + 0x80) = (u16)(rbp);
    return rax;
}

u64 sub_1402D647B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x28a3d28ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rbp);
    *(u16*)(rbx + 0x68) = (u16)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_1402D68CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A0)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1402D7020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xa8) = (u16)(rsi);
    *(u16*)(rbx + 0xb0) = (u16)(rsi);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x80) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_1402D7035(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rbx);
    *(u16*)(rbx + 0x1b8) = (u16)(1ULL);
    return rax;
}

u64 sub_1402D7320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    rax = F_140227F80_sub_1402D7320(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r10 = (u64)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1402D7344;
    rbx = (u64)(((rbx) - (rax)));
    zf = ((u64)(rbx) == (u64)(rax)); cf = ((u64)(rbx) < (u64)(rax)); sf = ((u64)(((rbx) - (rax))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_1402D736F_sub_1402D7320(rcx, rdx, r8, r9);
    L_1402D7344:;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_1402D73A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u16*)(rsi + 0x12) = (u16)(((*(u16*)(rsi + 0x12)) ^ ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rsi + 0x12)) ^ ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x12)) ^ ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbp + 0x12)) & (u8)(0xd2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(0x894c08245c894891) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1402D73C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(r8);
    r15 = (u64)(rdx);
    rsi = (u64)(rcx);
    r12 = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_1402D7454(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x90) = (u16)(rbp);
    return rax;
}

u64 sub_1402D8980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1402D8987;
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402D898A;
    L_1402D8987:;
    r12 = (r12 & ~0xFFULL) | (u8)(1ULL);
    L_1402D898A:;
    rbx = (u64)(*(u16*)(rbx + rdi*8));
    *(u16*)(rsp + 0x38) = (u16)(r14);
    return rax;
}

u64 sub_1402D9370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (r13 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(r8);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r15 = (u64)(u32)((u32)(rbp));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D93A6;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402D9559_sub_1402D9370(rcx, rdx, r8, r9);
    L_1402D93A6:;
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    rax = F_1402D98E0_sub_1402D9370(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x2dULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D93D5;
    { u8 _a = (u8)((u8)(rbp)), _b = (u8)(*(u8*)(r12 + 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D93D5;
    rcx = (u64)(u32)(rax - 0x2c);
    rax = F_14050EF1C_sub_1402D9370(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    r13 = (r13 & ~0xFFULL) | (u8)(1ULL);
    return F_1402D9436_sub_1402D9370(rcx, rdx, r8, r9);
    L_1402D93D5:;
    r8 = (u64)(u32)(9ULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402F7410_sub_1402D9370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D9590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(*(u16*)(rcx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdx));
    rdx = (u64)(*(u16*)(r11 + 0x18));
    r8 = (u64)(rcx - 1);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D95B2;
    rax = (u64)(r8);
    L_1402D95A8:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D95A8;
    goto L_1402D95B5;
    L_1402D95B2:;
    rax = (u64)(rcx);
    L_1402D95B5:;
    r9 = (u64)(*(u16*)(r10 + 0x18));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D95CC;
    rdx = (u64)(r8);
    L_1402D95C1:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(r9 + rdx)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D95C1;
    goto L_1402D95CF;
    L_1402D95CC:;
    rdx = (u64)(rcx);
    L_1402D95CF:;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402D95E2;
    L_1402D95D4:;
    r9 = (u64)(u32)(1ULL);
    L_1402D95DA:;
    if (cf) { r8 = (u64)(u32)((u32)(r9)); }
    rax = (u64)(u32)((u32)(r8));
    return rax;
    L_1402D95E2:;
    rdx = (u64)(*(u16*)(r11 + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D95FA;
    rax = (u64)(r8);
    L_1402D95F0:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D95F0;
    goto L_1402D95FD;
    L_1402D95FA:;
    rax = (u64)(rcx);
    L_1402D95FD:;
    r9 = (u64)(*(u16*)(r10 + 0x28));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D961B;
    rdx = (u64)(r8);
    L_1402D9610:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(r9 + rdx)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D9610;
    goto L_1402D961E;
    L_1402D961B:;
    rdx = (u64)(rcx);
    L_1402D961E:;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402D95D4;
    rdx = (u64)(*(u16*)(r11 + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D963A;
    rax = (u64)(r8);
    L_1402D9630:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D9630;
    goto L_1402D963D;
    L_1402D963A:;
    rax = (u64)(rcx);
    L_1402D963D:;
    rdx = (u64)(*(u16*)(r10 + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402D9659;
    rcx = (u64)(r8);
    L_1402D9650:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402D9650;
    L_1402D9659:;
    r9 = (u64)(u32)(1ULL);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402D95DA;
    rax = (u64)(u32)(*(u16*)(r11 + 0x54));
    return rax;
}

u64 sub_1402D9959(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402D9B50(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(*(u16*)(rcx + 0xe50));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rsi));
    r14 = (u64)(r9);
    r10 = (u64)(u32)(*(u8*)(rcx + 0x720));
    return rax;
}

u64 sub_1402D9DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402E8A20_sub_1402D9DF0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1402D9E0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1402E8AB0_sub_1402D9E0A(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) { rax = (u64)(rbp); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402D9E35;
    *(u16*)(rdi + 8) = (u16)(1ULL);
    rcx = (u64)(u32)(1ULL);
    goto L_1402D9E54;
    L_1402D9E35:;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1402D9E40;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rcx));
    L_1402D9E40:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1402D9E54;
    *(u16*)(rdi + 8) = (u16)(0xfaULL);
    rcx = (u64)(u32)(0xfaULL);
    L_1402D9E54:;
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = F_1402D0E00_sub_1402D9E0A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1402DA110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x70));
    r8 = (u64)((u64)(&g_rip_1425F4B20));
    r9 = (u64)(u32)(*(u16*)(rcx + 0xc));
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0xcULL);
    rax = F_1402F5A60_sub_1402DA110(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DA272(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rbp + 0x33) = (u8)((((u8)(*(u8*)(rbp + 0x33)) << ((0xedULL) & 7)) | ((u8)(*(u8*)(rbp + 0x33)) >> ((8 - ((0xedULL) & 7)) & 7))));
    *(u16*)(rdi + 0xe5c) = (u16)((u32)(r13));
    *(u16*)(rdi + 0xe40) = (u16)(r13);
    *(u16*)(rax) = (u16)(r13);
    return rax;
}

u64 sub_1402DA290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rdi)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rdi)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rdi)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rax + 0x38) = (u16)(((*(u16*)(rax + 0x38)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    *(u16*)(rax + 0x58) = (u16)(xmm[0]);
    *(u16*)(rax + 0x68) = (u16)(xmm[0]);
    *(u16*)(rax + 0x78) = (u16)(xmm[0]);
    *(u16*)(rax + 0x88) = (u16)(rax);
    *(u16*)(rax + 0x24) = (u16)((u32)(r12));
    *(u16*)(rax + 0x20) = (u16)(1ULL);
    xmm[0] = (u64)(*(u16*)(r14));
    *(u16*)(rax + 0x58) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rax + 0x68) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1402DA46F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1402F8A80_sub_1402DA46F(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x18);
    rax = F_1402DA090_sub_1402DA46F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xe48));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DA9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1402E3BA0_sub_1402DA9F0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(r15 + 0x50));
    rdi = (u64)(*(u16*)(rbx + 0x7c8));
    return rax;
}

u64 sub_1402DAAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402DE250_sub_1402DAAF0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_1402DAD09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rbx);
    *(u16*)(rsp + 0xb0) = (u16)(rsi);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    rsi = (u64)(*(u16*)(rax + 0x18));
    return rax;
}

u64 sub_1402DAD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x75) = (u8)(((*(u8*)(rbp - 0x75)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x75)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x75)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DADC6;
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1402DB440_sub_1402DAD90(rcx, rdx, r8, r9);
    *(u16*)(r12 + 0x30) = (u16)((*(u16*)(r12 + 0x30)) - 1); zf = ((u16)(*(u16*)(r12 + 0x30)) == 0);
    *(u16*)(r14) = (u16)(r13);
    L_1402DADC6:;
    { u16 _a = (u16)(*(u16*)(r13 + 0xe8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1402DAF62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402E9180_sub_1402DAF62(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DAFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402DB04E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rbx + 0x48) = (u8)(((*(u8*)(rbx + rbx + 0x48)) << (0x8dULL)));
    zf = ((u8)(((*(u8*)(rbx + rbx + 0x48)) << (0x8dULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rbx + 0x48)) << (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    rax = F_1402DDD00_sub_1402DB04E(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0xcc0) = (u16)(rdi);
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402DB090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1402DB1B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0xd8));
    rsi = (u64)(rdx);
    r13 = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(r8 + 0x140));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1402DB1E1;
    rax = (u64)(u32)(*(u16*)(r8 + 0x18));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1402DB1E1:;
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_1402DB440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DB46E;
    L_1402DB460:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402DB47B;
    rdx = (u64)(*(u16*)(rdx + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DB460;
    L_1402DB46E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402DB47B:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402E8CE0_sub_1402DB440(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) - 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1402DB580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rbx = (u64)(r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    rax = F_1402DD180_sub_1402DB580(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DB5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402DD180_sub_1402DB5E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DB607;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402DB607:;
    rax = (u64)(*(u16*)(&g_rip_142B7A1D0));
    return rax;
}

u64 sub_1402DB795(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = (u64)(*(u16*)(r12 + rsi*8 + 8));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DB7AF;
    r8 = (u64)(*(u16*)(&g_rip_142CAC9B0));
    return F_1402DB720_sub_1402DB795(rcx, rdx, r8, r9);
    L_1402DB7AF:;
    r14 = (u64)(*(u16*)(rsp + 0x150));
    rbp = (u64)(*(u16*)(rsp + 0x158));
    r15 = (u64)(*(u16*)(rsp + 0x110));
    return rax;
}

u64 sub_1402DB7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x110));
    r13 = (u64)(*(u16*)(rsp + 0x118));
    return rax;
}

u64 sub_1402DB7C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x118));
    r12 = (u64)(*(u16*)(rsp + 0x120));
    rsi = (u64)(*(u16*)(rsp + 0x160));
    return rax;
}

u64 sub_1402DB7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    *(u16*)(&g_rip_142CAC9B8) = (u16)(rdi);
    goto L_1402DB7F2;
    rdi = (u64)(*(u16*)(&g_rip_142CAC9B8));
    L_1402DB7F2:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DB806;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x128ULL)));
    zf = ((u64)(((rsp) + (0x128ULL))) == 0); sf = ((u64)(((rsp) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402DB806:;
    { u64 _a = (u64)(rbp), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1402DB831;
    r8 = (u64)(rbp - 1);
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_140539D30_sub_1402DB7E0(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 1);
    *(u8*)(r14 + rbp - 1) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x128ULL)));
    zf = ((u64)(((rsp) + (0x128ULL))) == 0); sf = ((u64)(((rsp) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402DB831:;
    r14 = (u64)(((r14) - (rbx)));
    zf = ((u64)(r14) == (u64)(rbx)); cf = ((u64)(r14) < (u64)(rbx)); sf = ((u64)(((r14) - (rbx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402DB860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    *(u16*)(rdx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x58));
    *(u8*)(rdx + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x59));
    *(u8*)(rdx + 0x59) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x5a));
    *(u8*)(rdx + 0x5a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x5b));
    *(u8*)(rdx + 0x5b) = (u8)((u8)(rax));
    r14 = (u64)(*(u16*)(rcx + 0x48));
    return rax;
}

u64 sub_1402DB9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DB9EB;
    goto L_1402DBA0D;
    *(u16*)(rbx + 0x40) = (u16)(rsi);
    L_1402DB9EB:;
    rcx = (u64)(*(u16*)(rdi + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DBA07;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DBA0B;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402DBA0D;
    L_1402DBA07:;
    *(u16*)(rbx + 0x50) = (u16)(rsi);
    L_1402DBA0B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1402DBA0D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1402DBA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    return rax;
}

u64 sub_1402DBBDF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2319174ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rbp);
    rax = F_1402E2F60_sub_1402DBBDF(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    L_1402DBBF3:;
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 1)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rbx + 1);
    if (!zf) goto L_1402DBBF3;
    rcx = (u64)(rbx + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A0)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DBC25;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x1bULL);
    return F_1402DBE9B_sub_1402DBBDF(rcx, rdx, r8, r9);
    L_1402DBC25:;
    r8 = (u64)(rbx + 1);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_1402DBBDF(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_1425F4D78));
    rcx = (u64)(rdi);
    rax = F_1404FFA60_sub_1402DBBDF(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DBC5A;
    *(u8*)(rax) = (u8)((u8)(r12));
    L_1402DBC5A:;
    rdx = (u64)(rdi + 8);
    rax = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_1402DC4C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B7A1D0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402DC4E7;
    r8 = (u64)(u32)(rax + 5);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1402F2480_sub_1402DC4C6(rcx, rdx, r8, r9);
    L_1402DC4E7:;
    rax = (u64)(u32)((u32)(rdi));
    goto L_1402DC4FF;
    rdx = (u64)((u64)(&g_rip_1425F4C88));
    rcx = (u64)(rbx);
    rax = F_1402E2E00_sub_1402DC4C6(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x23ULL);
    L_1402DC4FF:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u16*)(0x521f2f7837b28a11) = (u16)((u32)(rax));
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1402DC610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x6f8));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402DC6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B7A1D0));
    return rax;
}

u64 sub_1402DCB43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_1402DCF8F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rdi + rdi*2);
    *(u8*)(rbx + rax*8 + 0x288) = (u8)(0ULL);
    rax = (u64)(rdi + rdi*2);
    *(u16*)(rbx + rax*8 + 0x278) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1402E31E0));
    *(u16*)(rbx + rdi*8 + 0x218) = (u16)(rax);
    return rax;
}

u64 sub_1402DE410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_1402DE416(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1402DE650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x258) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x358);
    rax = (u64)((u64)(&g_rip_140538DDC));
    *(u16*)(rbx + 0x240) = (u16)(rdi);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 0x270) = (u16)(rax);
    *(u16*)(rbx + 0x2c8) = (u16)(rdi);
    *(u16*)(rbx + 0x2d0) = (u16)(rdi);
    return rax;
}

u64 sub_1402DE680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x2d8ULL);
    *(u16*)(rbx + 0x2e0) = (u16)(rdi);
    *(u16*)(rbx + 0x318) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x248) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x22c) = (u16)(0xffffffffULL);
    *(u16*)(rbx + 0x570) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0xa28) = (u16)(1ULL);
    *(u16*)(rbx + 0x700) = (u16)(0x3cULL);
    *(u16*)(rbx + 0x6f8) = (u16)(5ULL);
    *(u16*)(rbx + 0x1f0) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x564) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x21c) = (u16)(1ULL);
    *(u16*)(rbx + 0x220) = (u16)(1ULL);
    *(u16*)(rbx + 0x224) = (u16)(5ULL);
    *(u8*)(rbx + 0xad6) = (u8)(1ULL);
    rax = F_1402D5680_sub_1402DE680(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x578);
    *(u16*)(rbx + 0x5d0) = (u16)(0x101ULL);
    *(u8*)(rbx + 0x5d3) = (u8)(1ULL);
    rcx = (u64)(rbx + 0x638);
    xmm[0] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_1402DE7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rcx + 0x80) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0xb0));
    *(u16*)(rcx + 0xa0) = (u16)(xmm[1]);
    *(u16*)(rcx + 0xb0) = (u16)(xmm[0]);
    rax = F_1402DC140_sub_1402DE7A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xaee) = (u16)(0x1000000ULL);
    *(u16*)(rbx + 0xa30) = (u16)(rdi);
    *(u16*)(rbx + 0xa38) = (u16)(rdi);
    *(u16*)(rbx + 0xa58) = (u16)(0x3cULL);
    *(u16*)(rbx + 0xa54) = (u16)(0x3cULL);
    *(u8*)(rbx + 0xae6) = (u8)(1ULL);
    return rax;
}

u64 sub_1402DF490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xadULL) + (cf ? 1 : 0)));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x1b0));
    *(u16*)(rbx + 0x1a0) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1a8));
    *(u16*)(rbx + 0x1b0) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x6b0);
    *(u16*)(rbx + 0x1a8) = (u16)(rdi);
    rax = F_1402DA570_sub_1402DF490(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402DFA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402DFA50;
    rax = (u64)(*(u16*)(rdi + 0x3e8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    return F_1402DFF74_sub_1402DFA30(rcx, rdx, r8, r9);
    L_1402DFA50:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_1402F12F0_sub_1402DFA30(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1402DE530_sub_1402DFA30(rcx, rdx, r8, r9);
    return F_1402DFF74_sub_1402DFA30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x830));
    rdx = (u64)(*(u16*)(rbx + 0x888));
    rcx = (u64)(*(u16*)(rbx + 0x880));
    *(u16*)(rbx + 0x580) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x840));
    *(u16*)(rbx + 0x588) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x860));
    *(u16*)(rbx + 0x5a8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x870));
    *(u16*)(rbx + 0x5b0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x850));
    *(u16*)(rbx + 0x5b8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x9e0));
    *(u16*)(rbx + 0x5c0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x9c0));
    *(u16*)(rbx + 0x5c8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x838));
    *(u16*)(rbx + 0x640) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x848));
    *(u16*)(rbx + 0x648) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x868));
    *(u16*)(rbx + 0x668) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x878));
    *(u16*)(rbx + 0x670) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x858));
    *(u16*)(rbx + 0x678) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x9e8));
    *(u16*)(rbx + 0x680) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x8a0));
    *(u16*)(rbx + 0x6a0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x8b0));
    *(u16*)(rbx + 0x6a8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x778));
    *(u16*)(rbx + 0x6c8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x7d0));
    *(u16*)(rbx + 0x6d0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x7f0));
    *(u16*)(rbx + 0x6e0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x7e0));
    *(u16*)(rbx + 0x6e8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x768));
    *(u16*)(rbx + 0x650) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x9f8));
    *(u16*)(rbx + 0x6d8) = (u16)(rax);
    return rax;
}

u64 sub_1402E1000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return F_1402E0E30_sub_1402E1000(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0xa0));
    r14 = (u64)(u32)(0xffffffffULL);
    *(u8*)(rsi + 0x3ad) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return F_1402E0E30_sub_1402E1000(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(0x1bULL);
    rax = (u64)(u32)((u32)(r13));
    return rax;
}

u64 sub_1402E11A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1402E11C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    *(u16*)(rbp - 8) = (u16)(rbx);
    rdi = (u64)(r8);
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    r13 = (u64)(rdx);
    *(u16*)(rbp - 0x20) = (u16)(rbx);
    r12 = (u64)(rcx);
    rax = F_1402FF650_sub_1402E11C2(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x208ULL);
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    return rax;
}

u64 sub_1402E11E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x28) = (u16)((u32)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    r15 = (u64)(rax);
    return rax;
}

u64 sub_1402E2500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) | (0xc1ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x3b)) | (0xc1ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3b)) | (0xc1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx) = (u16)((u32)(rcx));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x1298));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x12a0));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x5d8));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x698));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x228));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x12ac));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x12a8));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0xdbc));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x12b0));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = F_1402E40C0_sub_1402E2500(rcx, rdx, r8, r9);
    rcx = (u64)(0xffffffffffffffffULL);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rbx) = (u16)((u32)(rcx));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x1300));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x1334));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E2500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x1358));
    return rax;
}

u64 sub_1402E25D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x419e903) = (u8)(((*(u8*)(rcx + 0x419e903)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x419e903)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x419e903)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 0x1280)), _b = (u16)(0x130ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402E25F1;
    L_1402E25E5:;
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E25D0(rcx, rdx, r8, r9);
    L_1402E25F1:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 + 0x135c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E25D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x1160));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E25D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x1164));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E25D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r8 + 0x1168));
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_1402E29F1_sub_1402E25D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r8 + 0x1288));
    rcx = (u64)(u32)((((u32)(rcx)) - (0xaULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xaULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xaULL)); sf = ((u32)((((u32)(rcx)) - (0xaULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402E25E5;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402E266A;
    rcx = (u64)(u32)((((u32)(rcx)) - (9ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(9ULL)); cf = ((u32)((u32)(rcx)) < (u32)(9ULL)); sf = ((u32)((((u32)(rcx)) - (9ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402E265F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402E2654;
    *(u16*)(rbx) = (u16)(0ULL);
    return F_1402E29F1_sub_1402E25D0(rcx, rdx, r8, r9);
    L_1402E2654:;
    *(u16*)(rbx) = (u16)(0x1eULL);
    return F_1402E29F1_sub_1402E25D0(rcx, rdx, r8, r9);
    L_1402E265F:;
    *(u16*)(rbx) = (u16)(3ULL);
    return F_1402E29F1_sub_1402E25D0(rcx, rdx, r8, r9);
    L_1402E266A:;
    *(u16*)(rbx) = (u16)(2ULL);
    return F_1402E29F1_sub_1402E25D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402E2E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    return rax;
}

u64 sub_1402E31E0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x120ULL)));
    zf = ((u64)(rsp) == (u64)(0x120ULL)); cf = ((u64)(rsp) < (u64)(0x120ULL)); sf = ((u64)(((rsp) - (0x120ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402E34B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    return rax;
}

u64 sub_1402E3550(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x120ULL)));
    zf = ((u64)(rsp) == (u64)(0x120ULL)); cf = ((u64)(rsp) < (u64)(0x120ULL)); sf = ((u64)(((rsp) - (0x120ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    r12 = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)(u32)(0x1f0ULL);
    r8 = (u64)(u32)(0x1f8ULL);
    rbx = (u64)(u32)(0x238ULL);
    r15 = (u64)(r9);
    r10 = (u64)(*(u16*)(rcx + 0x1f8));
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(r8)); }
    r14 = (u64)(*(u16*)(rax + rcx));
    return rax;
}

u64 sub_1402E3BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rdx);
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 0x2f8)));
    rbp = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 0x2fc)));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)((u32)(rsi));
    rbx = (u64)(r8);
    r9 = (r9 & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rdi = (u64)(u32)(7ULL);
    r14 = (u64)(u32)(0x493e0ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1402E3C3D;
    r9 = (u64)(u32)((((u32)(r9)) | (2ULL)));
    zf = ((u32)((((u32)(r9)) | (2ULL))) == 0); sf = ((u32)((((u32)(r9)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1402E3C3D:;
    r9 = (u64)(u32)((((u32)(r9)) - (1ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(1ULL)); cf = ((u32)((u32)(r9)) < (u32)(1ULL)); sf = ((u32)((((u32)(r9)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402E3C5E;
    r9 = (u64)(u32)((((u32)(r9)) - (1ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(1ULL)); cf = ((u32)((u32)(r9)) < (u32)(1ULL)); sf = ((u32)((((u32)(r9)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402E3C59;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1402E3C61;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rcx = (u64)(u32)((u32)(rdx)); }
    r14 = (u64)((long long)(i32)((u32)(rcx)));
    goto L_1402E3C61;
    L_1402E3C59:;
    r14 = (u64)(rcx);
    goto L_1402E3C61;
    L_1402E3C5E:;
    r14 = (u64)(rdx);
    L_1402E3C61:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1402E8A20_sub_1402E3BF0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0xbc8));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    rax = F_1402E8AB0_sub_1402E3BF0(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) - (rax)));
    zf = ((u64)(r14) == (u64)(rax)); cf = ((u64)(r14) < (u64)(rax)); sf = ((u64)(((r14) - (rax))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1402E3CAF;
    rdx = (u64)((u64)(&g_rip_1425F58E0));
    rcx = (u64)(rbp);
    rax = F_1402E2E00_sub_1402E3BF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x1cULL);
    return F_1402E3DE4_sub_1402E3BF0(rcx, rdx, r8, r9);
    L_1402E3CAF:;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_1402E9DB0_sub_1402E3BF0(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x3c4) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1402E3CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(r15 + 0x80);
    rcx = (u64)(rax);
    *(u16*)(rbx) = (u16)(r8);
    *(u16*)(r15 + 0x208) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(r14);
    *(u16*)(r15 + 0x200) = (u16)(0xffffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(r8 + 0x28)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) { rax = (u64)(rcx); }
    *(u16*)(r15 + 0x3d8) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(r8 + 0x28)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { rcx = (u64)(r14); }
    r14 = (u64)(r15 + 0x210);
    return rax;
}

u64 sub_1402E3E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1b0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1b0ULL)); cf = ((u64)(rsp) < (u64)(0x1b0ULL)); sf = ((u64)(((rsp) - (0x1b0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(0x80ULL);
    rax = (u64)(rdx);
    rdi = (u64)(r8);
    rsi = (u64)(rcx);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1402E3F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x1a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1a0ULL)); cf = ((u64)(rsp) < (u64)(0x1a0ULL)); sf = ((u64)(((rsp) - (0x1a0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(r11 + 0x20) = (u16)(0x80ULL);
    rax = (u64)(r8);
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    r8 = (u64)(r11 + 0x20);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1402E4560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + rcx*8 + 0x200));
    return rax;
}

u64 sub_1402E4AF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    r12 = (u64)(r8);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1402E5EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rcx + rcx*4 + 0x74))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + rcx*4 + 0x74)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + rcx*4 + 0x74)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402E6060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_1402E6070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    r14 = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E60C6;
    r9 = (u64)(u32)((((u32)(r9)) - (1ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(1ULL)); cf = ((u32)((u32)(r9)) < (u32)(1ULL)); sf = ((u32)((((u32)(r9)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402E60BF;
    r9 = (u64)(u32)((((u32)(r9)) - (1ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(1ULL)); cf = ((u32)((u32)(r9)) < (u32)(1ULL)); sf = ((u32)((((u32)(r9)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402E60B8;
    r9 = (u64)(u32)((((u32)(r9)) - (1ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(1ULL)); cf = ((u32)((u32)(r9)) < (u32)(1ULL)); sf = ((u32)((((u32)(r9)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402E60B1;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402E60AA;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402E6183_sub_1402E6070(rcx, rdx, r8, r9);
    L_1402E60AA:;
    rbx = (rbx & ~0xFFULL) | (u8)(2ULL);
    rdi = (rdi & ~0xFFULL) | (u8)(3ULL);
    goto L_1402E60CB;
    L_1402E60B1:;
    rbx = (rbx & ~0xFFULL) | (u8)(3ULL);
    rdi = (u64)(u32)((u8)(rbx));
    goto L_1402E60CB;
    L_1402E60B8:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rdi = (rdi & ~0xFFULL) | (u8)(3ULL);
    goto L_1402E60CB;
    L_1402E60BF:;
    rbx = (rbx & ~0xFFULL) | (u8)(5ULL);
    rdi = (u64)(u32)((u8)(rbx));
    goto L_1402E60CB;
    L_1402E60C6:;
    rbx = (rbx & ~0xFFULL) | (u8)(4ULL);
    rdi = (rdi & ~0xFFULL) | (u8)(5ULL);
    L_1402E60CB:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x2c);
    r8 = (u64)(u32)(0x110ULL);
    rax = F_1404FF610_sub_1402E6070(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(2ULL);
    rbp = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x11cULL);
    return rax;
}

u64 sub_1402E634D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(0xffffffffffffffffULL);
    rax = (u64)(rcx);
    L_1402E6360:;
    { u16 _a = (u16)(*(u16*)(rdi + rax*2 + 2)), _b = (u16)((u16)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rax + 1);
    if (!zf) goto L_1402E6360;
    *(u16*)(rdi + rax*2) = (u16)(0x5cULL);
    L_1402E6372:;
    { u16 _a = (u16)(*(u16*)(rdi + rcx*2 + 2)), _b = (u16)((u16)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rcx + 1);
    if (!zf) goto L_1402E6372;
    rdx = (u64)(rcx + rcx);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402E63A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1402E63B2;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    goto L_1402E63B8;
    L_1402E63B2:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00E0)))(rcx, rdx, r8, r9);
    L_1402E63B8:;
    rsi = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x1c0));
    rbp = (u64)(*(u16*)(rsp + 0x1d8));
    rbx = (u64)(*(u16*)(rsp + 0x1d0));
    *(u16*)(&g_rip_142CACA98) = (u16)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E640D;
    rdx = (u64)((u64)(&g_rip_1425F5A58));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CACA90));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(rax); }
    *(u16*)(&g_rip_142CACA90) = (u16)(rcx);
    L_1402E640D:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 6);
    r9 = (u64)(u32)(rdx + 3);
    r8 = (u64)(u32)(rdx + 2);
    rax = F_1402E6060_sub_1402E63A6(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)((u64)(&g_rip_143381780));
    *(u8*)(&g_rip_143381778) = (u8)((!zf ? 1 : 0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0280)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x1e8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x1e0));
    rsp = (u64)(((rsp) + (0x1c8ULL)));
    zf = ((u64)(((rsp) + (0x1c8ULL))) == 0); sf = ((u64)(((rsp) + (0x1c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402E6560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402E659A;
    rax = (u64)(u32)(0x1bULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402E659A:;
    rdx = (u64)((u64)(&g_rip_1425F4A10));
    return rax;
}

u64 sub_1402E68FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_1402E6932_sub_1402E68FB(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425F5AAC));
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1402E71E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402E7400_sub_1402E71E5(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E71F8;
    rsi = (u64)(u32)(0x10ULL);
    return F_1402E7216_sub_1402E71E5(rcx, rdx, r8, r9);
    L_1402E71F8:;
    rdx = (u64)((u64)(&g_rip_1425F5AB0));
    rcx = (u64)(rsp + 0x78);
    rax = F_1402E7400_sub_1402E71E5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402E7270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rdi));
    rax = F_1402AFDE0_sub_1402E7270(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    *(u16*)(rbx + 8) = (u16)((u16)(rax));
    rax = F_1402AFDE0_sub_1402E7270(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402E7283(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(u32)((u32)(rsp));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi - 0x77)))(rcx, rdx, r8, r9);
    *(u8*)(r13 + r9*4 + 0x4b) = (u8)(((*(u8*)(r13 + r9*4 + 0x4b)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rcx + rcx*4 + 0x73) = (u8)(((*(u8*)(rcx + rcx*4 + 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + 0x4c602444) = (u8)(((*(u8*)(r11 + 0x4c602444)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r11 + 0x4c602444)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x4c602444)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x64)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbx + 0x28) = (u8)((u8)(rax));
    rdx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_1402E8C60_sub_1402E7283(rcx, rdx, r8, r9);
    return F_1402E72D3_sub_1402E7283(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1402E72B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x530));
    r12 = (u64)(*(u16*)(rsp + 0x510));
    rdi = (u64)(*(u16*)(rsp + 0x518));
    return rax;
}

u64 sub_1402E76DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425F5CB0));
    rax = F_1402E2E00_sub_1402E76DB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x3dULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1402E8AC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    return rax;
    rax = (u64)(0xffdf3b645a1cac09ULL);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1402E8AEA;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
    L_1402E8AEA:;
    rcx = (u64)(u32)(*(u16*)(rcx + 8));
    rax = (u64)(u32)(0x10624dd3ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(((long long)(r8) * (long long)(0x3e8ULL)));
    return rax;
}

u64 sub_1402E92C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rcx + rdx);
    rax = (u64)(u32)(0x1505ULL);
    return rax;
}

u64 sub_1402E9360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E937C;
    rax = (u64)(*(u16*)(rcx + 0xd8));
    rax = (u64)(u32)(*(u8*)(rax + 0x18b));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402E937C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 2);
    rcx = (u64)(u32)(rdx + 0x15);
    return rax;
}

u64 sub_1402E9384(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0x7c3415ffULL) + (cf ? 1 : 0)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x7d))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x7d)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x7d)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + 7));
    return rax;
}

u64 sub_1402E9566(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + rdx*8 - 8));
    rax = (u64)(*(u16*)(rbx + rdx*8));
    return rax;
}

u64 sub_1402E96F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1402E9700;
    rdx = (u64)(u32)(3ULL);
    r8 = (u64)(u32)(rdx - 1);
    rax = F_1402E85E0_sub_1402E96F0(rcx, rdx, r8, r9);
    L_1402E9700:;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_1402EA200_sub_1402E96F0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402E9719;
    *(u16*)(rax + 0x10) = (u16)((*(u16*)(rax + 0x10)) + 1); zf = ((u16)(*(u16*)(rax + 0x10)) == 0);
    L_1402E9719:;
    { u16 _a = (u16)(*(u16*)(rdi + 0xe8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1402EA7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402EA400_sub_1402EA7A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(rax);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1402EA8E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + rbx - 0x39) = (u16)(((*(u16*)(rsp + rbx - 0x39)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rsp + rbx - 0x39)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rsp + rbx - 0x39)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(rax + rax + 0x50000)); *(u16*)(rax + rax + 0x50000) = (u16)(_xt); }
    return rax;
}

u64 sub_1402EAB8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x1230));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1230) = (u16)(r14);
    rcx = (u64)((u64)(&g_rip_1425F6990));
    rdx = (u64)(*(u16*)(rbx + 0x7a8));
    return rax;
}

u64 sub_1402EABE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1402EABEF;
    { u16 _a = (u16)(*(u16*)(r14 + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1402EABEF;
    *(u16*)(r14 + 4) = (u16)((u32)(rcx));
    L_1402EABEF:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x3a4)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1402EB7C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x80ULL);
    rax = F_1402F5A60_sub_1402EB7C3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x800ULL);
    return rax;
}

u64 sub_1402EBE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402E2D30_sub_1402EBE20(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (r12)));
    zf = ((u64)(rbx) == (u64)(r12)); cf = ((u64)(rbx) < (u64)(r12)); sf = ((u64)(((rbx) - (r12))) >> (63)) & 1; of = 0;
    if (zf) goto L_1402EBE3D;
    r8 = (u64)(r12 + r14);
    r9 = (u64)(rbx);
    rdx = (u64)(u32)(r13 + 4);
    rcx = (u64)(rdi);
    rax = F_1402E2D30_sub_1402EBE20(rcx, rdx, r8, r9);
    L_1402EBE3D:;
    rdx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + (rax)));
    zf = ((u16)(((*(u16*)(rdx)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rdx)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402EBF54;
    *(u16*)(rdi + 0x108) = (u16)(((*(u16*)(rdi + 0x108)) + (rbx)));
    zf = ((u16)(((*(u16*)(rdi + 0x108)) + (rbx))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x108)) + (rbx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rdi + 0x108));
    rax = F_1402F2340_sub_1402EBE20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x88));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402EBF1C;
    rcx = (u64)(r15);
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rax = F_1401FE190_sub_1402EBE20(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (*(u16*)(rsp + 0x88))));
    zf = ((u64)(((rax) + (*(u16*)(rsp + 0x88)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsp + 0x88)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x1180));
    *(u16*)(rbp + 0x1e0) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdi + 0x1188));
    *(u16*)(rbp + 0x1e8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rbp + 0x1f0) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rbp + 0x1f8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1402EFF30));
    *(u16*)(rdi + 0x1180) = (u16)(rcx);
    *(u16*)(rdi + 0x1188) = (u16)(rdi);
    *(u16*)(rbp + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rbp + 8) = (u16)(rsi);
    rax = (u64)(((rax) - (r12)));
    zf = ((u64)(rax) == (u64)(r12)); cf = ((u64)(rax) < (u64)(r12)); sf = ((u64)(((rax) - (r12))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 0x120) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r15));
    *(u16*)(rbp + 0x208) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rbp + 0x200) = (u16)(1ULL);
    *(u16*)(rbp + 0x218) = (u16)(xmm[1]);
    goto L_1402EBF3C;
    L_1402EBF1C:;
    *(u16*)(rbp + 0x200) = (u16)(2ULL);
    L_1402EBF26:;
    rcx = (u64)(r15);
    rax = F_1402DA570_sub_1402EBE20(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    *(u16*)(rdi + 0x120) = (u16)(0ULL);
    L_1402EBF3C:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402EBF54:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1402EBF26;
    rax = (u64)(u32)(0x37ULL);
    goto L_1402EBF3C;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(0xffffffffffffffffULL);
    L_1402EBF80:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402EBF80;
    { u8 _a = (u8)(*(u8*)(rdx + 0x3ae)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402EBFA5;
    { u8 _a = (u8)(*(u8*)(rcx + 0xacc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402EBFA5;
    rbx = (u64)(*(u16*)(rcx + 0x348));
    goto L_1402EBFAC;
    L_1402EBFA5:;
    rbx = (u64)(*(u16*)(rcx + 0x340));
    L_1402EBFAC:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1402EFAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    return rax;
}

u64 sub_1402F06C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_1402F06D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    r10 = (u64)(rdx);
    rbx = (u64)(rcx);
    r15 = (u64)(u32)(r14 + 1);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1402F2610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_1402E8A20_sub_1402F2610(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    xmm[0] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_1402F2C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rbp));
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402F2C65;
    r8 = (u64)(*(u16*)(rcx + 0x1158));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F2C40;
    rcx = (u64)(*(u16*)(rcx + 0x1d8));
    rdx = (u64)((u64)(&g_rip_1425F75E8));
    rax = F_1402F59E0_sub_1402F2C10(rcx, rdx, r8, r9);
    L_1402F2C40:;
    rcx = (u64)(*(u16*)(r15 + 0x1d8));
    rdx = (u64)((u64)(&g_rip_1425F7620));
    rax = F_1402F59E0_sub_1402F2C10(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0xb6c) = (u16)(((*(u16*)(r15 + 0xb6c)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0xb6c)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0xb6c)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(r15 + 0xb6c));
    L_1402F2C65:;
    rbp = (u64)(0xa3d70a3d70a3d70bULL);
    { u8 _r = (u8)((u8)(r9)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F2CDC;
    rcx = (u64)(*(u16*)(r15 + 0xb80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1402F2CDC;
    r8 = (u64)(*(u16*)(r15 + 0xb48));
    rax = (u64)(r8);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    { long long _d = (long long)(rcx); if (_d) { long long _q = (long long)rax / _d; rdx = (u64)((long long)rax % _d); rax = (u64)_q; } }
    rsi = (u64)(rax);
    { u64 _a = (u64)(r8), _b = (u64)(0x2710ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1402F2CC2;
    rax = (u64)(rbp);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rcx = (u64)(r8 + rdx);
    rcx = (u64)(((long long)(rcx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15 + 0xb58));
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    { long long _d = (long long)(rcx); if (_d) { long long _q = (long long)rax / _d; rdx = (u64)((long long)rax % _d); rax = (u64)_q; } }
    goto L_1402F2CD4;
    L_1402F2CC2:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1402F2CDC;
    rax = (u64)(((i32)(*(u16*)(r15 + 0xb58)) * (i32)(0x64ULL)));
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    { long long _d = (long long)(r8); if (_d) { long long _q = (long long)rax / _d; rdx = (u64)((long long)rax % _d); rax = (u64)_q; } }
    L_1402F2CD4:;
    *(u16*)(rsp + 0x120) = (u16)(rax);
    L_1402F2CDC:;
    { u8 _r = (u8)((u8)(r9)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F2D49;
    rcx = (u64)(*(u16*)(r15 + 0xb78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1402F2D49;
    r8 = (u64)(*(u16*)(r15 + 0xb40));
    rax = (u64)(r8);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    { long long _d = (long long)(rcx); if (_d) { long long _q = (long long)rax / _d; rdx = (u64)((long long)rax % _d); rax = (u64)_q; } }
    rdi = (u64)(rax);
    { u64 _a = (u64)(r8), _b = (u64)(0x2710ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1402F2D2F;
    rax = (u64)(rbp);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rcx = (u64)(r8 + rdx);
    rcx = (u64)(((long long)(rcx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15 + 0xb50));
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    { long long _d = (long long)(rcx); if (_d) { long long _q = (long long)rax / _d; rdx = (u64)((long long)rax % _d); rax = (u64)_q; } }
    goto L_1402F2D41;
    L_1402F2D2F:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1402F2D49;
    rax = (u64)(((i32)(*(u16*)(r15 + 0xb50)) * (i32)(0x64ULL)));
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    { long long _d = (long long)(r8); if (_d) { long long _q = (long long)rax / _d; rdx = (u64)((long long)rax % _d); rax = (u64)_q; } }
    L_1402F2D41:;
    *(u16*)(rsp + 0x128) = (u16)(rax);
    L_1402F2D49:;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1402F44D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402F5F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbp + 0x33))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 0x33)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 0x33)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbp - 0x7b)) & (u8)(0xf6ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0x10000ULL);
    if (zf) { r14 = (u64)(u32)((u32)(r15)); }
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r12 = (u64)(u32)((u32)(r14)); }
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return F_1402F5DA0_sub_1402F5F10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(rsp + 0x28);
    r8 = (u64)(u32)(0xaULL);
    rax = F_140527928_sub_1402F5F10(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(0x8000ULL);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return F_1402F5DA0_sub_1402F5F10(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | (0x10ULL)));
    zf = ((u32)((((u32)(rsi)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rsi)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1402F5DA0_sub_1402F5F10(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | (0x40ULL)));
    zf = ((u32)((((u32)(rsi)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(rsi)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1402F5DA0_sub_1402F5F10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0x40ULL);
    rcx = (u64)(u32)(0x20ULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return F_1402F5DA0_sub_1402F5F10(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(rsi)) >> ((7ULL) & 31)) & 1;
    rsi = (u64)(u32)((((u32)(rsi)) | (1ULL << ((7ULL) & 31))));
    return F_1402F5DA0_sub_1402F5F10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402F5F8D;
    cf = ((u32)((u32)(rsi)) >> ((8ULL) & 31)) & 1;
    rsi = (u64)(u32)((((u32)(rsi)) | (1ULL << ((8ULL) & 31))));
    L_1402F5F8D:;
    cf = ((u32)((u32)(rsi)) >> ((0xdULL) & 31)) & 1;
    rsi = (u64)(u32)((((u32)(rsi)) | (1ULL << ((0xdULL) & 31))));
    rcx = (u64)(rbx - 1);
    r8 = (u64)(u32)(0xaULL);
    rdx = (u64)(rsp + 0x28);
    rax = F_140527928_sub_1402F5F10(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    return F_1402F5DA0_sub_1402F5F10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx));
    cf = ((u32)((u32)(rsi)) >> ((0xeULL) & 31)) & 1;
    rsi = (u64)(u32)((((u32)(rsi)) | (1ULL << ((0xeULL) & 31))));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    return rax;
}

u64 sub_1402F6080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(rcx + rcx*2);
    *(u16*)(r13 + rax*8) = (u16)(1ULL);
    return F_1402F61F7_sub_1402F6080(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + rcx*2);
    *(u16*)(r13 + rax*8) = (u16)(4ULL);
    return F_1402F61F7_sub_1402F6080(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    return rax;
}

u64 sub_1402F7590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402F75D8;
    rdx = (u64)((u64)(&g_rip_1425F84B8));
    L_1402F75B0:;
    rcx = (u64)(u32)(*(u8*)(r15));
    r15 = (u64)(r15 + 1);
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (4ULL)));
    zf = ((u64)(((rax) >> (4ULL))) == 0); sf = ((u64)(((rax) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rdx));
    *(u8*)(rsi) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    *(u8*)(rsi + 1) = (u8)((u8)(rax));
    rsi = (u64)(((rsi) + (2ULL)));
    zf = ((u64)(((rsi) + (2ULL))) == 0); sf = ((u64)(((rsi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (2ULL)));
    zf = ((u64)(r14) == (u64)(2ULL)); cf = ((u64)(r14) < (u64)(2ULL)); sf = ((u64)(((r14) - (2ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402F75B0;
    L_1402F75D8:;
    *(u8*)(rsi) = (u8)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402F7574_sub_1402F7590(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x2bULL);
    return rax;
}

u64 sub_1402F76B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r9);
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_140536754_sub_1402F76B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402F7810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402F7845;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x17ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1402F7836;
    rax = F_140536754_sub_1402F7810(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x273fULL);
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402F7836:;
    rdx = (u64)(r8);
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1402F7940_sub_1402F7810(rcx, rdx, r8, r9);
    L_1402F7845:;
    rdx = (u64)(r8);
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402F7C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0x1f);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0xffffffffULL);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x2d) = (u16)((u32)(r12));
    rbx = (u64)(rcx);
    *(u16*)(rbp - 0x29) = (u16)((u32)(r12));
    *(u16*)(rbp - 0x39) = (u16)((u32)(r12));
    rcx = (u64)(u32)((u32)(r13));
    r15 = (u64)(u32)((u32)(r12));
    *(u16*)(rbp + 0x67) = (u16)((u32)(r12));
    r14 = (u64)(u32)((u32)(r12));
    *(u16*)(rbp + 0x77) = (u16)((u32)(r12));
    rax = (u64)(u32)(*(u8*)(rbx));
    r9 = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_1402F86A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rdx);
    return rax;
}

u64 sub_1402F86D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rsi));
    r12 = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(0xffffffffffffffffULL);
    L_1402F86F0:;
    { u8 _a = (u8)(*(u8*)(rax + rbx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rbx + 1);
    if (!zf) goto L_1402F86F0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0x17ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1402F8810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_1402F886E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rcx = (u64)(u32)(0x17ULL);
    return rax;
}

u64 sub_1402F8BE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x7402103c) = (u16)((((u16)(*(u16*)(r11 + 0x7402103c)) << ((9ULL) & 15)) | ((u16)(*(u16*)(r11 + 0x7402103c)) >> ((16 - ((9ULL) & 15)) & 15))));
    r14 = (u64)(*(u16*)(rdx + 0x130));
    goto L_1402F8BFF;
    r14 = (u64)(*(u16*)(rdx + 0xa8));
    L_1402F8BFF:;
    r9 = (u64)(u32)(*(u16*)(rdx + 0x15c));
    r8 = (u64)(r14);
    rdx = (u64)((u64)(&g_rip_1425F9548));
    return rax;
}

u64 sub_1402F8F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC98)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402F8F9C;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC88)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402F8F9C:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC88)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402F9330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)((u64)(&g_rip_1425F9800));
    rax = F_140529200_sub_1402F9330(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402F935C;
    rax = (u64)(u32)(0xa400ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402F935C:;
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)((u64)(&g_rip_1425F9810));
    rax = F_140529200_sub_1402F9330(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402F9385;
    rax = (u64)(u32)(0x6601ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402F9385:;
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)((u64)(&g_rip_1425F9820));
    rax = F_140529200_sub_1402F9330(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402F93AE;
    rax = (u64)(u32)(0x6609ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402F93AE:;
    rdx = (u64)(rbp - 0x20);
    return rax;
}

u64 sub_1402FB6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x98);
    rsp = (u64)(((rsp) - (0x198ULL)));
    zf = ((u64)(rsp) == (u64)(0x198ULL)); cf = ((u64)(rsp) < (u64)(0x198ULL)); sf = ((u64)(((rsp) - (0x198ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1402FC130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(r9);
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_1402FC3CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    return rax;
}

u64 sub_1402FCA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(r9);
    rdi = (u64)(r8);
    r14 = (u64)(rcx);
    *(u16*)(r13) = (u16)(rax);
    rbp = (u64)(rax - 1);
    return rax;
}

u64 sub_1402FCB94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402F5A60_sub_1402FCB94(rcx, rdx, r8, r9);
    return F_1402FCBBB_sub_1402FCB94(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + r14)));
    rdx = (u64)(u32)(5ULL);
    r8 = (u64)((u64)(&g_rip_1425F9D74));
    return rax;
}

u64 sub_1402FCC3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1402F2380_sub_1402FCC3E(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xae0)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FCC5C;
    rcx = (u64)(rbx);
    rax = F_1402FD220_sub_1402FCC3E(rcx, rdx, r8, r9);
    return F_1402FCFF9_sub_1402FCC3E(rcx, rdx, r8, r9);
    L_1402FCC5C:;
    rax = (u64)(*(u16*)(rbx + 0x1b8));
    rdx = (u64)(rsp + 0xa0);
    *(u16*)(rsp + 0x178) = (u16)(r13);
    r13 = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)((u32)(r13));
    return rax;
}

u64 sub_1402FCD91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rcx = (u64)(rax); }
    r9 = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)((((u32)(r8)) + (0x76cULL)));
    zf = ((u32)((((u32)(r8)) + (0x76cULL))) == 0); sf = ((u32)((((u32)(r8)) + (0x76cULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1402FCDA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    rdx = (u64)(u32)(0x50ULL);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1402FCDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0xf0);
    rax = (u64)(u32)(*(u16*)(rsp + 0x64));
    r9 = (u64)(*(u16*)(r11 + r9*8 + 0x25f8910));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r11 + r10*8 + 0x25f8980));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r8));
    return rax;
}

u64 sub_1402FCDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x22fd02bULL)));
    zf = ((u32)((((u32)(rax)) + (0x22fd02bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x22fd02bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x6c));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1402F5A60_sub_1402FCDE0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0xf0);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r9 + 2);
    rax = F_1402E2D10_sub_1402FCDE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402FD3F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xbeULL)));
    zf = ((u8)((((u8)(rax)) & (0xbeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xbeULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax))));
    zf = ((u8)((u8)(rax)) == (u8)(*(u8*)(rax))); cf = ((u8)((u8)(rax)) < (u8)(*(u8*)(rax))); sf = ((u8)((((u8)(rax)) - (*(u8*)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_1402FD41E_sub_1402FD3F9(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0x37ULL);
    return F_1402FD41E_sub_1402FD3F9(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1402F2610_sub_1402FD3F9(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_1402FD440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(u32)(rdx - 0x17);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1C0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402FD5CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402E3BA0_sub_1402FD5CD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x198));
    return rax;
}

u64 sub_1402FD835(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x6f0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 0x34));
    return rax;
}

u64 sub_1402FD980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 0x5b) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1425F9F5A));
    *(u8*)(rsp + 0x5d) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x50) = (u16)(0xff04ULL);
    *(u16*)(rsp + 0x57) = (u16)((u16)(rdi));
    rcx = (u64)(*(u16*)(rsi + 0xa8));
    return rax;
}

u64 sub_1402FDA72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x72fe9c7) = (u16)((*(u16*)(rbx + 0x72fe9c7)) - 1); zf = ((u16)(*(u16*)(rbx + 0x72fe9c7)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0xd10));
    r9 = (u64)(rdi);
    return rax;
}

u64 sub_1402FE5A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x74) = (u8)(((*(u8*)(rcx + rcx*4 + 0x74)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x3a0);
    rsp = (u64)(((rsp) - (0x4a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x4a0ULL)); cf = ((u64)(rsp) < (u64)(0x4a0ULL)); sf = ((u64)(((rsp) - (0x4a0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x18));
    rbx = (u64)(0xffffffffffffffffULL);
    r14 = (u64)(rcx);
    rax = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsi + 0x6d8));
    L_1402FE5D7:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FE5D7;
    rdx = (u64)(*(u16*)(rsi + 0x6e0));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1402FE5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402FE5F0:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FE5F0;
    rax = (u64)(((rax) + (0x47ULL)));
    zf = ((u64)(((rax) + (0x47ULL))) == 0); sf = ((u64)(((rax) + (0x47ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1402FE612;
    rax = (u64)(u32)(0x3fULL);
    return F_1402FE7DA_sub_1402FE5F0(rcx, rdx, r8, r9);
    L_1402FE612:;
    rdx = (u64)(*(u16*)(rsi + 0x1a0));
    r8 = (u64)(rsp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x4b0) = (u16)(rdi);
    return rax;
}

u64 sub_1402FE630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x6f0);
    rcx = (u64)(rsp + 0x50);
    rax = F_14030D0E0_sub_1402FE630(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x1a0));
    r8 = (u64)(rsp + 0x68);
    rcx = (u64)(r14);
    rax = F_14030D1F0_sub_1402FE630(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x38);
    rdx = (u64)(rsi + 0x6f0);
    rcx = (u64)(rsp + 0x68);
    rax = F_14030D0E0_sub_1402FE630(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x80);
    r8 = (u64)(u32)(0x41dULL);
    rax = F_1404FF610_sub_1402FE630(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rbp - 0x33);
    rdi = (u64)(*(u16*)(rsp + 0x4b0));
    return rax;
}

u64 sub_1402FE6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x80) = (u16)(0x45c7ff0dULL);
    { u16 _r = (u16)(*(u16*)(rax)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x6f8));
    *(u16*)(rbp - 0x63) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x75) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp - 0x69) = (u16)(8ULL);
    *(u16*)(rbp - 0x53) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbp - 0x4b) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x71) = (u16)(0x180018ULL);
    *(u16*)(rbp - 0x3b) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rsi + 0x6d8));
    L_1402FE6F0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FE6F0;
    rcx = (u64)(*(u16*)(rsi + 0x6d8));
    rax = (u64)(rbx);
    L_1402FE710:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FE710;
    rcx = (u64)(*(u16*)(rsi + 0x6e0));
    r8 = (u64)(rbp - 0x32);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r8);
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_1402FF390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    return rax;
}

u64 sub_1402FF3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1B8)))(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF3B6;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1402FF3B6:;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rdx = (u64)((u64)(&g_rip_1425FA26C));
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rax = F_1404FFA60_sub_1402FF3A0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF3E1;
    r14 = (u64)(r13);
    goto L_1402FF3E5;
    L_1402FF3E1:;
    r14 = (u64)(((r14) + (2ULL)));
    zf = ((u64)(((r14) + (2ULL))) == 0); sf = ((u64)(((r14) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1402FF3E5:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x20) = (u16)(r15);
    if (zf) goto L_1402FF4A3;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rdx = (u64)(u32)(rdi + 0x3f);
    rax = F_1404FED80_sub_1402FF3A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF408;
    *(u8*)(rax) = (u8)((u8)(rdi));
    L_1402FF408:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0x3fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF422;
    rdx = (u64)(u32)(0x2fULL);
    rcx = (u64)(r14);
    rax = F_1404FF4A8_sub_1402FF3A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF422;
    *(u8*)(rax) = (u8)((u8)(rdi));
    L_1402FF422:;
    rdx = (u64)(u32)(0x2fULL);
    rcx = (u64)(r14);
    rax = F_1404FED80_sub_1402FF3A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF43A;
    r14 = (u64)(rax + 1);
    goto L_1402FF43D;
    L_1402FF43A:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402FF43D:;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FF46F;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FF458;
    rax = (u64)(rbx + 2);
    rbx = (u64)(rax);
    rax = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FF46F;
    L_1402FF458:;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FF46F;
    { u8 _a = (u8)(*(u8*)(rbx + 2)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FF46F;
    rbx = (u64)(((rbx) + (3ULL)));
    zf = ((u64)(((rbx) + (3ULL))) == 0); sf = ((u64)(((rbx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF458;
    L_1402FF46F:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF509;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF509;
    L_1402FF480:;
    rdx = (u64)(u32)(0x2fULL);
    rcx = (u64)(r14);
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    rax = F_1404FF4A8_sub_1402FF3A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF49D;
    *(u8*)(rax) = (u8)(0ULL);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF480;
    goto L_1402FF509;
    L_1402FF49D:;
    *(u8*)(r14) = (u8)(0ULL);
    goto L_1402FF509;
    L_1402FF4A3:;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FF4C3;
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r14) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1403004B0_sub_1402FF3A0(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    *(u8*)(rsp + 0x58) = (u8)(1ULL);
    goto L_1402FF50C;
    L_1402FF4C3:;
    rdx = (u64)(u32)(0x2fULL);
    rcx = (u64)(r14);
    rax = F_1404FED80_sub_1402FF3A0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rdx = (u64)(u32)(0x3fULL);
    rcx = (u64)(r14);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF4F6;
    rax = F_1404FED80_sub_1402FF3A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF4F1;
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdi = (u64)(rax); }
    L_1402FF4F1:;
    *(u8*)(rdi) = (u8)(0ULL);
    goto L_1402FF509;
    L_1402FF4F6:;
    rax = F_1404FED80_sub_1402FF3A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF505;
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1402FF509;
    L_1402FF505:;
    *(u8*)(rsp + 0x58) = (u8)((u8)(rax));
    L_1402FF509:;
    r15 = (u64)(rbx);
    L_1402FF50C:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rbx);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF5AB;
    *(u16*)(rsp + 0x30) = (u16)(r12);
    r12 = (r12 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    L_1402FF527:;
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402FF596;
    rdx = (u64)(u32)(*(u8*)(rsi));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF58B;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r12));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x3fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(u32)((u32)(rdx));
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    r12 = (u64)(u32)((u8)(rcx));
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_1403012D0_sub_1402FF3A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF579;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_140301370_sub_1402FF3A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF579;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_140301310_sub_1402FF3A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF579;
    rax = (u64)(rdi + 2);
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rdi); }
    rdi = (u64)(rax + 1);
    goto L_1402FF599;
    L_1402FF579:;
    rax = (u64)(rdi + 2);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rdi); }
    rdi = (u64)(rax + 1);
    goto L_1402FF599;
    L_1402FF58B:;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF596;
    rdi = (u64)(((rdi) + (3ULL)));
    zf = ((u64)(((rdi) + (3ULL))) == 0); sf = ((u64)(((rdi) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1402FF599;
    L_1402FF596:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    L_1402FF599:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FF527;
    r12 = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    L_1402FF5AB:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(0xffffffffffffffffULL);
    L_1402FF5C0:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r13)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1402FF5C0;
    rcx = (u64)(rdi + 2);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A0)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402FF5EC;
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7A1A8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1402FF639_sub_1402FF3A0(rcx, rdx, r8, r9);
    L_1402FF5EC:;
    r8 = (u64)(rsi);
    rdx = (u64)(r13);
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_1402FF3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF617;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402FF60C;
    { u8 _a = (u8)(*(u8*)(r14)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF617;
    L_1402FF60C:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402FF617;
    *(u8*)(rdi + rsi) = (u8)(0x2fULL);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    L_1402FF617:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x58));
    return rax;
}

} // namespace wow
