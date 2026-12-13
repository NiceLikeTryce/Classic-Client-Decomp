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


extern void T_sub_1403F4840(void*, void*);
void sub_1403F4840(u8* p, u8* q) { u8** t = reinterpret_cast<u8**>(p - 0xb10); t[q[4]] = q; T_sub_1403F4840(t, q); }

extern u8 g_sub_140253C30; extern void T_sub_140253C30(void*);
void sub_140253C30(void** p) { *p = &g_sub_140253C30; T_sub_140253C30(p); }
extern u8 g_sub_140427110; extern void T_sub_140427110(void*);
void sub_140427110(void** p) { *p = &g_sub_140427110; T_sub_140427110(p); }
extern u8 g_sub_1406C4D10; extern void T_sub_1406C4D10(void*);
void sub_1406C4D10(void** p) { *p = &g_sub_1406C4D10; T_sub_1406C4D10(p); }
extern u8 g_sub_1406C4D20; extern void T_sub_1406C4D20(void*);
void sub_1406C4D20(void** p) { *p = &g_sub_1406C4D20; T_sub_1406C4D20(p); }
extern u8 g_sub_1406C4D30; extern void T_sub_1406C4D30(void*);
void sub_1406C4D30(void** p) { *p = &g_sub_1406C4D30; T_sub_1406C4D30(p); }
extern u8 g_sub_1414AC210; extern void T_sub_1414AC210(void*);
void sub_1414AC210(void** p) { *p = &g_sub_1414AC210; T_sub_1414AC210(p); }
extern u8 g_sub_14194A130; extern void T_sub_14194A130(void*);
void sub_14194A130(void** p) { *p = &g_sub_14194A130; T_sub_14194A130(p); }
extern u8 g_sub_141B693C0; extern void T_sub_141B693C0(void*);
void sub_141B693C0(void** p) { *p = &g_sub_141B693C0; T_sub_141B693C0(p); }
extern u8 g_sub_14220DC20; extern void T_sub_14220DC20(void*);
void sub_14220DC20(void** p) { *p = &g_sub_14220DC20; T_sub_14220DC20(p); }
extern u8 g_sub_142211D40; extern void T_sub_142211D40(void*);
void sub_142211D40(void** p) { *p = &g_sub_142211D40; T_sub_142211D40(p); }
extern u8 g_sub_1422277B0; extern void T_sub_1422277B0(void*);
void sub_1422277B0(void** p) { *p = &g_sub_1422277B0; T_sub_1422277B0(p); }
extern u8 g_sub_142230090; extern void T_sub_142230090(void*);
void sub_142230090(void** p) { *p = &g_sub_142230090; T_sub_142230090(p); }
extern u8 g_sub_14225C040; extern void T_sub_14225C040(void*);
void sub_14225C040(void** p) { *p = &g_sub_14225C040; T_sub_14225C040(p); }
extern u8 g_sub_14225C050; extern void T_sub_14225C050(void*);
void sub_14225C050(void** p) { *p = &g_sub_14225C050; T_sub_14225C050(p); }

extern u8* tb_sub_1403E5CA0[];
u32 sub_1403E5CA0(u8 a, u32 b) { u64 i = (u64)a * 18 + b; return *reinterpret_cast<u32*>(tb_sub_1403E5CA0[i] + 8); }

extern void T_sub_1403CE7D0(void*, u32, void*);
void sub_1403CE7D0(void* a, u8* b) { T_sub_1403CE7D0(*reinterpret_cast<void**>(b), *reinterpret_cast<u32*>(b + 8), a); }

struct V_sub_1403E1E00 { void (**vt)(void*, void*); };
extern V_sub_1403E1E00* g_sub_1403E1E00;
void sub_1403E1E00(void** p) { if (*p) { g_sub_1403E1E00->vt[0x31](g_sub_1403E1E00, p); *p = 0; } }

extern u8 g_sub_1403E7E20; extern void T_sub_1403E7E20(void*, void*, void*);
void sub_1403E7E20(void* a, void* b) { T_sub_1403E7E20(&g_sub_1403E7E20, a, b); }

