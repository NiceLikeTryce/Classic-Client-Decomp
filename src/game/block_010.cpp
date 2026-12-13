#include "wow/types.h"

namespace wow {

extern void T_sub_140295580();
void sub_140295580() { T_sub_140295580(); }
extern void T_sub_1402A1400();
void sub_1402A1400() { T_sub_1402A1400(); }
extern void T_sub_1402A8610();
void sub_1402A8610() { T_sub_1402A8610(); }
extern void T_sub_1402A9900();
void sub_1402A9900() { T_sub_1402A9900(); }
extern void T_sub_1402A9910();
void sub_1402A9910() { T_sub_1402A9910(); }
extern void T_sub_1402A9920();
void sub_1402A9920() { T_sub_1402A9920(); }
extern void T_sub_1402A9930();
void sub_1402A9930() { T_sub_1402A9930(); }
extern void T_sub_1402A9940();
void sub_1402A9940() { T_sub_1402A9940(); }
extern void T_sub_1402A9950();
void sub_1402A9950() { T_sub_1402A9950(); }
extern void T_sub_1402A9960();
void sub_1402A9960() { T_sub_1402A9960(); }
extern void T_sub_1402A9970();
void sub_1402A9970() { T_sub_1402A9970(); }
extern void T_sub_1402A9980();
void sub_1402A9980() { T_sub_1402A9980(); }
extern void T_sub_1402A9990();
void sub_1402A9990() { T_sub_1402A9990(); }
extern void T_sub_1402AA9C0();
void sub_1402AA9C0() { T_sub_1402AA9C0(); }
extern void T_sub_1402AB1A0();
void sub_1402AB1A0() { T_sub_1402AB1A0(); }
extern void T_sub_1402B5080(void*, u32);
void sub_1402B5080(void* a) { T_sub_1402B5080(a, 0x80); }
extern void T_sub_1402BBC60();
void sub_1402BBC60() { T_sub_1402BBC60(); }

extern void T_sub_1402A7FB0(void*, u32, u32);
void sub_1402A7FB0(u8* a, u8* b) { T_sub_1402A7FB0(*reinterpret_cast<void**>(a + 0x10), 6, *reinterpret_cast<u32*>(b + 0x20)); }

extern void T_sub_1402A1410(u32);
void sub_1402A1410() { T_sub_1402A1410(1); }

extern void T_sub_141FE6130(u32);
void sub_141FE6130() { T_sub_141FE6130(1); }

extern void T_sub_1402A7FD0(void*, u32, u32);
void sub_1402A7FD0(u8* a, u8* b) { T_sub_1402A7FD0(*reinterpret_cast<void**>(a + 0x10), 3, *reinterpret_cast<u32*>(b + 0x20)); }

extern u8 g_sub_1402A0C40; extern void T_sub_1402A0C40();
void sub_1402A0C40() { if (g_sub_1402A0C40) T_sub_1402A0C40(); }

extern u8 g_sub_14171B1C0; extern void T_sub_14171B1C0();
void sub_14171B1C0() { if (g_sub_14171B1C0) T_sub_14171B1C0(); }
extern u8 g_sub_14171DBC0; extern void T_sub_14171DBC0();
void sub_14171DBC0() { if (g_sub_14171DBC0) T_sub_14171DBC0(); }
extern u8 g_sub_14171DBD0; extern void T_sub_14171DBD0();
void sub_14171DBD0() { if (g_sub_14171DBD0) T_sub_14171DBD0(); }
extern u8 g_sub_14171DBF0; extern void T_sub_14171DBF0();
void sub_14171DBF0() { if (g_sub_14171DBF0) T_sub_14171DBF0(); }

extern void T_sub_140293DE0(void*, u32, u64);
void sub_140293DE0(u8* a, u8* b) { T_sub_140293DE0(a, 0, (u64)(b - a)); }

extern u8 g_sub_1402BB3A0; extern void A_sub_1402BB3A0(void*); extern void B_sub_1402BB3A0(void*);
void sub_1402BB3A0(void* a, void* b) { A_sub_1402BB3A0(&g_sub_1402BB3A0); B_sub_1402BB3A0(b); }

extern void T_sub_1402A7F80(void*, u32);
void sub_1402A7F80(void* a, u8* b) { T_sub_1402A7F80(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(b + 0x18) + 0x10), 0); }

