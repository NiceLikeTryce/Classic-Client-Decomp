#include "wow/types.h"

namespace wow {

extern void T_sub_1403858F0();
void sub_1403858F0() { T_sub_1403858F0(); }
extern void T_sub_14039EBA0();
void sub_14039EBA0() { T_sub_14039EBA0(); }
extern void T_sub_1403ACAA0();
void sub_1403ACAA0() { T_sub_1403ACAA0(); }
extern void T_sub_1403ACAC0();
void sub_1403ACAC0() { T_sub_1403ACAC0(); }
extern void T_sub_1403ACAD0();
void sub_1403ACAD0() { T_sub_1403ACAD0(); }
extern void T_sub_1403ACAE0();
void sub_1403ACAE0() { T_sub_1403ACAE0(); }
extern void T_sub_1403ACAF0();
void sub_1403ACAF0() { T_sub_1403ACAF0(); }
extern void T_sub_1403ACB00();
void sub_1403ACB00() { T_sub_1403ACB00(); }
extern void T_sub_1403ACB10();
void sub_1403ACB10() { T_sub_1403ACB10(); }
extern void T_sub_1403ACB30();
void sub_1403ACB30() { T_sub_1403ACB30(); }
extern void T_sub_1403B6F70();
void sub_1403B6F70() { T_sub_1403B6F70(); }
extern void T_sub_1403B6F80();
void sub_1403B6F80() { T_sub_1403B6F80(); }
extern void T_sub_1403B91D0();
void sub_1403B91D0() { T_sub_1403B91D0(); }
extern void T_sub_1403BF2E0();
void sub_1403BF2E0() { T_sub_1403BF2E0(); }

extern void T_sub_1403882F0(void*);
void sub_1403882F0(u8* p) { T_sub_1403882F0(*reinterpret_cast<void**>(p + 0x60)); }

void sub_140388E00(u8* p) { void* o = *reinterpret_cast<void**>(p + 0xb0); (*reinterpret_cast<void(***)(void*)>(o))[2](o); }
extern void T_sub_1403BD3B0();
void sub_1403BD3B0() { T_sub_1403BD3B0(); }

extern void T_sub_14039D680(void*);
void sub_14039D680(void** p) { T_sub_14039D680(*p); }

extern void T_sub_1403E6370(void*);
void sub_1403E6370(void** p) { T_sub_1403E6370(*p); }
extern void T_sub_141AC0B70(void*);
void sub_141AC0B70(void** p) { T_sub_141AC0B70(*p); }
extern void T_sub_141B3D870(void*);
void sub_141B3D870(void** p) { T_sub_141B3D870(*p); }
extern void T_sub_141F78BE0(void*);
void sub_141F78BE0(void** p) { T_sub_141F78BE0(*p); }
extern void T_sub_142167DB0(void*);
void sub_142167DB0(void** p) { T_sub_142167DB0(*p); }
extern void T_sub_142268F80(void*);
void sub_142268F80(void** p) { T_sub_142268F80(*p); }
extern void T_sub_14238B800(void*);
void sub_14238B800(void** p) { T_sub_14238B800(*p); }
extern void T_sub_14255A1D0(void*);
void sub_14255A1D0(void** p) { T_sub_14255A1D0(*p); }

extern u8 T_sub_14039CDD0(void*);
void sub_14039CDD0(u8* p, u32 d) { u8* o = *reinterpret_cast<u8**>(p + 0x140); o[0x58] = 0; *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x140) + 0x60) = d; u8 r = T_sub_14039CDD0(*reinterpret_cast<u8**>(p + 0x140) + 0x60); (*reinterpret_cast<u8**>(p + 0x140))[0x59] = r; }

extern void T_sub_1403B37D0(void*, void*, u32);
void sub_1403B37D0(u8* a, void* b) { T_sub_1403B37D0(b, *reinterpret_cast<void**>(a + 8), *reinterpret_cast<u32*>(a + 0x10)); }

extern void A_sub_140388190(void*); extern u8 B_sub_140388190(void*); extern void C_sub_140388190(void*);
u8 sub_140388190(u8* p) { A_sub_140388190(p + 0x28); u8 r = B_sub_140388190(*reinterpret_cast<void**>(p + 0xe0)); C_sub_140388190(p + 0x28); return r; }