extern void T_sub_1403CE5F0(void*, u32, void*);
void sub_1403CE5F0(void* a, u8* b) { T_sub_1403CE5F0(*reinterpret_cast<void**>(b), *reinterpret_cast<u32*>(b + 8), a); }

extern void T_sub_1403CEA40(void*, void*);
void sub_1403CEA40(void* a, u8* b) { **reinterpret_cast<u8**>(b) = 0; *reinterpret_cast<u64*>(b + 8) = 0; T_sub_1403CEA40(a, b); }

extern u8 tb_sub_1403E1CF0[];
u8 sub_1403E1CF0(u8 i) { return tb_sub_1403E1CF0[i]; }

extern u8* tb_sub_1403E5CC0[];
u32 sub_1403E5CC0(u8 a, u32 b) { u64 i = (u64)a * 18 + b; return *(tb_sub_1403E5CC0[i] + 4); }

extern void* g_sub_1403EF560;
bool sub_1403EF560() { return g_sub_1403EF560 != 0; }

extern void* g_sub_14020B0B0;
bool sub_14020B0B0() { return g_sub_14020B0B0 != 0; }
extern void* g_sub_1402C5B30;
bool sub_1402C5B30() { return g_sub_1402C5B30 != 0; }
extern void* g_sub_1403E2CE0;
bool sub_1403E2CE0() { return g_sub_1403E2CE0 != 0; }
extern void* g_sub_1403EF550;
bool sub_1403EF550() { return g_sub_1403EF550 != 0; }
extern void* g_sub_1418FC8E0;
bool sub_1418FC8E0() { return g_sub_1418FC8E0 != 0; }

extern void A_sub_1403D1610(void*, u32); extern void B_sub_1403D1610(void*, void*);
void sub_1403D1610(u32 a, void* b, void* c) { A_sub_1403D1610(c, a * 8); B_sub_1403D1610(c, b); }

struct V_sub_1403E3880 { void (**vt)(void*); };
extern V_sub_1403E3880* g_sub_1403E3880;
void sub_1403E3880() { g_sub_1403E3880->vt[0x29](g_sub_1403E3880); }

extern void* g_sub_1403E5CE0; extern void T_sub_1403E5CE0(void*, void*);
void sub_1403E5CE0(void* a) { T_sub_1403E5CE0(g_sub_1403E5CE0, a); }

extern void T_sub_1403F58B0(void*, u8, u32, u32);
void sub_1403F58B0(u8* a, u32 b, u32 c) { T_sub_1403F58B0(a - 0xb10, 3, b, c); }

extern void* g_sub_1403E5650; extern void T_sub_1403E5650(void*, void*);
void sub_1403E5650(void* a) { T_sub_1403E5650(g_sub_1403E5650, a); }
extern void* g_sub_1405AEF20; extern void T_sub_1405AEF20(void*, void*);
void sub_1405AEF20(void* a) { T_sub_1405AEF20(g_sub_1405AEF20, a); }
extern void* g_sub_1408FD070; extern void T_sub_1408FD070(void*, void*);
void sub_1408FD070(void* a) { T_sub_1408FD070(g_sub_1408FD070, a); }

extern void T_sub_1403D0630(void*, void*, long long);
u8* sub_1403D0630(void* a, i32 n, u8* d) { long long k = n; T_sub_1403D0630(d, a, k); return d + k; }

struct V_sub_1403E1750 { void (**vt)(void*); };
extern V_sub_1403E1750* g_sub_1403E1750;
void sub_1403E1750() { g_sub_1403E1750->vt[0x4a](g_sub_1403E1750); }

struct V_sub_1403E5D50 { void (**vt)(void*, void*, void*, void*); };
extern V_sub_1403E5D50* g_sub_1403E5D50;
void sub_1403E5D50(void* a, void* b, void* c) { g_sub_1403E5D50->vt[0x42](g_sub_1403E5D50, a, b, c); }

extern void T_sub_1403F58D0(void*, u8, u32);
void sub_1403F58D0(u8* a, u32 b) { T_sub_1403F58D0(a - 0xb10, 3, b); }

