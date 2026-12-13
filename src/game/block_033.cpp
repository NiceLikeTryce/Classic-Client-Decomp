#include "wow/types.h"

namespace wow {


void sub_1408685E0(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[8](p); }

void sub_140873500(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[16](p); }


extern void T_sub_14087F820(void*, void*, long long, u32);
void sub_14087F820(u8* a, u8* b, u8 c) { long long n = (b - a) >> 1; T_sub_14087F820(a, b, n, c); }

void sub_140875130(u8* a, u32 i, u8 c) { *(*reinterpret_cast<u8**>(a + 0x78) + (u32)(i - *reinterpret_cast<u32*>(a + 0x38))) = c; }

void sub_140861ED0(u8* a, void** b) { reinterpret_cast<void (*)(void*, void*)>(*reinterpret_cast<void**>(a + 8))(*reinterpret_cast<void**>(a + 0x18), *b); }

void sub_140875610(u8* a, u32 i, u16 c) { *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(a + 0x78) + (u64)(u32)(i - *reinterpret_cast<u32*>(a + 0x38)) * 2) = c; }

void sub_140875B10(u8* a, u32 i, u32 v) { reinterpret_cast<u32*>(*reinterpret_cast<u8**>(a + 0x78))[(u32)(i - *reinterpret_cast<u32*>(a + 0x38))] = v; }

extern u8 g1_sub_14086AB80, g2_sub_14086AB80, g3_sub_14086AB80; extern void A_sub_14086AB80(void*); extern void B_sub_14086AB80(void*, void*, void*); extern void T_sub_14086AB80(void*);

extern void T_sub_140863320(void*, void*, u32, u32);

extern u32 A_sub_1408629B0(void*); extern u8 g_sub_1408629B0; extern void B_sub_1408629B0(void*, void*, void*, u32); extern void C_sub_1408629B0(void*, u32, void*, u8);

extern void A_sub_140863BF0(void*, u32); extern u8 g_sub_140863BF0; extern void B_sub_140863BF0(u32, u32, u32, void*, void*, void*);
void sub_140863BF0(void* a, void* b, u8 c) { if (c) { u8 buf[0x100]; A_sub_140863BF0(buf, 0x100); B_sub_140863BF0(0x85100086, 0, 0, &g_sub_140863BF0, b, buf); } (*reinterpret_cast<void(***)(void*, u8)>(a))[5](a, 1); }

extern u8 g1_sub_14086A810, g2_sub_14086A810; extern void A_sub_14086A810(u32, u32, u32, void*); u8 sub_14086A810(u8* p, u8 d) { if (p[0x1c1]) A_sub_14086A810(0x85100086, 0, 0, &g1_sub_14086A810); if ((*reinterpret_cast<u8(***)(void*)>(p))[0x12](p)) return 1; if (d) A_sub_14086A810(0x85100086, 0, 0, &g2_sub_14086A810); (*reinterpret_cast<void(***)(void*, u8)>(p))[5](p, 1); return 0; }


void sub_140861EE0(u8* p, u32 d) { void (**b)(u32) = *reinterpret_cast<void(***)(u32)>(p + 0xb8); void (**e)(u32) = b + *reinterpret_cast<u64*>(p + 0xc0); for (; b != e; ++b) { if (*b) (*b)(d); } }

extern u32 g_sub_140863080; extern void T_sub_140863080(u32, u32); void sub_140863080(u8* p) { T_sub_140863080(g_sub_140863080, *reinterpret_cast<u32*>(p + 0x40)); }

extern void A_sub_140865900(void*, void*, u32); u8 sub_140865900(u64, void* b, void* c, u32 d) { A_sub_140865900(b, c, d); return 1; }

extern void A_sub_1408685F0(void*, u32); extern void T_sub_1408685F0(void*, u32); void sub_1408685F0(u32 a, u8* b, void* c) { A_sub_1408685F0(c, a); A_sub_1408685F0(c, *reinterpret_cast<u32*>(b)); T_sub_1408685F0(c, *reinterpret_cast<u16*>(b + 4)); }


u8 sub_140873610(u8* p) { return *reinterpret_cast<u64*>(p + 0x80) == 0; }

void sub_140875B20(u8* p, u32* d) { if (!d) return; for (u32 i = 0; i < *reinterpret_cast<u32*>(p + 0x48); ++i) { u32* arr = *reinterpret_cast<u32**>(p + 0x78); u32 base = *reinterpret_cast<u32*>(p + 0x38); arr[d[i * 2] - base] = arr[d[i * 2 + 1] - base]; } }

u8 sub_140875B70(u8* p, u32 d, u32 e) { u32* ptr = *reinterpret_cast<u32**>(p + 0x78) + (d - *reinterpret_cast<u32*>(p + 0x38)); u8 eq = (*ptr == (u32)-2); *ptr = *reinterpret_cast<u32*>(p + 0x40) + e; return eq; }

extern u8 a_sub_140858A80; extern u8 b_sub_140858A80; extern void f1_sub_140858A80(); extern void f2_sub_140858A80(); extern void A_sub_140858A80(void*, void*, u32); extern void T_sub_140858A80(); void sub_140858A80() { A_sub_140858A80(&a_sub_140858A80, reinterpret_cast<void*>(f1_sub_140858A80), 0); A_sub_140858A80(&b_sub_140858A80, reinterpret_cast<void*>(f2_sub_140858A80), 0); T_sub_140858A80(); }


extern void T_sub_140863320(u8*, u64, u32, u32); void sub_140863320(u8* p, u64 b) { T_sub_140863320(p, b, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x18), 0); }



extern u32 A_sub_1408629B0(u8*); extern u8 g_sub_1408629B0; extern void B_sub_1408629B0(u8*, u8*, u8*, u32); extern void C_sub_1408629B0(u8*, u32, u8*, u8); void sub_1408629B0(u8* a, u8* b, u32 c) { u8 buf[0x100]; u32 n = A_sub_1408629B0(buf); B_sub_1408629B0(buf, &g_sub_1408629B0, a, n); C_sub_1408629B0(b, c, buf, 1); }

u32* sub_14085F410(u32* a, u32* b, u32* c) { for (; a != b; ++a, ++c) { u32 t = *a; *a = *c; *c = t; } return c; }

extern u8 a_sub_14086AB80, b_sub_14086AB80; extern void A_sub_14086AB80(u8*); extern void B_sub_14086AB80(u8*, u8*, u8*); extern void C_sub_14086AB80(u8*); void sub_14086AB80(u8* p) { A_sub_14086AB80(&a_sub_14086AB80); u8 buf[0x28]; B_sub_14086AB80(&b_sub_14086AB80, buf, reinterpret_cast<u8*>(&p)); C_sub_14086AB80(&a_sub_14086AB80); }

struct E_sub_14087F800 { u64 a, b; };
void F1_sub_14087F800(E_sub_14087F800*, E_sub_14087F800*, long long, u64);
void sub_14087F800(E_sub_14087F800* c, E_sub_14087F800* d, u64 r8) { F1_sub_14087F800(c, d, d - c, r8); }

u8 sub_14085A9A8(u8* c) { return *(u8*)(c + 3); }

} // namespace wow