void sub_14039D670(void (*f)(void*), void** b) { f(*b); }

void* sub_140387B50(u8* p) { return *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x18) + 0x1e8); }

extern u8 vt_sub_1403AB180, g_sub_1403AB180; extern void A_sub_1403AB180(void*, void*, i32, u32); extern void T_sub_1403AB180(void*);

extern void T_sub_14038CBD0(void*, u32, void*, void*);
void sub_14038CBD0(void* a, void* b, void* c) { T_sub_14038CBD0(a, 0x1e, b, c); }

extern u8 vt_sub_1403AA7C0; extern void A_sub_1403AA7C0(void*);

void* sub_1403A8D90(u8* p) { if (*reinterpret_cast<u64*>(p + 0x28)) return *reinterpret_cast<void**>(p + 0x20); return 0; }

extern u8 g1_sub_1403852D0, g2_sub_1403852D0, g3_sub_1403852D0, g4_sub_1403852D0; extern void A_sub_1403852D0(void*, void*, void*); extern void B_sub_1403852D0(void*, void*, void*); extern void T_sub_1403852D0(void*, void*, u32);
void sub_1403852D0(void* a, u8* b) { A_sub_1403852D0(a, &g1_sub_1403852D0, b); A_sub_1403852D0(a, &g2_sub_1403852D0, b + 8); B_sub_1403852D0(a, &g3_sub_1403852D0, *reinterpret_cast<void**>(b + 0x18)); T_sub_1403852D0(a, &g4_sub_1403852D0, *reinterpret_cast<u32*>(b + 0x14)); }


extern void A_sub_140387520(void*); extern void B_sub_140387520(void*, u32); extern void T_sub_140387520(void*); void sub_140387520(u8* p) { A_sub_140387520(p + 0x28); B_sub_140387520(*reinterpret_cast<void**>(p + 0xe0), 0); T_sub_140387520(p + 0x28); }

void sub_140388A60(u8* p) { u8* c = *reinterpret_cast<u8**>(p + 0xb0); (*reinterpret_cast<void(***)(void*)>(c))[1](c); }

extern void T_sub_140388B40(void*, u8); void sub_140388B40(u8* p) { u8* c = *reinterpret_cast<u8**>(p + 0x90); (*reinterpret_cast<void(***)(void*)>(c))[0xe](c); c = *reinterpret_cast<u8**>(p + 0x90); (*reinterpret_cast<void(***)(void*)>(c))[1](c); T_sub_140388B40(*reinterpret_cast<void**>(p + 0xe0), 1); }


extern void (*T_sub_14038BC80)(u64, u64, u32, u32); void sub_14038BC80(u64 a, u64 b) { T_sub_14038BC80(a, b, 0, 0); }


extern void T_sub_1403B6090(void*); void sub_1403B6090(u8* p) { for (i32 i = 0; i < *reinterpret_cast<i32*>(p + 0xc); ++i) { u8* c = (*reinterpret_cast<u8***>(p))[i]; if (c) (*reinterpret_cast<void(***)(void*, u32)>(c))[0](c, 1); } T_sub_1403B6090(*reinterpret_cast<void**>(p)); }



extern u8 a_sub_1403AB180; extern u8 b_sub_1403AB180; extern void A_sub_1403AB180(u64, void*, u32, u32); extern void T_sub_1403AB180(u8*); void sub_1403AB180(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_1403AB180; if (*reinterpret_cast<long long*>(p + 0x18) >= 0) A_sub_1403AB180(*reinterpret_cast<u64*>(p + 8), &b_sub_1403AB180, (u32)-6, 0); T_sub_1403AB180(p); }

extern u8 a_sub_1403B8DC0; extern u8 b_sub_1403B8DC0; extern void A_sub_1403B8DC0(u64, void*, u32, u32); extern void T_sub_1403B8DC0(u8*); void sub_1403B8DC0(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_1403B8DC0; if (*reinterpret_cast<long long*>(p + 0x18) >= 0) A_sub_1403B8DC0(*reinterpret_cast<u64*>(p + 8), &b_sub_1403B8DC0, (u32)-6, 0); T_sub_1403B8DC0(p); }