extern void A_sub_1402A3C40(void*); extern void B_sub_1402A3C40(void*, u32);
void sub_1402A3C40(void** p) { void* o = *p; if (o) { A_sub_1402A3C40(o); B_sub_1402A3C40(o, 0x508); } }

extern u8 vt_sub_1402AFFD0, g_sub_1402AFFD0; extern void A_sub_1402AFFD0(void*, void*, i32, u32); extern void B_sub_1402AFFD0(void*);


extern void A_sub_1402B4B00(void*); extern void B_sub_1402B4B00(void*, void*, u32); extern void C_sub_1402B4B00(void*);
void sub_1402B4B00(u8* p, void* a, void* b, void** d) { A_sub_1402B4B00(p + 0x2b8); B_sub_1402B4B00(p + 0x2e8, d[0], *reinterpret_cast<u32*>(reinterpret_cast<u8*>(d) + 0x10)); C_sub_1402B4B00(p + 0x2b8); }

extern u8 v1_sub_1402B8440, v2_sub_1402B8440;

extern void A_sub_1402B8890(u32, void*); extern void T_sub_1402B8890();

extern void* g1_sub_1402BB7D0; extern u8 g2_sub_1402BB7D0; extern void A_sub_1402BB7D0(void*, void*, u32); extern void T_sub_1402BB7D0(u8, u8);
void sub_1402BB7D0(u32 a, u32 b, u32 c) { A_sub_1402BB7D0(g1_sub_1402BB7D0, &g2_sub_1402BB7D0, b); T_sub_1402BB7D0(b == 0, c != 0); }

extern void* g1_sub_1402BB440; extern u8 g2_sub_1402BB440; extern void* g3_sub_1402BB440[64]; extern void A_sub_1402BB440(void*, void*, u32);
void sub_1402BB440(u8* p, u8 d) { A_sub_1402BB440(g1_sub_1402BB440, &g2_sub_1402BB440, d); void* o = *reinterpret_cast<void**>(p + 0x778); (*reinterpret_cast<void(***)(void*, void*)>(o))[6](o, d == 0x35 ? 0 : g3_sub_1402BB440[d]); }


extern void T_sub_140295550(u32, u32, u32); void sub_140295550(u8* p) { u32 d = p[4] ? *reinterpret_cast<u32*>(p) : 0; u32 e = p[0xc] ? *reinterpret_cast<u32*>(p + 8) : 0; T_sub_140295550(3, d, e); }

extern u8 g_sub_140297DB0; extern void T_sub_140297DB0(); void sub_140297DB0() { g_sub_140297DB0 = 0; T_sub_140297DB0(); }

void sub_1402A2740(u8** p) { u8* d = *p; *p = nullptr; (*reinterpret_cast<void(***)(void*)>(d))[2](d); }

extern void A_sub_1402A57E0(void*, void*); void sub_1402A57E0(u8* p, u64* d) { A_sub_1402A57E0(p + 0x440, p); if (d) { d[0] = *reinterpret_cast<u64*>(p + 0x18); d[1] = *reinterpret_cast<u64*>(p + 0x20); } }

extern void T_sub_1402A7F90(void*, u32, u32); void sub_1402A7F90(u8* p, u8* d) { T_sub_1402A7F90(*reinterpret_cast<void**>(p + 0x10), 7, *reinterpret_cast<u32*>(d + 0x20)); }

extern void A_sub_1402AA790(void*, u32); extern void B_sub_1402AA790(void*, void*, u64); void* sub_1402AA790(u8* p, u64* b) { u32 x = *reinterpret_cast<u32*>(p + 0x18); A_sub_1402AA790(p, 0); u32 y = *reinterpret_cast<u32*>(p + 0x18); A_sub_1402AA790(p, 0); B_sub_1402AA790(p, &x, b[0]); B_sub_1402AA790(p, &y, b[1]); return p; }




extern u8 g_sub_1402B6230; extern void T_sub_1402B6230(u32, u32, void*, void*); void sub_1402B6230(u32 a, u32 b, void** c) { T_sub_1402B6230(a, b, &g_sub_1402B6230, *c); }

u32 sub_1402B7FA0(u8* p) { u64 d = *reinterpret_cast<u64*>(p + 0x28) - *reinterpret_cast<u64*>(p + 0x20); if (d > *reinterpret_cast<u64*>(p + 0x40)) { (*reinterpret_cast<u8**>(p + 0x38))[d] = 0; *reinterpret_cast<u64*>(p + 0x40) = d; } return 0; }

