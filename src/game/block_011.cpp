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

} // namespace wow