extern u8 g_sub_1403AA7C0; extern void A_sub_1403AA7C0(u8*); u8* sub_1403AA7C0(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<void**>(p) = &g_sub_1403AA7C0; *reinterpret_cast<u8**>(p + 8) = p + 0x20; *reinterpret_cast<u64*>(p + 0x18) = 0x800000000000000fULL; p[0x20] = 0; A_sub_1403AA7C0(p); return p; }

extern void A_sub_140388C40(u8*); extern void T_sub_140388C40(u8*); void sub_140388C40(u8* p) { A_sub_140388C40(p + 0x28); u8* q = *reinterpret_cast<u8**>(p + 0xe0); u8* r = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x18) + 0x220); u64 x; auto vr = *reinterpret_cast<void (*const**)(u8*, u64*)>(r); vr[1](r, &x); auto vq = *reinterpret_cast<void (*const**)(u8*, u64*)>(q); vq[1](q, &x); T_sub_140388C40(p + 0x28); }

extern u8 g_sub_1403B6610; extern void A_sub_1403B6610(u8*); extern void B_sub_1403B6610(u8*, void*); u8* sub_1403B6610(u8* p, void* q) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<void**>(p) = &g_sub_1403B6610; *reinterpret_cast<u8**>(p + 8) = p + 0x20; *reinterpret_cast<u64*>(p + 0x18) = 0x800000000000000fULL; p[0x20] = 0; A_sub_1403B6610(p); B_sub_1403B6610(p, q); return p; }

extern u8 g_sub_14039D690; extern void A_sub_14039D690(u8*, u8*); extern void B_sub_14039D690(u8*); u8* sub_14039D690(u8* p, u8* q, u8* r) { *reinterpret_cast<u8**>(p + 8) = q; *reinterpret_cast<void**>(p) = &g_sub_14039D690; (*reinterpret_cast<void (*const**)(u8*, u8*)>(q))[6](q, p + 0x10); *reinterpret_cast<u64*>(p + 0x20) = *reinterpret_cast<u64*>(r); *reinterpret_cast<u64*>(p + 0x28) = *reinterpret_cast<u64*>(r + 8); p[0x30] = r[0x10]; *reinterpret_cast<u32*>(p + 0x34) = *reinterpret_cast<u32*>(r + 0x14); *reinterpret_cast<u64*>(p + 0x38) = *reinterpret_cast<u64*>(r + 0x18); A_sub_14039D690(p + 0x40, r + 0x20); A_sub_14039D690(p + 0x68, r + 0x48); p[0x90] = 0; *reinterpret_cast<u64*>(p + 0x98) = 0; *reinterpret_cast<u64*>(p + 0xa0) = 0; B_sub_14039D690(p + 0xa8); return p; }

extern void A_sub_1403B3620(u32, u8*, u8*); extern u8* g_sub_1403B3620; extern void B_sub_1403B3620(u32, u8*, u8*); extern void C_sub_1403B3620(u8*, u8*, u32); void sub_1403B3620(u8* p, u8* q) { u32 f = *reinterpret_cast<u32*>(p + 0x30); if (f & 1) A_sub_1403B3620(1, *reinterpret_cast<u8**>(p + 0x38), q); if ((f >> 1) & 1) A_sub_1403B3620(2, *reinterpret_cast<u8**>(p + 0x40), q); if ((f >> 2) & 1) { u8* a = *reinterpret_cast<u8**>(p + 0x48); if (!a) a = *reinterpret_cast<u8**>(g_sub_1403B3620 + 0x48); B_sub_1403B3620(3, a, q); } C_sub_1403B3620(q, *reinterpret_cast<u8**>(p + 8), *reinterpret_cast<u32*>(p + 0x10)); }

extern void A_sub_1403B3750(u32, u8*, u8*); extern void B_sub_1403B3750(u8*, u8*, u32); void sub_1403B3750(u8* p, u8* q) { u32 f = *reinterpret_cast<u32*>(p + 0x30); if (f & 1) A_sub_1403B3750(1, *reinterpret_cast<u8**>(p + 0x38), q); if ((f >> 1) & 1) A_sub_1403B3750(2, *reinterpret_cast<u8**>(p + 0x40), q); if ((f >> 2) & 1) A_sub_1403B3750(3, *reinterpret_cast<u8**>(p + 0x48), q); B_sub_1403B3750(q, *reinterpret_cast<u8**>(p + 8), *reinterpret_cast<u32*>(p + 0x10)); }

} // namespace wow