struct V_sub_1403E50F0 { void (**vt)(void*, void*); };
extern V_sub_1403E50F0* g_sub_1403E50F0;
void sub_1403E50F0(void** p) { if (*p) { g_sub_1403E50F0->vt[0x1e](g_sub_1403E50F0, *p); *p = 0; } }

extern void T_sub_1403D1930(void*, u32);
void sub_1403D1930(u32 a, u32 b, void* c) { T_sub_1403D1930(c, a * 8); T_sub_1403D1930(c, b); }

extern u8 g_sub_1403E0640; extern void T_sub_1403E0640(void*, void*, u32);
void sub_1403E0640(void* a, void* b) { T_sub_1403E0640(b, &g_sub_1403E0640, 0x221); }

extern void T_sub_1403D8CA0(void*, void*, long long);
void sub_1403D8CA0(void* a, void* b, i32 c) { T_sub_1403D8CA0(a, b, (long long)c); }

struct V_sub_1403E5D70 { void (**vt)(void*, void*, void*, void*); };
extern V_sub_1403E5D70* g_sub_1403E5D70;
void sub_1403E5D70(void* a, void* b, void* c) { g_sub_1403E5D70->vt[0x41](g_sub_1403E5D70, a, b, c); }

extern void A_sub_1403D1460(void*, u32); extern void B_sub_1403D1460(void*, u32);
void sub_1403D1460(u32 a, u32 b, void* c) { A_sub_1403D1460(c, (a * 8) | 5); B_sub_1403D1460(c, b); }

extern const char* tb_sub_1403E1CD0[]; extern const char fb_sub_1403E1CD0[];
const char* sub_1403E1CD0(u8 c) { return c < 4 ? tb_sub_1403E1CD0[c] : fb_sub_1403E1CD0; }


extern void* g_sub_1403E55B0;

extern void* g_sub_1403E47A0;

extern u8 g_sub_1403FCC10;
void sub_1403FCC10(u8* p, u8* b, u32 c) { if (!g_sub_1403FCC10) return; void* o = *reinterpret_cast<void**>(p + 0x440); void* d = *reinterpret_cast<void**>(b + 0x20); u32 r[4] = {c, c, c, c}; (*reinterpret_cast<void(***)(void*, void*, u32*)>(o))[0x33](o, d, r); }

extern void A_sub_1403D1650(void*, u32);

extern void* g_sub_1403CBB50;
void sub_1403CBB50(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x30); if (f & 3) { *reinterpret_cast<u32*>(p + 0x40) = 0; if ((f >> 1) & 1) { u8* d = *reinterpret_cast<u8**>(p + 0x38); if (d == g_sub_1403CBB50) return; **reinterpret_cast<u8**>(d) = 0; *reinterpret_cast<u64*>(d + 8) = 0; } *reinterpret_cast<u32*>(p + 0x30) = 0; **reinterpret_cast<u8**>(p + 8) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0; } }

extern void A_sub_1403F8780(void*, void*);
void sub_1403F8780(u8* p, u8* b) { struct { void* b; u64 x; } q = {b, *reinterpret_cast<u64*>(b + 0x458) - 1}; A_sub_1403F8780(p + 0x600, &q); }

extern u8 vt_sub_1403CB920; extern void A_sub_1403CB920(void*);

extern u8 g_sub_1403F2E00; extern void T_sub_1403F2E00(void*, void*, i32, u32);

extern u8 vt_sub_1403C5E60; extern void A_sub_1403C5E60(void*); extern void B_sub_1403C5E60(void*, void*);

extern u8 g_sub_1403F2E80; extern void T_sub_1403F2E80(void*, void*, i32, u32);



extern void A_sub_1403CC700(void*); extern void T_sub_1403CC700(void*, u32); void sub_1403CC700(void** p) { A_sub_1403CC700(*p); T_sub_1403CC700(*p, 8); }

extern void A_sub_1403D1210(void*, u32); extern void T_sub_1403D1210(void*, u32); void sub_1403D1210(u32 a, u8 b, void* c) { A_sub_1403D1210(c, a << 3); T_sub_1403D1210(c, b); }