extern void A2_sub_1402B8890(u8, void*); extern void T_sub_1402B8890(); void sub_1402B8890(void*, u8* d) { struct S { void* p; u8 f; } s; if (d && *d) { s.p = d; s.f = 1; A2_sub_1402B8890((u8)0, &s); return; } s.f = 0; A2_sub_1402B8890((u8)1, &s); T_sub_1402B8890(); }

extern u8* g_sub_1402BA970; void* sub_1402BA970() { return *reinterpret_cast<void**>(g_sub_1402BA970 + 0x50); }



extern u8 g_sub_1417767C0; extern void T_sub_1417767C0(); void sub_1417767C0() { g_sub_1417767C0 = 0; T_sub_1417767C0(); }


extern void* g1_sub_1402BB3D0; extern u8 g2_sub_1402BB3D0; extern void* g3_sub_1402BB3D0[]; extern void A_sub_1402BB3D0(void*, u8*, u32); void sub_1402BB3D0(u8* p, u8 d, void* e) { A_sub_1402BB3D0(g1_sub_1402BB3D0, &g2_sub_1402BB3D0, d); u8* c = *reinterpret_cast<u8**>(p + 0x778); (*reinterpret_cast<void(***)(void*, void*, void*)>(c))[5](c, d == 0x18 ? nullptr : g3_sub_1402BB3D0[d], e); }

extern u8 g_sub_140295410; extern u8 A_sub_140295410(u8, u8**); u8* sub_140295410(u8* p, u8 d) { if (d < 0xa) { u8* q = &g_sub_140295410; if (A_sub_140295410(d, &q)) { p[8] = 1; *reinterpret_cast<u8**>(p) = q; return p; } } p[8] = 0; return p; }

u8 sub_1402AA7F0(u8* p, u32 d) { return (*reinterpret_cast<u64*>(p + 8) >> 0x3a) == d; }

extern u8 a_sub_1402AFFD0; extern u8 b_sub_1402AFFD0; extern void A_sub_1402AFFD0(u64, void*, u32, u32); extern void T_sub_1402AFFD0(u8*); void sub_1402AFFD0(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_1402AFFD0; if (*reinterpret_cast<long long*>(p + 0x248) >= 0) A_sub_1402AFFD0(*reinterpret_cast<u64*>(p + 0x238), &b_sub_1402AFFD0, (u32)-6, 0); T_sub_1402AFFD0(p); }

void sub_1402B0250(u8* p, u32 d) { if (*reinterpret_cast<u64*>(p + 0x270) != *reinterpret_cast<u64*>(p + 0x278) || d != 1) d = 0; (*reinterpret_cast<u8**>(p + 0x260))[1] = (u8)d; (*reinterpret_cast<u8**>(p + 0x260))[0] = 0; auto vt = *reinterpret_cast<void (*const**)(u8*, u32)>(p); vt[0](p, 1); }

extern void* g_sub_1402B6240[]; extern void A_sub_1402B6240(void*, void*, u8*); void sub_1402B6240(i32 c, i32 d, void* e, u8 f) { if (c && c < 3 && d <= 0) A_sub_1402B6240(g_sub_1402B6240[c], e, &f); }

extern u8 a_sub_1402B8440; extern u8 b_sub_1402B8440; u8* sub_1402B8440(u8* p, u8* q) { if (!q) return 0; *reinterpret_cast<void**>(q) = &a_sub_1402B8440; *reinterpret_cast<u64*>(q + 8) = *reinterpret_cast<u64*>(p + 8); *reinterpret_cast<void**>(q) = &b_sub_1402B8440; return q; }

extern u64 g_sub_1402BCA50; u8 sub_1402BCA50(u64 p) { return p == g_sub_1402BCA50; }

extern u8 g_sub_1402BD140[]; extern u64 a_sub_1402BD140; extern u64 b_sub_1402BD140; void sub_1402BD140() { u8* p = g_sub_1402BD140; for (u64 i = 0xd; i; --i) { *reinterpret_cast<u64*>(p) = 0; p += 0x60; } a_sub_1402BD140 = 0; b_sub_1402BD140 = 0; }

void F1_sub_140297DA0(u32);
void sub_140297DA0() { F1_sub_140297DA0(0); }

} // namespace wow
