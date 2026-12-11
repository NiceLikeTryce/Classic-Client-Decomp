#include "wow/types.h"

namespace wow {

extern void T_sub_1403C6550();
void sub_1403C6550() { T_sub_1403C6550(); }
extern void T_sub_1403C6560();
void sub_1403C6560() { T_sub_1403C6560(); }
extern void T_sub_1403C8B10();
void sub_1403C8B10() { T_sub_1403C8B10(); }
extern void T_sub_1403CDDA0();
void sub_1403CDDA0() { T_sub_1403CDDA0(); }
extern void T_sub_1403D8CB0();
void sub_1403D8CB0() { T_sub_1403D8CB0(); }
extern void T_sub_1403DA2B0();
void sub_1403DA2B0() { T_sub_1403DA2B0(); }
extern void T_sub_1403DC400();
void sub_1403DC400() { T_sub_1403DC400(); }
extern void T_sub_1403E1C40();
void sub_1403E1C40() { T_sub_1403E1C40(); }
extern void T_sub_1403E1C50();
void sub_1403E1C50() { T_sub_1403E1C50(); }
extern void T_sub_1403E1C60();
void sub_1403E1C60() { T_sub_1403E1C60(); }
extern void T_sub_1403EAB80();
void sub_1403EAB80() { T_sub_1403EAB80(); }
extern void T_sub_1403F2140();
void sub_1403F2140() { T_sub_1403F2140(); }
extern void T_sub_1403F2150();
void sub_1403F2150() { T_sub_1403F2150(); }
extern void T_sub_1403F3900();
void sub_1403F3900() { T_sub_1403F3900(); }
extern void T_sub_1403F4BC0(void*);
void sub_1403F4BC0(u8* p) { T_sub_1403F4BC0(p + (-2832)); }
extern void T_sub_1403F4BD0(void*);
void sub_1403F4BD0(u8* p) { T_sub_1403F4BD0(p + (-2840)); }
extern void T_sub_1403F4BE0(void*);
void sub_1403F4BE0(u8* p) { T_sub_1403F4BE0(p + (-2840)); }
extern void T_sub_1403F6700(void*);
void sub_1403F6700(u8* p) { T_sub_1403F6700(p + (-2840)); }

extern void T_sub_1403F66F0(void*);
void sub_1403F66F0(u8* p) { T_sub_1403F66F0(p + (-2832)); }

extern void* g_sub_1403E1C20;
void sub_1403E1C20(void* a) { void* o = g_sub_1403E1C20; (*reinterpret_cast<void(***)(void*, void*)>(o))[32](o, a); }
extern void* g_sub_1403E1D50;
void sub_1403E1D50(void* a) { void* o = g_sub_1403E1D50; (*reinterpret_cast<void(***)(void*, void*)>(o))[48](o, a); }
extern void* g_sub_1403E29F0;
void sub_1403E29F0(void* a) { void* o = g_sub_1403E29F0; (*reinterpret_cast<void(***)(void*, void*)>(o))[20](o, a); }
extern void* g_sub_1403E2A60;
void sub_1403E2A60(void* a) { void* o = g_sub_1403E2A60; (*reinterpret_cast<void(***)(void*, void*)>(o))[18](o, a); }
extern void* g_sub_1403E2A80;
void sub_1403E2A80(void* a) { void* o = g_sub_1403E2A80; (*reinterpret_cast<void(***)(void*, void*)>(o))[22](o, a); }
extern void* g_sub_1403E2AA0;
void sub_1403E2AA0(void* a) { void* o = g_sub_1403E2AA0; (*reinterpret_cast<void(***)(void*, void*)>(o))[23](o, a); }
extern void* g_sub_1403E31A0;
void sub_1403E31A0(void* a) { void* o = g_sub_1403E31A0; (*reinterpret_cast<void(***)(void*, void*)>(o))[26](o, a); }
extern void* g_sub_1403E41F0;
void sub_1403E41F0(void* a) { void* o = g_sub_1403E41F0; (*reinterpret_cast<void(***)(void*, void*)>(o))[42](o, a); }
extern void* g_sub_1403E49F0;
void sub_1403E49F0(void* a) { void* o = g_sub_1403E49F0; (*reinterpret_cast<void(***)(void*, void*)>(o))[55](o, a); }
extern void* g_sub_1403E50D0;
void sub_1403E50D0(void* a) { void* o = g_sub_1403E50D0; (*reinterpret_cast<void(***)(void*, void*)>(o))[29](o, a); }
extern void* g_sub_1403E5140;
void sub_1403E5140(void* a) { void* o = g_sub_1403E5140; (*reinterpret_cast<void(***)(void*, void*)>(o))[35](o, a); }
extern void* g_sub_1403E5160;
void sub_1403E5160(void* a) { void* o = g_sub_1403E5160; (*reinterpret_cast<void(***)(void*, void*)>(o))[33](o, a); }




extern void T_sub_1403E1140(void*, u32, void*);
void sub_1403E1140(void* a, void* b) { T_sub_1403E1140(a, 0x400, b); }
extern void T_sub_1403E41E0();
void sub_1403E41E0() { T_sub_1403E41E0(); }
extern void* g_sub_1403E5120;
void sub_1403E5120(void* a) { void* o = g_sub_1403E5120; (*reinterpret_cast<void(***)(void*, void*)>(o))[34](o, a); }

extern void T_sub_1403F4860(void*, void*);
void sub_1403F4860(u8* p, u8* q) { u8** t = reinterpret_cast<u8**>(p - 0xb18); t[q[4]] = q; T_sub_1403F4860(t, q); }

extern u8 g_sub_1403FBD50; extern void T_sub_1403FBD50(void*, u32);
void sub_1403FBD50(u8 c) { T_sub_1403FBD50(&g_sub_1403FBD50, c); }

extern u8 g_sub_1403D1B40; extern void T_sub_1403D1B40(void*);
void sub_1403D1B40(void** p) { *p = &g_sub_1403D1B40; T_sub_1403D1B40(p); }

extern u8* tb_sub_1403E5CA0[];
u32 sub_1403E5CA0(u8 a, u32 b) { return *reinterpret_cast<u32*>(tb_sub_1403E5CA0[b + a * 18] + 8); }

extern void T_sub_1403F4840(void*, void*);
void sub_1403F4840(u8* p, u8* q) { u8** t = reinterpret_cast<u8**>(p - 0xb10); t[q[4]] = q; T_sub_1403F4840(t, q); }

} // namespace wow