extern u8* g_sub_1403E2B90; u32 sub_1403E2B90() { return g_sub_1403E2B90[8]; }

extern u8* g_sub_1403E2CF0; u8* sub_1403E2CF0() { return g_sub_1403E2CF0 + 0x20; }

extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern volatile long g_sub_1403E39C0; long sub_1403E39C0() { return _InterlockedExchangeAdd(&g_sub_1403E39C0, 1); }

extern u8* g_sub_1403E3B10; void sub_1403E3B10(u32 a, u32 b, u8 c) { (*reinterpret_cast<void(***)(void*, u32, u32, u32)>(g_sub_1403E3B10))[0x2b](g_sub_1403E3B10, a, b, c); }





extern u8* g_sub_1403EB690; void sub_1403EB690() { (*reinterpret_cast<void(***)(void*)>(g_sub_1403EB690))[0xa](g_sub_1403EB690); }


extern u8 g1_sub_1403F2D90, g2_sub_1403F2D90; extern void A_sub_1403F2D90(void*, void*, i32, u32); extern void T_sub_1403F2D90(void*, void*, i32, u32); void sub_1403F2D90(u8* p) { for (u64 i = 0; i < *reinterpret_cast<u64*>(p + 8); ++i) A_sub_1403F2D90((*reinterpret_cast<void***>(p))[i], &g1_sub_1403F2D90, -6, 0); T_sub_1403F2D90(*reinterpret_cast<void**>(p), &g2_sub_1403F2D90, -6, 0); }

extern u8 g_sub_1403F7750; extern void T_sub_1403F7750(void*); void sub_1403F7750(u8* p) { if (!p[8]) { u8* c = *reinterpret_cast<u8**>(p + 0x458); (*reinterpret_cast<void(***)(void*)>(c))[0x6e](c); T_sub_1403F7750(&g_sub_1403F7750); } }


void* sub_1403F7D80(u8* p, u8 d) { return *reinterpret_cast<void**>(p + (u64)d * 8 - 0xaf8); }

extern u8 g_sub_1403FD3A0; void sub_1403FD3A0(u8* p, u8* d) { if (g_sub_1403FD3A0) { u8* c = *reinterpret_cast<u8**>(p - 0x6d8); (*reinterpret_cast<void(***)(void*, void*)>(c))[0x32](c, *reinterpret_cast<void**>(d + 0x18)); } }

void sub_1403FF080(u8* p, u8* d) { u8* c = *reinterpret_cast<u8**>(p - 0x6d8); (*reinterpret_cast<void(***)(void*, void*)>(c))[0x36](c, *reinterpret_cast<void**>(d + 0x38)); }

extern void T_sub_1403CE5C0(void*, u8*); void sub_1403CE5C0(u8* p, void* q) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(p); vt[3](p); T_sub_1403CE5C0(q, p); }

void sub_1403CE7A0(u8* p, void* q) { auto vt = *reinterpret_cast<void (*const**)(u8*, void*)>(p); vt[3](p, q); (*reinterpret_cast<void (*const**)(u8*, void*)>(p))[7](p, q); }

extern u8 T_sub_1403CF5C0(u64, u64, i32); u8 sub_1403CF5C0(u64 a, u64 b, i32 c) { if (c < 0) return 0; return T_sub_1403CF5C0(a, b, c); }

extern void A_sub_1403E09A0(u8*, u64, u8*, u64, u32, u32); void sub_1403E09A0(u8* p, u64, u8* q) { A_sub_1403E09A0(q, 0, *reinterpret_cast<u8**>(p + 0x10), *reinterpret_cast<u64*>(p + 0x20), *reinterpret_cast<u16*>(p + 0x1a), *reinterpret_cast<u16*>(p + 0x18)); }

extern u8* h_sub_1403E47A0; u8 sub_1403E47A0(u8* p, u8 d, u64 e) { if (!p) return 0; auto vt = *reinterpret_cast<u8 (*const**)(u8*, u8*, u8, u64)>(h_sub_1403E47A0); return vt[0x268 / 8](h_sub_1403E47A0, p, d, e); }

