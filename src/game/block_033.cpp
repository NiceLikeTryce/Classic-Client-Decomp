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
void sub_14086AB80(u32 a) { A_sub_14086AB80(&g1_sub_14086AB80); u8 buf[0x30]; B_sub_14086AB80(&g2_sub_14086AB80, buf, &a); T_sub_14086AB80(&g3_sub_14086AB80); }

extern void T_sub_140863320(void*, void*, u32, u32);
void sub_140863320(u8* p, void* b) { T_sub_140863320(p, b, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x18), 0); }

extern u32 A_sub_1408629B0(void*); extern u8 g_sub_1408629B0; extern void B_sub_1408629B0(void*, void*, void*, u32); extern void C_sub_1408629B0(void*, u32, void*, u8);
void sub_1408629B0(void* a, void* b, u32 c) { u32 r = A_sub_1408629B0(a); u8 buf[0x110]; B_sub_1408629B0(buf, &g_sub_1408629B0, a, r); C_sub_1408629B0(b, c, buf, 1); }

extern void A_sub_140863BF0(void*, u32); extern u8 g_sub_140863BF0; extern void B_sub_140863BF0(u32, u32, u32, void*, void*, void*);
void sub_140863BF0(void* a, void* b, u8 c) { if (c) { u8 buf[0x100]; A_sub_140863BF0(buf, 0x100); B_sub_140863BF0(0x85100086, 0, 0, &g_sub_140863BF0, b, buf); } (*reinterpret_cast<void(***)(void*, u8)>(a))[5](a, 1); }

extern u8 g1_sub_14086A810, g2_sub_14086A810; extern void A_sub_14086A810(u32, u32, u32, void*); u8 sub_14086A810(u8* p, u8 d) { if (p[0x1c1]) A_sub_14086A810(0x85100086, 0, 0, &g1_sub_14086A810); if ((*reinterpret_cast<u8(***)(void*)>(p))[0x12](p)) return 1; if (d) A_sub_14086A810(0x85100086, 0, 0, &g2_sub_14086A810); (*reinterpret_cast<void(***)(void*, u8)>(p))[5](p, 1); return 0; }

} // namespace wow