extern u8* h_sub_1403E55B0; u64 sub_1403E55B0(u8* p, u32 d) { if (!p) return 0; auto vt = *reinterpret_cast<u64 (*const**)(u8*, u8*, u32)>(h_sub_1403E55B0); return vt[0x230 / 8](h_sub_1403E55B0, p, d); }

extern u8* g_sub_1403E55D0; u64 sub_1403E55D0(u8* p) { if (!p) return 0; auto vt = *reinterpret_cast<u64 (*const**)(u8*, u8*)>(g_sub_1403E55D0); return vt[0x238 / 8](g_sub_1403E55D0, p); }

extern u8* g_sub_1403EB660; extern u8 A_sub_1403EB660(); u8 sub_1403EB660() { u8* p = g_sub_1403EB660; return (p ? p[8] : A_sub_1403EB660()) < 2; }

u64* sub_1403F2160(u64* a, u64* b, u64* c) { for (; a != b; ++a, ++c) { u64 t = *c; *c = *a; *a = t; } return c; }

u8* sub_1403F7780(u64, u8* q) { return q ? q - 8 : 0; }

extern u8 g_sub_1403FCC50; void sub_1403FCC50(u8* p, u8* q, u32 r) { if (!g_sub_1403FCC50) return; u8* a = *reinterpret_cast<u8**>(p - 0x6d0); u32 x[4] = { r, r, r, r }; auto vt = *reinterpret_cast<void (*const**)(u8*, u64, u32*)>(a); vt[0x198 / 8](a, *reinterpret_cast<u64*>(q + 0x20), x); }

extern u8 g_sub_1403CB920; extern void A_sub_1403CB920(u8*); u8* sub_1403CB920(u8* p) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<void**>(p) = &g_sub_1403CB920; *reinterpret_cast<u8**>(p + 8) = p + 0x20; *reinterpret_cast<u64*>(p + 0x18) = 0x800000000000000fULL; p[0x20] = 0; A_sub_1403CB920(p); return p; }

extern void A_sub_1403D1650(u8*, u32); void sub_1403D1650(u32 a, u8* b, u8* c) { A_sub_1403D1650(c, (a << 3) | 2); auto vt = *reinterpret_cast<u32 (*const**)(u8*)>(b); u32 r = vt[0x58 / 8](b); A_sub_1403D1650(c, r); auto vt2 = *reinterpret_cast<void (*const**)(u8*, u8*)>(b); vt2[9](b, c); }

extern u8 g_sub_1403C4280; extern void A_sub_1403C4280(u8*); extern void B_sub_1403C4280(u8*, void*); u8* sub_1403C4280(u8* p, void* q) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<void**>(p) = &g_sub_1403C4280; *reinterpret_cast<u8**>(p + 8) = p + 0x20; *reinterpret_cast<u64*>(p + 0x18) = 0x800000000000000fULL; p[0x20] = 0; A_sub_1403C4280(p); B_sub_1403C4280(p, q); return p; }

extern u8 g_sub_1403C5E60; extern void A_sub_1403C5E60(u8*); extern void B_sub_1403C5E60(u8*, void*); u8* sub_1403C5E60(u8* p, void* q) { *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<void**>(p) = &g_sub_1403C5E60; *reinterpret_cast<u8**>(p + 8) = p + 0x20; *reinterpret_cast<u64*>(p + 0x18) = 0x800000000000000fULL; p[0x20] = 0; A_sub_1403C5E60(p); B_sub_1403C5E60(p, q); return p; }

extern u8 g_sub_1403F2E00; extern void T_sub_1403F2E00(u8*, u8*, u32, u32); void sub_1403F2E00(u64* p) { for (u64 i = 0; i < p[0]; ++i) { u8* a = reinterpret_cast<u8*>(p[1]) + i * 0x10; if (*reinterpret_cast<u32*>(a)) { u8* c = *reinterpret_cast<u8**>(a + 8); if (c) { *reinterpret_cast<u64*>(a + 8) = 0; auto vt = *reinterpret_cast<void (*const**)(u8*)>(c); vt[2](c); } } } T_sub_1403F2E00(reinterpret_cast<u8*>(p[1]), &g_sub_1403F2E00, (u32)-6, 0); }

extern u8 g_sub_1403F2E80; extern void T_sub_1403F2E80(u8*, u8*, u32, u32); void sub_1403F2E80(u64* p) { for (u64 i = 0; i < p[0]; ++i) { u8* a = reinterpret_cast<u8*>(p[1]) + i * 0x10; if (*reinterpret_cast<u32*>(a)) { u8* c = *reinterpret_cast<u8**>(a + 8); if (c) { *reinterpret_cast<u64*>(a + 8) = 0; auto vt = *reinterpret_cast<void (*const**)(u8*)>(c); vt[2](c); } } } T_sub_1403F2E80(reinterpret_cast<u8*>(p[1]), &g_sub_1403F2E80, (u32)-6, 0); }

extern u64 A_sub_1403F46E0(u8*); extern void B_sub_1403F46E0(u64, u64, u32); extern void C_sub_1403F46E0(u8*, u8*, u32); void sub_1403F46E0(u8* p, u8* q, u64 r, u32 s, u32 t) { u8* a = p - 0xb18; if (!s) s = *reinterpret_cast<u32*>(q); B_sub_1403F46E0(A_sub_1403F46E0(a) + t, r, s); C_sub_1403F46E0(a, q, s); q[6] = 1; }

extern u8* g_sub_1403E2B10; extern u32 A_sub_1403E2B10(u64); void sub_1403E2B10(u64 a, u16 b, u64 c) { u8* p = *reinterpret_cast<u8**>(g_sub_1403E2B10); auto fn = *reinterpret_cast<void (**)(u8*, u32, u32, u64)>(p + 0x278); u32 r = A_sub_1403E2B10(a); fn(g_sub_1403E2B10, r, b, c); }

extern void A_sub_1403EAB00(u8*); extern void B_sub_1403EAB00(u8*); extern void C_sub_1403EAB00(u8*); extern u8 g_sub_1403EAB00; extern void D_sub_1403EAB00(u64, u8*, u32, u32); extern void E_sub_1403EAB00(u8*, u32); u8* sub_1403EAB00(u8* p, u32 d) { A_sub_1403EAB00(p + 0x438); B_sub_1403EAB00(p + 0x420); C_sub_1403EAB00(p + 0x3f8); if (*reinterpret_cast<long long*>(p + 0x38) >= 0) D_sub_1403EAB00(*reinterpret_cast<u64*>(p + 0x28), &g_sub_1403EAB00, (u32)-6, 0); if (d & 1) E_sub_1403EAB00(p, 0x448); return p; }

extern u8 g_sub_1403F2F00; extern void A_sub_1403F2F00(u64, u8*, u32, u32); void sub_1403F2F00(u64* p) { for (u64 i = 0; i < p[0]; ++i) { u8* a = reinterpret_cast<u8*>(p[1]) + i * 0x10; if (*reinterpret_cast<u64*>(a) - 1 <= (u64)-3) { u8* c = *reinterpret_cast<u8**>(a + 8); if (c) { *reinterpret_cast<u64*>(a + 8) = 0; (*reinterpret_cast<void (*const**)(u8*)>(c))[2](c); } } } A_sub_1403F2F00(p[1], &g_sub_1403F2F00, (u32)-6, 0); }

extern u8 g_sub_1403F3390; extern void A_sub_1403F3390(u64, u8*, u32, u32); void sub_1403F3390(u64* p) { u8** a = reinterpret_cast<u8**>(p[0]); u8** end = a + p[1]; for (; a != end; ++a) { u8* c = *a; if (c) { *a = nullptr; (*reinterpret_cast<void (*const**)(u8*)>(c))[2](c); } } if (static_cast<long long>(p[2]) >= 0) { A_sub_1403F3390(p[0], &g_sub_1403F3390, (u32)-6, 0); p[0] = 0; } }

} // namespace wow
