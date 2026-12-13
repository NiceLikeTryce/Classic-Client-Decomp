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

void F1_sub_1403E09A0(u64, u64, u64, u64, u32, u32);
void sub_1403E09A0(u8* c, u64 d, u64 r8) {
    F1_sub_1403E09A0(r8, d, *(u64*)(c + 0x10), *(u64*)(c + 0x20), *(u16*)(c + 0x1a), *(u16*)(c + 0x18));
}

extern u8 g_rip_142BE45A0;
u64 F_140209E60_sub_1403C162D(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403C162D(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403C162D(u64, u64, u64, u64);
extern u8 g_rip_142CB0008;
u64 F_140209E60_sub_1403C2F10(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403C2F10(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403C2F10(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403C44A0(u64, u64, u64, u64);
u64 F_1B43DF54A_sub_1403C4D40(u64, u64, u64, u64);
extern u8 g_rip_1426AAD78;
extern u8 g_rip_142CAFF70;
u64 F_140209E60_sub_1403C5FB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403C5FB0(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403C5FB0(u64, u64, u64, u64);
extern u8 g_rip_1403C8280;
extern u8 g_rip_142CAFF68;
u64 F_1403C8010_sub_1403C8250(u64, u64, u64, u64);
u64 F_1403CD170_sub_1403C8250(u64, u64, u64, u64);
extern u8 g_rip_1426AAFF8;
extern u8 g_rip_142CAFF98;
u64 F_140209E60_sub_1403C8410(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403C8410(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403C8410(u64, u64, u64, u64);
u64 F_140209E60_sub_1403C8439(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403C8439(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403C8439(u64, u64, u64, u64);
u64 F_140209E60_sub_1403C8770(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403C8770(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403C8770(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403CA550(u64, u64, u64, u64);
u64 F_1403D1650_sub_1403CA550(u64, u64, u64, u64);
u64 F_141FE9B6C_sub_1403CA550(u64, u64, u64, u64);
extern u8 g_rip_1426AB100;
u64 F_1403D0580_sub_1403CB660(u64, u64, u64, u64);
extern u8 g_rip_1426AB338;
u64 F_140209E60_sub_1403CB970(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403CB970(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403CB970(u64, u64, u64, u64);
u64 F_1403CECE0_sub_1403CBFD0(u64, u64, u64, u64);
u64 F_1403D1B40_sub_1403CBFD0(u64, u64, u64, u64);
extern u8 g_rip_1426AB8E0;
u64 F_140204510_sub_1403CC500(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1403CC500(u64, u64, u64, u64);
u64 F_14050F58C_sub_1403CC500(u64, u64, u64, u64);
extern u8 g_rip_1403CCED0;
extern u8 g_rip_1426A9378;
extern u8 g_rip_1426A9388;
extern u8 g_rip_142CB0020;
extern u8 g_rip_142CB0050;
extern u8 g_rip_142CB0058;
u64 F_1403D09B0_sub_1403CC570(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403CC570(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403CC570(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1403CC690(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403CC690(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403CC690(u64, u64, u64, u64);
extern u8 g_rip_142B7DF48;
u64 F_14051B51C_sub_1403CC7C0(u64, u64, u64, u64);
extern u8 g_rip_1425F4B20;
u64 F_140366370_sub_1403CC8C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403CC8C0(u64, u64, u64, u64);
extern u8 g_rip_1425FE048;
u64 F_1404FEE30_sub_1403CCB4C(u64, u64, u64, u64);
extern u8 g_rip_1426AB780;
u64 F_1401FFE90_sub_1403CD817(u64, u64, u64, u64);
u64 F_1403CD9B0_sub_1403CD817(u64, u64, u64, u64);
u64 F_1401FE710_sub_1403CDCC0(u64, u64, u64, u64);
u64 F_1403CDDB0_sub_1403CDCC0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1403CDCC0(u64, u64, u64, u64);
u64 F_1403CEC40_sub_1403CE770(u64, u64, u64, u64);
u64 F_1403CED50_sub_1403CE770(u64, u64, u64, u64);
u64 F_1403CDDB0_sub_1403CEA10(u64, u64, u64, u64);
u64 F_1403D0AE5_sub_1403D0AC0(u64, u64, u64, u64);
extern u8 g_rip_1426AC030;
extern u8 g_rip_1426AC0A8;
u64 F_1403CC540_sub_1403D1260(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403D1260(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403D1260(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403D1260(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403D1260(u64, u64, u64, u64);
u64 F_1403D06C0_sub_1403D1260(u64, u64, u64, u64);
u64 F_1403CC540_sub_1403D1300(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403D1300(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403D1300(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403D1300(u64, u64, u64, u64);
u64 F_1403D0400_sub_1403D1300(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403D1300(u64, u64, u64, u64);
u64 F_1403D06C0_sub_1403D1300(u64, u64, u64, u64);
u64 F_1403D06C0_sub_1403D1520(u64, u64, u64, u64);
u64 F_1403D06C0_sub_1403D1560(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403D1810(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403D1810(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403D1810(u64, u64, u64, u64);
u64 F_1403D06C0_sub_1403D1810(u64, u64, u64, u64);
u64 F_1403CC540_sub_1403D1860(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403D1860(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403D1860(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403D1860(u64, u64, u64, u64);
u64 F_1403D0400_sub_1403D1860(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403D1860(u64, u64, u64, u64);
u64 F_1403D06C0_sub_1403D1860(u64, u64, u64, u64);
extern u8 g_rip_1426AC1D0;
u64 F_14020A000_sub_1403D1AA0(u64, u64, u64, u64);
u64 F_1403D2D60_sub_1403D1AA0(u64, u64, u64, u64);
u64 F_140209E60_sub_1403D1B70(u64, u64, u64, u64);
u64 F_140209E60_sub_1403D1BB0(u64, u64, u64, u64);
extern u8 g_rip_1426AC358;
u64 F_1403CC540_sub_1403D20E0(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403D20E0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403D20E0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403D20E0(u64, u64, u64, u64);
extern u8 g_rip_1426AC230;
extern u8 g_rip_1426AC3C8;
u64 F_1403CC540_sub_1403D2400(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403D2400(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403D2400(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403D2400(u64, u64, u64, u64);
u64 F_1403D2BC0_sub_1403D2400(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1403D2C90(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403D2C90(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403D2C90(u64, u64, u64, u64);
u64 F_1404FF610_sub_1403D2C90(u64, u64, u64, u64);
extern u8 g_rip_1426AC580;
extern u8 g_rip_1426AC600;
u64 F_1403CC540_sub_1403D2D80(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403D2D80(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403D2D80(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403D2D80(u64, u64, u64, u64);
u64 F_1403D8C10_sub_1403D78C8(u64, u64, u64, u64);
u64 F_1403DFA50_sub_1403DC2D0(u64, u64, u64, u64);
u64 F_140536754_sub_1403DC2D0(u64, u64, u64, u64);
u64 F_14053B16C_sub_1403DC2D0(u64, u64, u64, u64);
extern u8 g_rip_1425D0390;
extern u8 g_rip_1426B0100;
u64 F_1404FED80_sub_1403DDC60(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1403DE270(u64, u64, u64, u64);
u64 F_140539424_sub_1403DE270(u64, u64, u64, u64);
u64 F_14053AD08_sub_1403DE270(u64, u64, u64, u64);
u64 F_1403DF2E0_sub_1403DE550(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403DE550(u64, u64, u64, u64);
extern u8 g_rip_142B7DF68;
extern u8 g_rip_142CB0070;
u64 F_1403DF2E0_sub_1403DE580(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403DE580(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1426B01D8;
extern u8 g_rip_1426B01E8;
extern u8 g_rip_1426B01F8;
extern u8 g_rip_1426B0208;
extern u8 g_rip_1426B0218;
extern u8 g_rip_1426B0228;
extern u8 g_rip_1426B0238;
u64 F_1403DDD80_sub_1403DF350(u64, u64, u64, u64);
extern u8 g_rip_1426B1438;
u64 F_140216650_sub_1403E0950(u64, u64, u64, u64);
extern u8 g_rip_1425D0320;
extern u8 g_rip_142CB20D0;
extern u8 g_rip_1403E0730;
extern u8 g_rip_1425E1615;
extern u8 g_rip_1425E52CC;
extern u8 g_rip_1425E5B6C;
extern u8 g_rip_1426B0588;
u64 F_1406CCE40_sub_1403E4C00(u64, u64, u64, u64);
extern u8 g_rip_1426B0FD0;
extern u8 g_rip_142CB72F0;
extern u8 g_rip_142CB72F8;
extern u8 g_rip_142CB7370;
u64 F_1403E3B30_sub_1403E5250(u64, u64, u64, u64);
u64 F_1404DD1A0_sub_1403E5250(u64, u64, u64, u64);
u64 F_1404DD220_sub_1403E5250(u64, u64, u64, u64);
u64 F_1404E0AC0_sub_1403E5250(u64, u64, u64, u64);
extern u8 g_rip_1426B1020;
u64 F_140209E60_sub_1403E54F0(u64, u64, u64, u64);
u64 F_1403E3B30_sub_1403E54F0(u64, u64, u64, u64);
u64 F_1404DD0D0_sub_1403E54F0(u64, u64, u64, u64);
u64 F_1404DD220_sub_1403E54F0(u64, u64, u64, u64);
u64 F_1404E0AC0_sub_1403E54F0(u64, u64, u64, u64);
u64 F_1403E29B0_sub_1403E8F50(u64, u64, u64, u64);
u64 F_1403E29B0_sub_1403E9340(u64, u64, u64, u64);
u64 F_1403E99F0_sub_1403E95A0(u64, u64, u64, u64);
extern u8 g_rip_142B81160;
extern u8 g_rip_142BE8230;
u64 F_14020ACA0_sub_1403EA700(u64, u64, u64, u64);
u64 F_1404E0920_sub_1403EA700(u64, u64, u64, u64);
extern u8 g_rip_1403EB6A0;
u64 F_1403E9500_sub_1403EABF0(u64, u64, u64, u64);
u64 F_1403EFDB0_sub_1403EABF0(u64, u64, u64, u64);
extern u8 g_rip_142CB7460;
u64 F_1404E0940_sub_1403EAE00(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403EAE80(u64, u64, u64, u64);
u64 F_1403ECA60_sub_1403EB1D0(u64, u64, u64, u64);
u64 F_1404DF230_sub_1403EB1D0(u64, u64, u64, u64);
extern u8 g_rip_1426B2470;
extern u8 g_rip_142BE82D0;
u64 F_14020ACA0_sub_1403ED13A(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403ED13A(u64, u64, u64, u64);
extern u8 g_rip_142BE8780;
u64 F_14020AD90_sub_1403F3030(u64, u64, u64, u64);
extern u8 g_rip_142BE8918;
u64 F_14020AD90_sub_1403F3300(u64, u64, u64, u64);
u64 F_1403EAB90_sub_1403F5E80(u64, u64, u64, u64);
extern u8 g_rip_142CB2109;
u64 F_1403EB190_sub_1403F5F50(u64, u64, u64, u64);
extern u8 g_rip_1426B4E30;
extern u8 g_rip_142CB20C0;
u64 F_1403EAC60_sub_1403FDA20(u64, u64, u64, u64);
u64 F_1401FE120_sub_1403FEDB1(u64, u64, u64, u64);
u64 F_140209E60_sub_1403FEDB1(u64, u64, u64, u64);
extern u8 g_rip_1403F02D0;
extern u8 g_rip_142CB2CD0;
u64 F_14020AD90_sub_1403FF190(u64, u64, u64, u64);
u64 F_140228450_sub_1403FF190(u64, u64, u64, u64);
u64 F_1403EB230_sub_1403FF190(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1403FF190(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1403FF190(u64, u64, u64, u64);
extern u8 g_rip_1426B4810;
u64 F_1403EF360_sub_1403FF700(u64, u64, u64, u64);

u64 sub_1403C0E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1403C1067(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x40) = (u16)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x48));
    *(u16*)(rdi + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    *(u16*)(rdx + 0x48) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x60));
    *(u16*)(rdi + 0x60) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rdx + 0x60) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rdi + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x58));
    return rax;
}

u64 sub_1403C162D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_1403C1645;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C162D(rcx, rdx, r8, r9);
    L_1403C1645:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C162D(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C1670;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C162D(rcx, rdx, r8, r9);
    L_1403C1670:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403C162D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C2F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140209E60_sub_1403C2F10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    rdi = (u64)(*(u16*)(rbx + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C2F5B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C2F5B;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C2F47;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C2F10(rcx, rdx, r8, r9);
    L_1403C2F47:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C2F10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403C2F5B:;
    rdi = (u64)(*(u16*)(rbx + 0x50));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C2F93;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C2F93;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C2F86;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C2F10(rcx, rdx, r8, r9);
    L_1403C2F86:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C2F10(rcx, rdx, r8, r9);
    L_1403C2F93:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C2FB1;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C2F10(rcx, rdx, r8, r9);
    L_1403C2FB1:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403C2F10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C44A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403C44A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C4D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1B43DF54A_sub_1403C4D40(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0x835c478bULL)));
    zf = ((u32)((((u32)(rax)) | (0x835c478bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x835c478bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) ^ ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(r8)) ^ ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(r8)) ^ ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x5c) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C4D6B;
    rax = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x60) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x30));
    L_1403C4D6B:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403C5FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426AAD78));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C600D;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C600D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C5FF9;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C5FB0(rcx, rdx, r8, r9);
    L_1403C5FF9:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C5FB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403C600D:;
    rdi = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C604C;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C604C;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C6038;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C5FB0(rcx, rdx, r8, r9);
    L_1403C6038:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C5FB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403C604C:;
    rdi = (u64)(*(u16*)(rbx + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C6084;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C6084;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C6077;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C5FB0(rcx, rdx, r8, r9);
    L_1403C6077:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C5FB0(rcx, rdx, r8, r9);
    L_1403C6084:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_142CAFF70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C60B6;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C60A0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C60A0:;
    rcx = (u64)(*(u16*)(rbx + 0x80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C60B6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C60B6:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C60D4;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C5FB0(rcx, rdx, r8, r9);
    L_1403C60D4:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403C5FB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C7B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(rcx);
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    *(u16*)(rbx + 0x68) = (u16)(rcx);
    *(u16*)(rbx + 0x70) = (u16)(rcx);
    *(u16*)(rbx + 0x78) = (u16)(rcx);
    *(u16*)(rbx + 0x80) = (u16)(rcx);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403C8250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1403C825E;
    rax = F_1403C8010_sub_1403C8250(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CAFF68));
    L_1403C825E:;
    rcx = (u64)((u64)(&g_rip_1403C8280));
    *(u16*)(rbx + 0x80) = (u16)(rax);
    rax = F_1403CD170_sub_1403C8250(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C8410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426AAFF8));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C846D;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C846D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C8459;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C8410(rcx, rdx, r8, r9);
    L_1403C8459:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C8410(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403C846D:;
    rdi = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C84AC;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C84AC;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C8498;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C8410(rcx, rdx, r8, r9);
    L_1403C8498:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C8410(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403C84AC:;
    rdi = (u64)(*(u16*)(rbx + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C84E4;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C84E4;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C84D7;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C8410(rcx, rdx, r8, r9);
    L_1403C84D7:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C8410(rcx, rdx, r8, r9);
    L_1403C84E4:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_142CAFF98)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C8545;
    rcx = (u64)(*(u16*)(rbx + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C8503;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C8503:;
    rcx = (u64)(*(u16*)(rbx + 0xa0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C8519;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C8519:;
    rcx = (u64)(*(u16*)(rbx + 0xa8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C852F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C852F:;
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C8545;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C8545:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C8563;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C8410(rcx, rdx, r8, r9);
    L_1403C8563:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403C8410(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C8439(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rcx + rsi + 0x48));
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C8459;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C8439(rcx, rdx, r8, r9);
    L_1403C8459:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C8439(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    rdi = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C84AC;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C84AC;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C8498;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C8439(rcx, rdx, r8, r9);
    L_1403C8498:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C8439(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403C84AC:;
    rdi = (u64)(*(u16*)(rbx + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C84E4;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C84E4;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C84D7;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C8439(rcx, rdx, r8, r9);
    L_1403C84D7:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403C8439(rcx, rdx, r8, r9);
    L_1403C84E4:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_142CAFF98)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403C8545;
    rcx = (u64)(*(u16*)(rbx + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C8503;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C8503:;
    rcx = (u64)(*(u16*)(rbx + 0xa0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C8519;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C8519:;
    rcx = (u64)(*(u16*)(rbx + 0xa8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C852F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C852F:;
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C8545;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403C8545:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403C8563;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C8439(rcx, rdx, r8, r9);
    L_1403C8563:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403C8439(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C85C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426AAFF8));
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    return rax;
}

u64 sub_1403C8770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C8770(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1403CDCB0_sub_1403C8770(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C87A2;
    rdx = (u64)(u32)(0x48ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1403C8770(rcx, rdx, r8, r9);
    L_1403C87A2:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CA550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_141FE9B6C_sub_1403CA550(rcx, rdx, r8, r9);
    if (zf) goto L_1403CA580;
    rdx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CA573;
    rax = (u64)(*(u16*)(&g_rip_142CAFF98));
    rdx = (u64)(*(u16*)(rax + 0xb0));
    L_1403CA573:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xc8ULL);
    rax = F_1403D1650_sub_1403CA550(rcx, rdx, r8, r9);
    L_1403CA580:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403CA550(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CADF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) & (*(u16*)(rax))));
    zf = ((u64)(((r8) & (*(u16*)(rax)))) == 0); sf = ((u64)(((r8) & (*(u16*)(rax)))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rax*8 - 0x46bec28c) = (u8)(((*(u8*)(rax + rax*8 - 0x46bec28c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax*8 - 0x46bec28c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax*8 - 0x46bec28c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x4c000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x4c000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x4c000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1426AB100));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x22);
    return rax;
}

u64 sub_1403CB660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403CB660(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CB970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426AB338));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403CB9C3;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CB9C3;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403CB9B6;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403CB970(rcx, rdx, r8, r9);
    L_1403CB9B6:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403CB970(rcx, rdx, r8, r9);
    L_1403CB9C3:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403CB9E1;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403CB970(rcx, rdx, r8, r9);
    L_1403CB9E1:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403CB970(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CBFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CECE0_sub_1403CBFD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403D1B40_sub_1403CBFD0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CC500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rdx = (u64)((u64)(&g_rip_1426AB8E0));
    rcx = (u64)(rax);
    rax = F_140204510_sub_1403CC500(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(2ULL);
    rax = F_14050EF1C_sub_1403CC500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14050F58C_sub_1403CC500(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CC570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CB0020));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403CC5C4;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CCED0));
    rcx = (u64)((u64)(&g_rip_142CB0020));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1403CC570(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426A9378));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_1403CC5C4:;
    rbx = (u64)(*(u16*)(&g_rip_142CB0058));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_1404E0910_sub_1403CC570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_142CB0050) = (u16)((*(u16*)(&g_rip_142CB0050)) + 1); zf = ((u16)(*(u16*)(&g_rip_142CB0050)) == 0);
    rax = F_1404E0940_sub_1403CC570(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CC5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CC690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CB0020));
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403CC6DD;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CCED0));
    rcx = (u64)((u64)(&g_rip_142CB0020));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1403CC690(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426A9378));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_1403CC6DD:;
    rbx = (u64)(*(u16*)(&g_rip_142CB0058));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_1404E0910_sub_1403CC690(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_142CB0050) = (u16)((*(u16*)(&g_rip_142CB0050)) - 1); zf = ((u16)(*(u16*)(&g_rip_142CB0050)) == 0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1403CC690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CC7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    if (!zf) goto L_1403CC7DB;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x10));
    r9 = (u64)(rsi + 0x18);
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(u32)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B7DF48)))(rcx, rdx, r8, r9);
    L_1403CC7DB:;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x58));
    if (zf) goto L_1403CC7EA;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1403CC7EA:;
    rax = F_14051B51C_sub_1403CC7C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CC8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x48c80348ULL)));
    zf = ((u32)((((u32)(rax)) | (0x48c80348ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x48c80348ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rsp + 0x20);
    rax = F_1404FEE30_sub_1403CC8C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x18));
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    *(u8*)(rsi + rax) = (u8)(0ULL);
    rax = (u64)(r14);
    *(u16*)(r14 + 0x20) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (1ULL)));
    zf = ((u8)((((u8)(rax)) << (1ULL))) == 0); sf = ((u8)((((u8)(rax)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rbp + 9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_1425F4B20));
    r9 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0x80ULL);
    rax = F_140366370_sub_1403CC8C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CCB4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403CCB60;
    rdx = (u64)(rcx + rbp);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1403CCB4C(rcx, rdx, r8, r9);
    goto L_1403CCB6D;
    L_1403CCB60:;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rax = F_1404FEE30_sub_1403CCB4C(rcx, rdx, r8, r9);
    L_1403CCB6D:;
    rax = (u64)(*(u16*)(r14 + 0x18));
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    *(u8*)(rsi + rax) = (u8)(0ULL);
    rax = (u64)(r14);
    *(u16*)(r14 + 0x20) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rbx + 0x295f9b3))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rbx + 0x295f9b3)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rbx + 0x295f9b3)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_1425FE048));
    return rax;
}

u64 sub_1403CD817(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426AB780));
    rcx = (u64)(rsp + 0x78);
    rax = F_1401FFE90_sub_1403CD817(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x1e9bf1ULL);
    rcx = (u64)(rbp + 0x20);
    rax = F_1403CD9B0_sub_1403CD817(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x78);
    r8 = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1403CDCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    r14 = (u64)(rcx);
    rbp = (u64)((long long)(short)(*(u16*)(rdx + 8)));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    r15 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(u32)(r15 + rbp);
    rdi = (u64)((long long)(i32)((u32)(r8)));
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403CDD06;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rdx);
    goto L_1403CDD45;
    L_1403CDD06:;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rcx = (u64)(rbx);
    rsi = (u64)(rdi);
    rsi = (u64)(((rsi) - (rdx)));
    zf = ((u64)(rsi) == (u64)(rdx)); cf = ((u64)(rsi) < (u64)(rdx)); sf = ((u64)(((rsi) - (rdx))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_1403CDCC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CDD32;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsi);
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_1403CDCC0(rcx, rdx, r8, r9);
    L_1403CDD32:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rdi);
    L_1403CDD45:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CDD4E;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403CDD51;
    L_1403CDD4E:;
    rax = (u64)(*(u16*)(rbx));
    L_1403CDD51:;
    rdi = (u64)(rax + rbp);
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) - (rdi)));
    zf = ((u64)(rdx) == (u64)(rdi)); cf = ((u64)(rdx) < (u64)(rdi)); sf = ((u64)(((rdx) - (rdi))) >> (63)) & 1; of = 0;
    rbx = (u64)(rax);
    { u64 _a = (u64)(rdx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403CDD8C;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x40)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_1403CDDB0_sub_1403CDCC0(rcx, rdx, r8, r9);
    L_1403CDD8C:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CE770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_1403CED50_sub_1403CE770(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CE781;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1403CE783;
    L_1403CE781:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403CE783:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CEC40_sub_1403CE770(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CEA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1403CDDB0_sub_1403CEA10(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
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

u64 sub_1403CEBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x18) = (u8)((u8)(rsi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CEC22;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x14) = (u16)(((*(u16*)(rbx + 0x14)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x14)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x14)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403CEC22:;
    *(u16*)(rbx + 8) = (u16)(rsi);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CED70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x30));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403CED81;
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
    L_1403CED81:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x2c));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 0x18))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 0x18))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 0x18))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 0x18)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rcx + 0x10))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CEDB4;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CEDB4;
    *(u8*)(rbx + 0x19) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403CEDB4:;
    *(u8*)(rbx + 0x19) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CF46C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403CF5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_1403CFB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(rax + 0x7ff);
    r9 = (u64)(u32)((((u32)(r9)) << (0x15ULL)));
    zf = ((u32)((((u32)(r9)) << (0x15ULL))) == 0); sf = ((u32)((((u32)(r9)) << (0x15ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403CFBAD;
    r8 = (u64)(u32)(*(u8*)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) + (0xf0000000ULL)));
    zf = ((u32)((((u32)(r9)) + (0xf0000000ULL))) == 0); sf = ((u32)((((u32)(r9)) + (0xf0000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403CFBAD;
    rcx = (u64)(u32)(*(u8*)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) + ((u64)(long long)(-0x80LL))));
    zf = ((u32)((((u32)(r8)) + ((u64)(long long)(-0x80LL)))) == 0); sf = ((u32)((((u32)(r8)) + ((u64)(long long)(-0x80LL)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)((((u32)(rax)) << (7ULL)));
    zf = ((u32)((((u32)(rax)) << (7ULL))) == 0); sf = ((u32)((((u32)(rax)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403CFBAD;
    rcx = (u64)(u32)(*(u8*)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) + (0xffffc000ULL)));
    zf = ((u32)((((u32)(r8)) + (0xffffc000ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0xffffc000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)((((u32)(rax)) << (0xeULL)));
    zf = ((u32)((((u32)(rax)) << (0xeULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403CFBAD;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)(u32)(rax + 0x7ff);
    r8 = (u64)(u32)((((u32)(r8)) << (0x15ULL)));
    zf = ((u32)((((u32)(r8)) << (0x15ULL))) == 0); sf = ((u32)((((u32)(r8)) << (0x15ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403CFBAD;
    r11 = (u64)(u32)(*(u8*)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) + (0xf0000000ULL)));
    zf = ((u32)((((u32)(r8)) + (0xf0000000ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0xf0000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403CFBAD;
    rcx = (u64)(u32)(*(u8*)(rdx));
    r11 = (u64)(u32)((((u32)(r11)) + ((u64)(long long)(-0x80LL))));
    zf = ((u32)((((u32)(r11)) + ((u64)(long long)(-0x80LL)))) == 0); sf = ((u32)((((u32)(r11)) + ((u64)(long long)(-0x80LL)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)((((u32)(rax)) << (7ULL)));
    zf = ((u32)((((u32)(rax)) << (7ULL))) == 0); sf = ((u32)((((u32)(rax)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403CFBAD;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403CFBAD:;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(r10 + 8) = (u16)(((*(u16*)(r10 + 8)) + (rax)));
    zf = ((u16)(((*(u16*)(r10 + 8)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r10 + 8)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u32)(r11));
    rcx = (u64)(((rcx) << (0x1cULL)));
    zf = ((u64)(((rcx) << (0x1cULL))) == 0); sf = ((u64)(((rcx) << (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(((rcx) << (0x1cULL)));
    zf = ((u64)(((rcx) << (0x1cULL))) == 0); sf = ((u64)(((rcx) << (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403D0600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403D0A12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403D0AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    return F_1403D0AE5_sub_1403D0AC0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_1403D1260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rcx*8);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) | (2ULL)));
    zf = ((u32)((((u32)(rdx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rdi = (u64)(r8);
    rax = F_1403D06C0_sub_1403D1260(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1403D12C2;
    r9 = (u64)(u32)(0x189ULL);
    r8 = (u64)((u64)(&g_rip_1426AC030));
    rdx = (u64)(u32)(rsi + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_1403D1260(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426AC0A8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403D1260(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1403D1260(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(1ULL);
    L_1403D12C2:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D12D2;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403D1260(rcx, rdx, r8, r9);
    L_1403D12D2:;
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1403D06C0_sub_1403D1260(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403D1260(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403D1300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rcx*8);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) | (2ULL)));
    zf = ((u32)((((u32)(rdx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rbx = (u64)(r8);
    rax = F_1403D06C0_sub_1403D1300(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1403D1372;
    r9 = (u64)(u32)(0x191ULL);
    r8 = (u64)((u64)(&g_rip_1426AC030));
    rdx = (u64)(u32)(rsi + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_1403D1300(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426AC0A8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403D1300(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1403D1300(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(1ULL);
    L_1403D1372:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D1382;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403D1300(rcx, rdx, r8, r9);
    L_1403D1382:;
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_1403D06C0_sub_1403D1300(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rdi));
    if (zf) goto L_1403D13B4;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0400_sub_1403D1300(rcx, rdx, r8, r9);
    L_1403D13B4:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403D1300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403D1520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(rcx*8);
    rbx = (u64)(rdx);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r8);
    rdx = (u64)(u32)((((u32)(rdx)) | (3ULL)));
    zf = ((u32)((((u32)(rdx)) | (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8);
    rax = F_1403D06C0_sub_1403D1520(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1403D1560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D06C0_sub_1403D1560(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403D1810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1403D1810(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D1832;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403D1810(rcx, rdx, r8, r9);
    L_1403D1832:;
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1403D06C0_sub_1403D1810(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403D1810(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403D1860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rcx*8);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) | (2ULL)));
    zf = ((u32)((((u32)(rdx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rbx = (u64)(r8);
    rax = F_1403D06C0_sub_1403D1860(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1403D18D2;
    r9 = (u64)(u32)(0x182ULL);
    r8 = (u64)((u64)(&g_rip_1426AC030));
    rdx = (u64)(u32)(rsi + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_1403D1860(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426AC0A8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403D1860(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1403D1860(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(1ULL);
    L_1403D18D2:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D18E2;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403D1860(rcx, rdx, r8, r9);
    L_1403D18E2:;
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_1403D06C0_sub_1403D1860(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rdi));
    if (zf) goto L_1403D1914;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0400_sub_1403D1860(rcx, rdx, r8, r9);
    L_1403D1914:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403D1860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403D1AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((u64)(&g_rip_1426AC1D0));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    if (zf) goto L_1403D1ACC;
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D1ACC;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403D1ACC:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_14020A000_sub_1403D1AA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D2D60_sub_1403D1AA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403D1B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x17) = (u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403D1B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx - 0x46) = (u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403D1B70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403D1BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx - 0x46) = (u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403D1BB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403D20E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | (4ULL)));
    zf = ((u32)((((u32)(rbx)) | (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_1403D20E0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426AC358));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403D20E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC730_sub_1403D20E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D211B;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403D20E0(rcx, rdx, r8, r9);
    L_1403D211B:;
    *(u16*)(rdi + 0x18) = (u16)(((*(u16*)(rdi + 0x18)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rdi + 0x18)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rdi + 0x18)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rdi + 0x18)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    return rax;
}

u64 sub_1403D221B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x414979f6) = (u16)((*(u16*)(rbp + 0x414979f6)) + 1); zf = ((u16)(*(u16*)(rbp + 0x414979f6)) == 0);
    return rax;
}

u64 sub_1403D2400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0xbcULL);
    r8 = (u64)((u64)(&g_rip_1426AC230));
    rdx = (u64)(u32)(rbx + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_1403D2400(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426AC358));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403D2400(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC730_sub_1403D2400(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D244C;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403D2400(rcx, rdx, r8, r9);
    L_1403D244C:;
    rax = (u64)(*(u16*)(rsi + 8));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1403D2491;
    r9 = (u64)(u32)(0xbdULL);
    r8 = (u64)((u64)(&g_rip_1426AC230));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsp + 0x20);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_1403D2400(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426AC3C8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403D2400(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC730_sub_1403D2400(rcx, rdx, r8, r9);
    L_1403D2491:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D24A0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403D2400(rcx, rdx, r8, r9);
    L_1403D24A0:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(((rdx) - (rdi)));
    zf = ((u64)(rdx) == (u64)(rdi)); cf = ((u64)(rdx) < (u64)(rdi)); sf = ((u64)(((rdx) - (rdi))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D2BC0_sub_1403D2400(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403D2BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xd676811bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403D2BE8;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rdx + rax) = (u8)(0ULL);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403D2BE8:;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rbp = (u64)(rdi);
    return rax;
}

u64 sub_1403D2C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142BE45A0));
    rax = F_14020ACA0_sub_1403D2C90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    r8 = (u64)(((r8) + (1ULL)));
    zf = ((u64)(((r8) + (1ULL))) == 0); sf = ((u64)(((r8) + (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1403D2CB3;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_1403D2C90(rcx, rdx, r8, r9);
    L_1403D2CB3:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403D2CD6;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403D2C90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_1403D2CD6:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rsi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    goto L_1403D2CE5;
    rsi = (u64)(*(u16*)(rbx));
    L_1403D2CE5:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D2D03;
    rcx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rbp);
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_1403D2C90(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx));
    L_1403D2D03:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rsi + rdi) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 8) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403D2D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x31ULL);
    r8 = (u64)((u64)(&g_rip_1426AC580));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(r9 - 0x2e);
    rax = F_1403CC540_sub_1403D2D80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426AC600));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403D2D80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x88);
    rax = F_1403CC730_sub_1403D2D80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403D2D80(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1403D4F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D4F81;
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403D4F81;
    { u16 _a = (u16)(*(u16*)(rcx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403D4F81;
    rdx = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D4F81;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403D4F81;
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)(rcx - 0x3f34);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1403D4F81;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x3f43ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403D4F56;
    rax = (u64)(u32)(*(u16*)(rdx + 0x1be4));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x50));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    L_1403D4F56:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x3f4cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403D4F73;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x1be8));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1be4));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 0x50))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 0x50))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 0x50))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 0x50)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    L_1403D4F73:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x1be4));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    L_1403D4F81:;
    rax = (u64)(u32)(0xffff0000ULL);
    return rax;
}

u64 sub_1403D5510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D5556;
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403D5556;
    { u16 _a = (u16)(*(u16*)(rcx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403D5556;
    rdx = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D5556;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403D5556;
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(u32)(rcx - 0x3f34);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1403D5556;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x3f41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403D5553;
    { u16 _a = (u16)(*(u16*)(rdx + 0x4c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403D5553;
    rax = (u64)(u32)(1ULL);
    return rax;
    L_1403D5553:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1403D5556:;
    rax = (u64)(u32)(0xfffffffeULL);
    return rax;
    return rax;
}

u64 sub_1403D5770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403D76F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + rcx*2);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x16e8) = (u16)(rcx);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1403D78C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xa) = (u16)(((*(u16*)(rbp + 0xa)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0xa)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0xa)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1403D8C10_sub_1403D78C8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403DC2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x230ULL)));
    zf = ((u64)(rsp) == (u64)(0x230ULL)); cf = ((u64)(rsp) < (u64)(0x230ULL)); sf = ((u64)(((rsp) - (0x230ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(0x104ULL);
    rdx = (u64)(rsp + 0x20);
    rax = F_1403DFA50_sub_1403DC2D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1403DC308;
    rax = F_140536754_sub_1403DC2D0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x26ULL);
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x230ULL)));
    zf = ((u64)(((rsp) + (0x230ULL))) == 0); sf = ((u64)(((rsp) + (0x230ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403DC308:;
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x240) = (u16)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14053B16C_sub_1403DC2D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1403DC810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0390)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rsp = (u64)(((rsp) + (0x238ULL)));
    zf = ((u64)(((rsp) + (0x238ULL))) == 0); sf = ((u64)(((rsp) + (0x238ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1403DC830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1403DCFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1403DD121(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403DDC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(r10 + 0x18));
    rcx = (u64)(rax);
    *(u16*)(r10 + 8) = (u16)(0ULL);
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    *(u16*)(r10 + 0x20) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403DDC32;
    *(u8*)(r8 + rcx) = (u8)(0ULL);
    goto L_1403DDC42;
    L_1403DDC32:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DDC42;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DDC42;
    *(u8*)(r8 + r9 - 1) = (u8)(0ULL);
    L_1403DDC42:;
    rcx = (u64)(*(u16*)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DDC52;
    rax = (u64)(*(u16*)(r10 + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(((*(u16*)(rcx + 0x20)) + (rax)));
    zf = ((u16)(((*(u16*)(rcx + 0x20)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x20)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    L_1403DDC52:;
    return rax;
    return rax;
}

u64 sub_1403DDC60(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsi = (u64)(*(u16*)(rcx + 8));
    r14 = (u64)(rcx);
    rbx = (u64)(*(u16*)(rcx + 0x20));
    rdi = (u64)(rsi);
    rbp = (u64)(*(u16*)(rcx + 0x18));
    rbx = (u64)(((rbx) + (*(u16*)(rcx + 0x10))));
    zf = ((u64)(((rbx) + (*(u16*)(rcx + 0x10)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rcx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (*(u16*)(rcx + 0x10))));
    zf = ((u64)(((rbp) + (*(u16*)(rcx + 0x10)))) == 0); sf = ((u64)(((rbp) + (*(u16*)(rcx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DDCE4;
    L_1403DDCA0:;
    rax = (u64)(u32)(*(u8*)(rsi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DDD54;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403DDCCC;
    rax = (u64)(u32)(*(u8*)(rsi + 1));
    rdi = (u64)(rsi + 1);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403DDD22;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403DDCC5;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_1403DDCC5:;
    rax = (u64)(u32)(2ULL);
    goto L_1403DDCDB;
    L_1403DDCCC:;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403DDCD6;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_1403DDCD6:;
    rax = (u64)(u32)(1ULL);
    L_1403DDCDB:;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1403DDCA0;
    rdi = (u64)(*(u16*)(rcx + 8));
    L_1403DDCE4:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403DDCFF;
    L_1403DDCE9:;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403DDCFF;
    *(u8*)(rbx) = (u8)(0x3bULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403DDCFF;
    *(u8*)(rbx) = (u8)(0x20ULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_1403DDCFF:;
    rbx = (u64)(((rbx) - (*(u16*)(r14 + 0x10))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(r14 + 0x10))); cf = ((u64)(rbx) < (u64)(*(u16*)(r14 + 0x10))); sf = ((u64)(((rbx) - (*(u16*)(r14 + 0x10)))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 0x20) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403DDD22:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DDD4F;
    L_1403DDD30:;
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rcx = (u64)((u64)(&g_rip_1426B0100));
    rax = F_1404FED80_sub_1403DDC60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403DDD4F;
    rax = (u64)(u32)(*(u8*)(rdi + 1));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403DDD30;
    L_1403DDD4F:;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403DDD5E;
    L_1403DDD54:;
    *(u16*)(r14 + 8) = (u16)(0ULL);
    goto L_1403DDCE9;
    L_1403DDD5E:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    *(u16*)(r14 + 8) = (u16)(rdi);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403DDCE4;
    *(u16*)(r14 + 8) = (u16)(0ULL);
    goto L_1403DDCE9;
    return rax;
}

u64 sub_1403DDD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx + 0x20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(rcx + 0x18));
    rbx = (u64)(rcx);
    rax = (u64)(((rax) + (*(u16*)(rcx + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403DE270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    r9 = (u64)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbp);
    rax = F_140539424_sub_1403DE270(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rax = F_14050EF1C_sub_1403DE270(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0xaULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_14053AD08_sub_1403DE270(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403DE550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x1bULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x1bULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x1bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx);
    rax = F_1403DF2E0_sub_1403DE550(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DE579;
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E0940_sub_1403DE550(rcx, rdx, r8, r9);
    L_1403DE579:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1403DE580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142CB0070));
    rax = F_1403DF2E0_sub_1403DE580(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DE5A0;
    rcx = (u64)(rax);
    rax = F_1404E0910_sub_1403DE580(rcx, rdx, r8, r9);
    L_1403DE5A0:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B7DF68));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1403DF350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x28)));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1403DF3CC;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(u32)(*(u16*)(rcx + rax*4 + 0x3df810));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426B01D8));
    goto L_1403DF3BE;
    rdx = (u64)((u64)(&g_rip_1426B01E8));
    goto L_1403DF3BE;
    r8 = (u64)(u32)(0xbULL);
    rdx = (u64)((u64)(&g_rip_1426B01F8));
    goto L_1403DF3C4;
    r8 = (u64)(u32)(0xeULL);
    rdx = (u64)((u64)(&g_rip_1426B0208));
    goto L_1403DF3C4;
    rdx = (u64)((u64)(&g_rip_1426B0218));
    goto L_1403DF3BE;
    rdx = (u64)((u64)(&g_rip_1426B0228));
    L_1403DF3BE:;
    r8 = (u64)(u32)(0xcULL);
    L_1403DF3C4:;
    rcx = (u64)(rbx);
    rax = F_1403DDD80_sub_1403DF350(rcx, rdx, r8, r9);
    L_1403DF3CC:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DF405;
    r8 = (u64)(u32)(0xcULL);
    rdx = (u64)((u64)(&g_rip_1426B0238));
    rcx = (u64)(rbx);
    rax = F_1403DDD80_sub_1403DF350(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    L_1403DF3F0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403DF3F0;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1403DDD80_sub_1403DF350(rcx, rdx, r8, r9);
    L_1403DF405:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1403DFE09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0xa1ba30aeULL);
    return rax;
}

u64 sub_1403E0490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403E0950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_1403E0950(rcx, rdx, r8, r9);
    goto L_1403E097C;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E096B;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1403E096E;
    L_1403E096B:;
    rax = (u64)(rbx);
    L_1403E096E:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_1403E097C:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)((u64)(&g_rip_1426B1438));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E1200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0320)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E1390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403E2D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u8)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403E4780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x28cd94bULL)));
    zf = ((u32)((((u32)(rax)) | (0x28cd94bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x28cd94bULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(r10);
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x270)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403E49CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) + (0x48d18b55ULL)));
    zf = ((u32)((((u32)(rax)) + (0x48d18b55ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x48d18b55ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CB20D0));
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1b0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403E4C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)((u64)(&g_rip_1425E52CC));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E1615));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rcx = (u64)((u64)(&g_rip_1426B0588));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_1406CCE40_sub_1403E4C00(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbp));
    rax = (u64)((u64)(&g_rip_1403E0730));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    r9 = (u64)((u64)(&g_rip_1425E5B6C));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbp));
    r8 = (u64)(u32)(rbp + 1);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    return rax;
}

u64 sub_1403E5250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(0ULL);
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (!zf) goto L_1403E529B;
    rax = F_1404E0AC0_sub_1403E5250(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CB72F0)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403E529B;
    rcx = (u64)((u64)(&g_rip_142CB7370));
    rax = F_1404DD1A0_sub_1403E5250(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E5349;
    L_1403E529B:;
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E530C;
    { u8 _a = (u8)(*(u8*)(rcx + 9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403E530C;
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(rdi);
    r9 = (u64)(*(u16*)(rdx + 0x1e0));
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rbx = (u64)(u32)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E52E2;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E52F7;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CB72F8));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdx + 0x10))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdx + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3eULL)));
    zf = ((u32)((((u32)(rax)) & (0x3eULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3eULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1403E534B;
    L_1403E52E2:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E52F7;
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1e8)))(rcx, rdx, r8, r9);
    L_1403E52F7:;
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1f0)))(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rax);
    goto L_1403E534B;
    L_1403E530C:;
    rax = F_1404E0AC0_sub_1403E5250(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CB72F0)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403E5331;
    r9 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)((u64)(&g_rip_1426B0FD0));
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rax = F_1403E3B30_sub_1403E5250(rcx, rdx, r8, r9);
    L_1403E5331:;
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E5349;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1f0)))(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rax);
    L_1403E5349:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403E534B:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E535C;
    rcx = (u64)((u64)(&g_rip_142CB7370));
    rax = F_1404DD220_sub_1403E5250(rcx, rdx, r8, r9);
    L_1403E535C:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E54F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E558A;
    { u8 _r = (u8)(*(u8*)(rax + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403E5583;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E0AC0_sub_1403E54F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CB72F0)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403E5530;
    rcx = (u64)((u64)(&g_rip_142CB7370));
    rax = F_1404DD0D0_sub_1403E54F0(rcx, rdx, r8, r9);
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    L_1403E5530:;
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(&g_rip_142CB72F8))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(&g_rip_142CB72F8)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(&g_rip_142CB72F8)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x1fULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403E5554;
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1e8)))(rcx, rdx, r8, r9);
    goto L_1403E556D;
    L_1403E5554:;
    rcx = (u64)((u64)(&g_rip_1426B1020));
    rax = F_1403E3B30_sub_1403E54F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0x1cULL);
    rax = F_140209E60_sub_1403E54F0(rcx, rdx, r8, r9);
    L_1403E556D:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_1403E5583;
    rcx = (u64)((u64)(&g_rip_142CB7370));
    rax = F_1404DD220_sub_1403E54F0(rcx, rdx, r8, r9);
    L_1403E5583:;
    *(u16*)(rbx) = (u16)(0ULL);
    L_1403E558A:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E5630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403E5A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403E5A75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (0x28cc653ULL)));
    zf = ((u32)((((u32)(rax)) | (0x28cc653ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x28cc653ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r9);
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1f8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403E5CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(rax + rax*8);
    return rax;
}

u64 sub_1403E6CCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(r15 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E6E9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    goto L_1403E6EA6;
    r14 = (u64)(*(u16*)(rdi));
    L_1403E6EA6:;
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(r14 + rsi*8);
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + rax*8);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1403E8F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u8)(r9));
    rbp = (u64)(r8);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1403E29B0_sub_1403E8F50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E8F97;
    rax = (u64)(*(u16*)(rsp + 0x68));
    r9 = (u64)(u32)((u8)(rsi));
    r10 = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x10)))(rcx, rdx, r8, r9);
    L_1403E8F97:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E9340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1403E29B0_sub_1403E9340(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E937A;
    rax = (u64)(*(u16*)(rsp + 0x68));
    r9 = (u64)(u32)((u8)(rsi));
    r10 = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x1a0)))(rcx, rdx, r8, r9);
    L_1403E937A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E93B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(u32)((u32)(r8));
    r15 = (u64)(u32)((u8)(rdx));
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403E93C1:;
    rax = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx + r14);
    r9 = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((u8)(r15));
    rcx = (u64)(rsi);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403E93C1;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E94C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r9) = (u16)((u32)(rcx));
    *(u16*)(rdx) = (u16)((u32)(rcx));
    *(u16*)(rax) = (u16)(0x3f800000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax) = (u16)(0x3f800000ULL);
    *(u16*)(r8) = (u16)(0x3f800000ULL);
    return rax;
    return rax;
}

u64 sub_1403E95A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    r15 = (u64)(((r15) << (5ULL)));
    zf = ((u64)(((r15) << (5ULL))) == 0); sf = ((u64)(((r15) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15 + r14);
    rdx = (u64)(rsi + r14);
    rax = F_1403E99F0_sub_1403E95A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    r8 = (u64)(rsi + rdi);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    r9 = (u64)(r13);
    rdx = (u64)(rdi);
    r14 = (u64)(rax);
    rax = F_1403E99F0_sub_1403E95A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x48));
    r9 = (u64)(r13);
    rdi = (u64)(rax);
    rdx = (u64)(rcx - 0x10);
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx - 0x10);
    rcx = (u64)(rsi);
    r8 = (u64)(rsi);
    rcx = (u64)(((rcx) - (r15)));
    zf = ((u64)(rcx) == (u64)(r15)); cf = ((u64)(rcx) < (u64)(r15)); sf = ((u64)(((rcx) - (r15))) >> (63)) & 1; of = 0;
    rax = F_1403E99F0_sub_1403E95A0(rcx, rdx, r8, r9);
    r9 = (u64)(r13);
    r8 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(r14);
    rax = F_1403E99F0_sub_1403E95A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403EA700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x45158a40) = (u16)((*(u16*)(r13 - 0x45158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x45158a40)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_142BE8230));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x75);
    rax = F_14020ACA0_sub_1403EA700(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    *(u16*)(rbx + 0x400) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbx + 0x3f8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1403EA75C;
    rcx = (u64)(rdi);
    L_1403EA740:;
    rax = (u64)(*(u16*)(rbx + 0x400));
    rcx = (u64)(rcx + 0x10);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rcx + rax - 0x10) = (u16)(rdi);
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rbx + 0x3f8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1403EA740;
    L_1403EA75C:;
    *(u16*)(rbx + 0x418) = (u16)(0x3f400000ULL);
    rcx = (u64)(rbx + 0x438);
    *(u16*)(rbx + 0x420) = (u16)(rdi);
    *(u16*)(rbx + 0x428) = (u16)(rdi);
    *(u16*)(rbx + 0x430) = (u16)(rdi);
    rax = F_1404E0920_sub_1403EA700(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x418) = (u16)(0x3f000000ULL);
    rdx = (u64)((u64)(&g_rip_142B81160));
    *(u16*)(rbx + 0x440) = (u16)(1ULL);
    r10 = (u64)(u32)(0x29ULL);
    L_1403EA7B0:;
    *(u16*)(rdx - 8) = (u16)(rdi);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rdx) = (u16)(rdi);
    *(u16*)(rdx + 8) = (u16)(rdi);
    *(u16*)(rdx + 0x10) = (u16)(rdi);
    *(u16*)(rdx + 0x18) = (u16)(rdi);
    *(u16*)(rdx + 0x20) = (u16)(rdi);
    *(u16*)(rdx + 0x28) = (u16)(rdi);
    *(u16*)(rdx + 0x30) = (u16)(rdi);
    *(u16*)(rdx + 0x38) = (u16)(rdi);
    *(u16*)(rdx + 0x40) = (u16)(rdi);
    *(u16*)(rdx + 0x48) = (u16)(rdi);
    *(u16*)(rdx + 0x50) = (u16)(rdi);
    *(u16*)(rdx + 0x58) = (u16)(rdi);
    *(u16*)(rdx + 0x60) = (u16)(rdi);
    *(u16*)(rdx + 0x68) = (u16)(rdi);
    { u16 _a = (u16)(*(u16*)(rdx - 0x10)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1403EA83D;
    L_1403EA800:;
    r8 = (u64)(u32)((u32)(r9));
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (*(u16*)(rdx - 0x18))));
    zf = ((u64)(((r8) + (*(u16*)(rdx - 0x18)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rdx - 0x18)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rdx + rax*8 - 8) = (u16)(r8);
    rax = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(*(u16*)(r8));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x68) = (u16)(((*(u16*)(rdx + 0x68)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx + 0x68)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x68)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 + 0xc)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403EA834;
    rcx = (u64)(u32)(*(u16*)(r8));
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x6c) = (u16)(((*(u16*)(rdx + 0x6c)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx + 0x6c)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x6c)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_1403EA834:;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rdx - 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403EA800;
    L_1403EA83D:;
    rdx = (u64)(((rdx) + (0x90ULL)));
    zf = ((u64)(((rdx) + (0x90ULL))) == 0); sf = ((u64)(((rdx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1403EA7B0;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403EABF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rax = F_1403EFDB0_sub_1403EABF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)((u64)(&g_rip_1403EB6A0));
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r8 = (u64)(((long long)(r8) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx + rax);
    rax = F_1403E9500_sub_1403EABF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403EAE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403EAE00:;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx - 8);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x198)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403EAE00;
    rcx = (u64)((u64)(&g_rip_142CB7460));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1403EAE00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403EAE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403EAE80:;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx - 8);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x190)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403EAE80;
    rcx = (u64)((u64)(&g_rip_142CB7460));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1403EAE80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403EB1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rbx = (u64)(rcx);
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    *(u8*)(rcx + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    *(u8*)(rcx + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 3));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x23) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403ECA60_sub_1403EB1D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x90));
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_1404DF230_sub_1403EB1D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403EB225;
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    L_1403EB225:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403EB8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x1c) = (u16)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x24) = (u16)(4ULL);
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    *(u16*)(rsp + 0x2c) = (u16)(4ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x34) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1403EBB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x148) = (u16)(4ULL);
    *(u16*)(rbp + 0x14c) = (u16)(2ULL);
    *(u16*)(rbp + 0x150) = (u16)(2ULL);
    *(u16*)(rbp + 0x154) = (u16)(2ULL);
    *(u16*)(rbp + 0x158) = (u16)(2ULL);
    *(u16*)(rbp + 0x15c) = (u16)(8ULL);
    *(u16*)(rbp + 0x160) = (u16)(0x10ULL);
    *(u16*)(rbp + 0x164) = (u16)(0x10ULL);
    *(u16*)(rbp + 0x168) = (u16)(8ULL);
    *(u16*)(rbp + 0x16c) = (u16)(0x10ULL);
    *(u16*)(rbp + 0x170) = (u16)((u32)(rcx));
    *(u16*)(rbp + 0x174) = (u16)(2ULL);
    *(u16*)(rbp + 0x178) = (u16)(4ULL);
    *(u16*)(rbp + 0x17c) = (u16)(4ULL);
    *(u16*)(rbp + 0x180) = (u16)(2ULL);
    *(u16*)(rbp + 0x184) = (u16)(2ULL);
    *(u16*)(rbp + 0x188) = (u16)(4ULL);
    *(u16*)(rbp + 0x18c) = (u16)(8ULL);
    *(u16*)(rbp + 0x190) = (u16)(4ULL);
    *(u16*)(rbp + 0x194) = (u16)(4ULL);
    *(u16*)(rbp + 0x198) = (u16)(4ULL);
    return rax;
}

u64 sub_1403ED13A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)((u64)(&g_rip_142BE82D0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r14 + 0xb);
    rax = F_14020ACA0_sub_1403ED13A(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    rbp = (u64)(rax);
    rdi = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax);
    rdx = (u64)(rdi);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403ED1A1;
    L_1403ED177:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403ED18D;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    L_1403ED18D:;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403ED177;
    rdi = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsi));
    L_1403ED1A1:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403ED1D8;
    L_1403ED1B2:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403ED1CF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426B2470));
    r8 = (u64)(u32)(0xa8ULL);
    rax = F_14020AD90_sub_1403ED13A(rcx, rdx, r8, r9);
    L_1403ED1CF:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403ED1B2;
    L_1403ED1D8:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403ED205;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE82D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403ED13A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_1403ED205:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403ED4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1403ED4B7;
    *(u16*)(rax) = (u16)(r15);
    rcx = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(r14 + 8) = (u16)(r15);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    L_1403ED4B7:;
    rdx = (u64)((long long)(short)(*(u16*)(rax + 8)));
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403ED5B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)((long long)(short)(*(u16*)(rdi + 8)));
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdx - 1);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r8 + rcx*8);
    goto L_1403ED5D0;
    r8 = (u64)(*(u16*)(rbx + 8));
    L_1403ED5D0:;
    *(u16*)(rsi) = (u16)(rdi);
    rax = (u64)(r8 + rdx*8);
    *(u16*)(rsi + 8) = (u16)(r14);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    *(u8*)(rsi + 0x18) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    return rax;
}

u64 sub_1403EEC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403EF4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x1230ULL)));
    zf = ((u64)(((rsp) + (0x1230ULL))) == 0); sf = ((u64)(((rsp) + (0x1230ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F04D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F0500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403F0500:;
    rcx = (u64)(rax - 0x20);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F052F;
    *(u16*)(rcx) = (u16)(0x10000ULL);
    *(u16*)(rax - 0x18) = (u16)(r9);
    *(u16*)(rax - 0x10) = (u16)(r8);
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)(r8);
    *(u16*)(rax + 0x18) = (u16)(r8);
    *(u16*)(rax + 0x20) = (u16)(r10);
    L_1403F052F:;
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax - 0x20);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403F0500;
    return rax;
    return rax;
}

u64 sub_1403F0DBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rdi + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F3030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403F306C;
    L_1403F3050:;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F3063;
    *(u16*)(rbx + 8) = (u16)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1403F3063:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403F3050;
    L_1403F306C:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403F308B;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE8780));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403F3030(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_1403F308B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F3190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F3300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0x62e864b6ULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403F335A;
    L_1403F3340:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F3351;
    *(u16*)(rbx) = (u16)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1403F3351:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403F3340;
    L_1403F335A:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403F3379;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE8918));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403F3300(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_1403F3379:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F3CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1403F3D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403F44E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + ((u64)(long long)(-0xb18LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0xb18LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0xb18LL)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403F47D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x28) = (u16)(rsi);
    return rax;
}

u64 sub_1403F4D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0xd8) = (u16)(rdi);
    *(u16*)(rax + 0xe0) = (u16)(rdi);
    *(u16*)(rax + 0xe8) = (u16)(rdi);
    *(u16*)(rax + 0xf0) = (u16)(rdi);
    return rax;
}

u64 sub_1403F5C89(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F5E0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1403F5E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(u32)((u32)(rdx));
    rax = F_1403EAB90_sub_1403F5E80(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F5F22;
    rdx = (u64)(*(u16*)(rsi));
    r8 = (u64)(rsp + 0xa0);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0xa0) = (u16)(rbp);
    rdi = (u64)(u32)((u32)(rbp));
    r9 = (u64)(*(u16*)(rdx + 0x38));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403F5F22;
    L_1403F5ED0:;
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403F5EEE;
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403F5F3D;
    L_1403F5EEE:;
    rcx = (u64)(*(u16*)(rsp + 0xa0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F5F09;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rbp);
    L_1403F5F09:;
    rax = (u64)(*(u16*)(rsi));
    r8 = (u64)(rsp + 0xa0);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F5ED0;
    L_1403F5F22:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403F5F24:;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403F5F3D:;
    rax = (u64)(*(u16*)(rsp + 0xa0));
    goto L_1403F5F24;
    return rax;
}

u64 sub_1403F5F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403F5F7F;
    rcx = (u64)(*(u16*)(rcx + 0x440));
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    rdx = (u64)(*(u16*)(rdx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) >> (4ULL)));
    zf = ((u32)((((u32)(r8)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) & (3ULL)));
    zf = ((u32)((((u32)(r8)) & (3ULL))) == 0); sf = ((u32)((((u32)(r8)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x1a8)))(rcx, rdx, r8, r9);
    L_1403F5F7F:;
    return rax;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403F5FAF;
    rcx = (u64)(*(u16*)(rcx - 0x6d8));
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    rdx = (u64)(*(u16*)(rdx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) >> (4ULL)));
    zf = ((u32)((((u32)(r8)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) & (3ULL)));
    zf = ((u32)((((u32)(r8)) & (3ULL))) == 0); sf = ((u32)((((u32)(r8)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x1a8)))(rcx, rdx, r8, r9);
    L_1403F5FAF:;
    return rax;
    return F_1403EB190_sub_1403F5F50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403F6E53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8b480000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8b480000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8b480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0xa) = (u8)(((*(u8*)(rax - 0xa)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0xa)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0xa)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(0x8b481b74ULL);
    rax = (u64)(u32)(*(u16*)(rax + 4));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi + 0x1c);
    return rax;
}

u64 sub_1403F7A9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x3d) = (u8)(((*(u8*)(rbp - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbp - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403FAF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FAF19;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403FAF20;
    L_1403FAF19:;
    r8 = (u64)((u64)(&g_rip_1426B4E30));
    L_1403FAF20:;
    rax = (u64)(u32)(*(u16*)(rbp - 0x50));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(u32)(*(u8*)(rdi + 8));
    r9 = (u64)(u32)(*(u8*)(rdi + 7));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x54));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x58));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1403FC640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1403FCA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1403FD380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403FD39E;
    rcx = (u64)(*(u16*)(rcx + 0x440));
    rdx = (u64)(*(u16*)(rdx + 0x18));
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x190)))(rcx, rdx, r8, r9);
    L_1403FD39E:;
    return rax;
    return rax;
}

u64 sub_1403FDA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)(0xbf800000ULL);
    *(u16*)(rax + 0x1c) = (u16)(0xbf800000ULL);
    *(u16*)(rax + 0x20) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x24) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x28) = (u16)(0xbf800000ULL);
    *(u16*)(rax + 0x2c) = (u16)(0x3f800000ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(u32)(rbx + 2);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1403EAC60_sub_1403FDA20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rbx = (u64)(rax);
    return rax;
}

u64 sub_1403FDFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0xae0));
    *(u16*)(rbx + 0xae0) = (u16)(rbp);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403FEBCE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rcx - 0x72d7db84))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx - 0x72d7db84)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx - 0x72d7db84)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403FEDB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FEDC0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rsi);
    L_1403FEDC0:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FEDD3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(rsi);
    L_1403FEDD3:;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FEDE6;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(rsi);
    L_1403FEDE6:;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FEDF9;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)(rsi);
    L_1403FEDF9:;
    rcx = (u64)(*(u16*)(rbx + 0x88));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FEE12;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x88) = (u16)(rsi);
    L_1403FEE12:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1401FE120_sub_1403FEDB1(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(0x90ULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1403FEDB1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403FF190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CB2CD0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbp + 0x7f));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x39) = (u16)((u32)(r14));
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rbp - 0x2d) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x35) = (u16)((u32)(r14));
    rax = (u64)(u32)(*(u16*)(rbx + 2));
    *(u16*)(rbp - 0x29) = (u16)((u32)(rax));
    rax = (u64)(rbp - 0x39);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rbp - 0x31) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x25) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x20));
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x170)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp + 0x1f);
    *(u16*)(rbp + 0xf) = (u16)((u16)(rax));
    rdx = (u64)(rsi);
    rax = (u64)(u32)(*(u16*)(rbx + 2));
    *(u16*)(rbp + 0x11) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp + 0x7f));
    *(u16*)(rbp + 0x17) = (u16)(rax);
    rax = F_140228450_sub_1403FF190(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x5d8));
    rdi = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_1403FF190(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_1403F02D0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 + 0x30);
    rax = F_1403EB230_sub_1403FF190(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_1404E0F60_sub_1403FF190(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FF26F;
    rcx = (u64)(u32)(*(u16*)(rbp + 0xf));
    rdx = (u64)(rbp + 0x1f);
    *(u16*)(rbx) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x11));
    *(u16*)(rbx + 2) = (u16)((u16)(rcx));
    rcx = (u64)(*(u16*)(rbp + 0x17));
    *(u16*)(rbx + 8) = (u16)(rcx);
    rcx = (u64)(rbx + 0x10);
    rax = F_140228450_sub_1403FF190(rcx, rdx, r8, r9);
    L_1403FF26F:;
    { u8 _r = (u8)(*(u8*)(rbp + 0x1f)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FF281;
    rcx = (u64)(*(u16*)(rbp + 0x1f));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1403FF2A8;
    goto L_1403FF285;
    L_1403FF281:;
    rcx = (u64)(rbp + 0x1f);
    L_1403FF285:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp + 0x1f)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FF2A8;
    rcx = (u64)(*(u16*)(rbp + 0x1f));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403FF190(rcx, rdx, r8, r9);
    L_1403FF2A8:;
    { u8 _r = (u8)(*(u8*)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FF2B8;
    rcx = (u64)(*(u16*)(rsi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1403FF2E3;
    goto L_1403FF2BB;
    L_1403FF2B8:;
    rcx = (u64)(rsi);
    L_1403FF2BB:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FF2DC;
    rcx = (u64)(*(u16*)(rsi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403FF190(rcx, rdx, r8, r9);
    L_1403FF2DC:;
    *(u16*)(rsi) = (u16)(1ULL);
    L_1403FF2E3:;
    r14 = (u64)(*(u16*)(rsp + 0xf0));
    rbx = (u64)(*(u16*)(rsp + 0xf8));
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403FF700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0xd0));
    goto L_1403FF71A;
    r8 = (u64)((u64)(&g_rip_1426B4810));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(r14);
    rax = F_1403EF360_sub_1403FF700(rcx, rdx, r8, r9);
    L_1403FF71A:;
    rcx = (u64)(*(u16*)(rbp + 0x7f));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xb0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1403C1410;
extern u8 g_rip_1426A94F0;
extern u8 g_rip_1426A9540;
extern u8 g_rip_1426AA578;
extern u8 g_rip_1426AA6D0;
extern u8 g_rip_1426AA6D1;
extern u8 g_rip_142CAFED8;
extern u8 g_rip_142CAFEE0;
u64 F_140209CE0_sub_1403C1250(u64, u64, u64, u64);
u64 F_1403BEBC0_sub_1403C1250(u64, u64, u64, u64);
u64 F_1403C0DE0_sub_1403C1250(u64, u64, u64, u64);
u64 F_1403CC540_sub_1403C1250(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403C1250(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403C1250(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403C1250(u64, u64, u64, u64);
u64 F_1403CD140_sub_1403C1250(u64, u64, u64, u64);
u64 F_1403CD170_sub_1403C1250(u64, u64, u64, u64);
u64 F_1403CD550_sub_1403C1250(u64, u64, u64, u64);
extern u8 g_rip_1403C2DB0;
extern u8 g_rip_1426AA7D8;
extern u8 g_rip_1426AA8D0;
extern u8 g_rip_1426AA8D1;
extern u8 g_rip_142CAFF00;
u64 F_140209CE0_sub_1403C2D00(u64, u64, u64, u64);
u64 F_1403C2900_sub_1403C2D00(u64, u64, u64, u64);
u64 F_1403C5D30_sub_1403C63B0(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403C63B0(u64, u64, u64, u64);
u64 F_1403D0360_sub_1403C63B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403C85A0(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403C85A0(u64, u64, u64, u64);
extern u8 g_rip_1426AB101;
u64 F_140209CE0_sub_1403CA150(u64, u64, u64, u64);
u64 F_1403CA5A0_sub_1403CA150(u64, u64, u64, u64);
extern u8 g_rip_1426AB218;
u64 F_14020AD90_sub_1403CB090(u64, u64, u64, u64);
u64 F_1403CB2E0_sub_1403CB090(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403CB090(u64, u64, u64, u64);
extern u8 g_rip_142CAFFB8;
u64 F_1403CBC50_sub_1403CB8A0(u64, u64, u64, u64);
u64 F_1403CC100_sub_1403CB8A0(u64, u64, u64, u64);
extern u8 g_rip_1426AB3A0;
extern u8 g_rip_1426AB3A1;
u64 F_140209CE0_sub_1403CBE00(u64, u64, u64, u64);
u64 F_1403CEBC0_sub_1403CBE00(u64, u64, u64, u64);
u64 F_1403CECE0_sub_1403CBE00(u64, u64, u64, u64);
u64 F_1403CF700_sub_1403CBE00(u64, u64, u64, u64);
u64 F_1403CF940_sub_1403CBE00(u64, u64, u64, u64);
u64 F_1403D0BA0_sub_1403CBE00(u64, u64, u64, u64);
u64 F_1403D0E60_sub_1403CBE00(u64, u64, u64, u64);
u64 F_1403D1A50_sub_1403CBE00(u64, u64, u64, u64);
u64 F_1403D1B40_sub_1403CBE00(u64, u64, u64, u64);
u64 F_1403CC100_sub_1403CC050(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403CC050(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403CC050(u64, u64, u64, u64);
u64 F_1403D1930_sub_1403CC050(u64, u64, u64, u64);
extern u8 g_rip_1403CD000;
extern u8 g_rip_142BE8098;
extern u8 g_rip_142BE8099;
extern u8 g_rip_142CB0038;
extern u8 g_rip_142CB0040;
extern u8 g_rip_142CB0048;
u64 F_14020ACA0_sub_1403CD170(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403CD170(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1403CD170(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403CD170(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403CD170(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403CD2D0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403CD2D0(u64, u64, u64, u64);
extern u8 g_rip_1426AB8C0;
u64 F_1401FE710_sub_1403CD9B0(u64, u64, u64, u64);
u64 F_140366370_sub_1403CD9B0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403CD9B0(u64, u64, u64, u64);
extern u8 g_rip_1426AB900;
extern u8 g_rip_1426AB901;
u64 F_140209CE0_sub_1403CDB30(u64, u64, u64, u64);
u64 F_1401FE710_sub_1403CEED0(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1403CEED0(u64, u64, u64, u64);
u64 F_1403CFED0_sub_1403CEED0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403CEED0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1403CEED0(u64, u64, u64, u64);
u64 F_10AC84D1F_sub_1403D0510(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403D0FA0(u64, u64, u64, u64);
u64 F_1403CF5C0_sub_1403D0FA0(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403D0FA0(u64, u64, u64, u64);
extern u8 g_rip_1426AC1B8;
u64 F_140209E60_sub_1403D1BD0(u64, u64, u64, u64);
u64 F_14020A000_sub_1403D1BD0(u64, u64, u64, u64);
u64 F_1403D2D60_sub_1403D1BD0(u64, u64, u64, u64);
u64 F_14020A000_sub_1403D2540(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403D2540(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403D2540(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403D2540(u64, u64, u64, u64);
u64 F_1403D8930_sub_1403D5A70(u64, u64, u64, u64);
u64 F_1403D8B70_sub_1403D5A70(u64, u64, u64, u64);
u64 F_1403DA690_sub_1403D5A70(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403D5A70(u64, u64, u64, u64);
extern u8 g_rip_1425D0000;
extern u8 g_rip_1426AFFC8;
extern u8 g_rip_1426AFFD0;
extern u8 g_rip_142CB0060;
u64 F_1403DFA50_sub_1403DD54B(u64, u64, u64, u64);
u64 F_1404E0DC0_sub_1403DD54B(u64, u64, u64, u64);
u64 F_140536754_sub_1403DD54B(u64, u64, u64, u64);
u64 F_140548AC0_sub_1403DD54B(u64, u64, u64, u64);
u64 F_14054EAEC_sub_1403DD54B(u64, u64, u64, u64);
u64 F_1B24AA358_sub_1403DD54B(u64, u64, u64, u64);
extern u8 g_rip_142B7EF80;
u64 F_1404FF610_sub_1403DE5CA(u64, u64, u64, u64);
extern u8 g_rip_1403DE3D0;
extern u8 g_rip_1426B0110;
extern u8 g_rip_142CB0080;
extern u8 g_rip_142CB0094;
u64 F_140209CE0_sub_1403DED70(u64, u64, u64, u64);
u64 F_14020A000_sub_1403DED70(u64, u64, u64, u64);
u64 F_1403DF2E0_sub_1403DED70(u64, u64, u64, u64);
u64 F_1403E02A0_sub_1403DED70(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403DED70(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403DED70(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403DED70(u64, u64, u64, u64);
extern u8 g_rip_1403DE2B0;
u64 F_1403E02A0_sub_1403DF324(u64, u64, u64, u64);
extern u8 g_rip_142CB72E0;
u64 F_14020AD90_sub_1403E06A0(u64, u64, u64, u64);
u64 F_140527928_sub_1403E06A0(u64, u64, u64, u64);
u64 F_1403E0FD0_sub_1403E1040(u64, u64, u64, u64);
extern u8 g_rip_1426B0388;
u64 F_140209E60_sub_1403E1810(u64, u64, u64, u64);
u64 F_1403E1270_sub_1403E1810(u64, u64, u64, u64);
extern u8 g_rip_1425E22C0;
extern u8 g_rip_1425E22C4;
extern u8 g_rip_1426B0DC0;
extern u8 g_rip_1426B0DD0;
extern u8 g_rip_142CB7294;
extern u8 g_rip_142CB7328;
u64 F_14020DE20_sub_1403E2BA0(u64, u64, u64, u64);
u64 F_1403E3B30_sub_1403E2BA0(u64, u64, u64, u64);
u64 F_1403E60E0_sub_1403E2BA0(u64, u64, u64, u64);
u64 F_1403E6540_sub_1403E2BA0(u64, u64, u64, u64);
u64 F_1403EC640_sub_1403E2BA0(u64, u64, u64, u64);
u64 F_1404DD060_sub_1403E2BA0(u64, u64, u64, u64);
u64 F_1404DD1F0_sub_1403E2BA0(u64, u64, u64, u64);
u64 F_1414BC6A0_sub_1403E2BA0(u64, u64, u64, u64);
extern u8 g_rip_1426B08C0;
extern u8 g_rip_1426B0BD8;
extern u8 g_rip_1426B0C08;
extern u8 g_rip_1426B0C28;
extern u8 g_rip_1426B0C48;
extern u8 g_rip_1426B0C60;
extern u8 g_rip_1426B0C70;
extern u8 g_rip_1426B0C80;
extern u8 g_rip_142CB72E8;
u64 F_1403E3B30_sub_1403E3F70(u64, u64, u64, u64);
u64 F_140471F30_sub_1403E3F70(u64, u64, u64, u64);
u64 F_140473670_sub_1403E3F70(u64, u64, u64, u64);
u64 F_140473720_sub_1403E3F70(u64, u64, u64, u64);
u64 F_1404737E0_sub_1403E3F70(u64, u64, u64, u64);
extern u8 g_rip_1426B0ED8;
extern u8 g_rip_1426B0F08;
extern u8 g_rip_1426B0F38;
extern u8 g_rip_1426B0F48;
extern u8 g_rip_142CB7297;
extern u8 g_rip_142CB72D0;
u64 F_14020DE20_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1403E3B30_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1403E6540_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1403E7B30_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1403E7B70_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1403E7D90_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1403E8050_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1403EF6A0_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1403EF710_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1404E1C20_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_1414BC540_sub_1403E5BD0(u64, u64, u64, u64);
u64 F_140402880_sub_1403F4FF0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403F4FF0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403F4FF0(u64, u64, u64, u64);
extern u8 g_rip_1426B48E8;
u64 F_1403EF360_sub_1403F5210(u64, u64, u64, u64);
u64 F_1403E74B0_sub_1403F5490(u64, u64, u64, u64);
extern u8 g_rip_1426B4870;
extern u8 g_rip_1426B4871;
u64 F_14020ACA0_sub_1403FBC80(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403FBC80(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403FBE99(u64, u64, u64, u64);
extern u8 g_rip_1403F0440;
u64 F_1403EB230_sub_1403FD310(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1403FD310(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1403FD310(u64, u64, u64, u64);
extern u8 g_rip_142CB2108;
extern u8 g_rip_142CB2580;
u64 F_1403F4BF0_sub_1403FD3C0(u64, u64, u64, u64);
u64 F_140401970_sub_1403FD3C0(u64, u64, u64, u64);
u64 F_1404034A0_sub_1403FD3C0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1403FD3C0(u64, u64, u64, u64);
u64 F_1403EA860_sub_1403FEBE0(u64, u64, u64, u64);
u64 F_1403FFBA0_sub_1403FFB40(u64, u64, u64, u64);

u64 sub_1403C1250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbx + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_1403C1250(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A94F0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403C1250(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_1403C1250(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C1293;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1403C1250(rcx, rdx, r8, r9);
    L_1403C1293:;
    rax = F_1403CD140_sub_1403C1250(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C12D9;
    r9 = (u64)(u32)(0x25ULL);
    r8 = (u64)((u64)(&g_rip_1426AA6D0));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x22);
    rax = F_1403CC540_sub_1403C1250(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9540));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403C1250(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_1403C1250(rcx, rdx, r8, r9);
    L_1403C12D9:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C12E8;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1403C1250(rcx, rdx, r8, r9);
    L_1403C12E8:;
    rdx = (u64)(u32)(0x1e9bf0ULL);
    r8 = (u64)((u64)(&g_rip_1426AA6D0));
    rcx = (u64)(u32)(rdx + 1);
    rax = F_1403CD550_sub_1403C1250(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0x811c9dc5ULL);
    rdi = (u64)((u64)(&g_rip_1426AA6D1));
    rbx = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_1403C1320:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403C1320;
    r8 = (u64)((u64)(&g_rip_1426AA6D0));
    *(u16*)(rsp + 0x20) = (u16)(0x28ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0x98ULL);
    rax = F_140209CE0_sub_1403C1250(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C135F;
    rcx = (u64)(rax);
    rax = F_1403BEBC0_sub_1403C1250(rcx, rdx, r8, r9);
    L_1403C135F:;
    *(u16*)(&g_rip_142CAFEE0) = (u16)(rax);
    L_1403C1370:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403C1370;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x29ULL);
    r8 = (u64)((u64)(&g_rip_1426AA6D0));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x48);
    rax = F_140209CE0_sub_1403C1250(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x88));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C13EE;
    rcx = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1426AA578));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1403C0DE0_sub_1403C1250(rcx, rdx, r8, r9);
    goto L_1403C13F0;
    L_1403C13EE:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403C13F0:;
    rcx = (u64)((u64)(&g_rip_1403C1410));
    *(u16*)(&g_rip_142CAFED8) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CD170_sub_1403C1250(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403C2D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426AA8D1));
    rax = (u64)(u32)(0x44ULL);
    L_1403C2D20:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403C2D20;
    r8 = (u64)((u64)(&g_rip_1426AA8D0));
    *(u16*)(rsp + 0x20) = (u16)(0x27ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x78);
    rax = F_140209CE0_sub_1403C2D00(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C2D8D;
    rcx = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1426AA7D8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1403C2900_sub_1403C2D00(rcx, rdx, r8, r9);
    goto L_1403C2D8F;
    L_1403C2D8D:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403C2D8F:;
    rcx = (u64)((u64)(&g_rip_1403C2DB0));
    *(u16*)(&g_rip_142CAFF00) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403C5F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | (0x41ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | (0x41ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x41) = (u8)(((*(u8*)(rcx + rcx*4 + 0x41)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x41)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x41)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax + rcx*4) = (u8)(((*(u8*)(rax + rcx*4)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x34) = (u16)(r8);
    *(u16*)(rcx + 0x3c) = (u16)(r8);
    *(u16*)(rcx + 0x44) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_1403C63B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C63D7;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x58));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403C63CB;
    rax = (u64)(u32)((u32)(rsi));
    goto L_1403C63D3;
    L_1403C63CB:;
    rax = F_1403D0320_sub_1403C63B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    L_1403C63D3:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403C63D7:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C63F1;
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rax = F_1403D0360_sub_1403C63B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403C63F1:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(rbx + 6);
    if (zf) { rax = (u64)(u32)((u32)(rbx)); }
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C641C;
    rcx = (u64)(*(u16*)(rdi + 0x60));
    rax = F_1403D0360_sub_1403C63B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403C641C:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C6437;
    rcx = (u64)(*(u16*)(rdi + 0x68));
    rax = F_1403D0360_sub_1403C63B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) + (2ULL)));
    zf = ((u32)((((u32)(rax)) + (2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403C6437:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)(0xff00ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C64E3;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C6469;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x70));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403C645C;
    rax = (u64)(u32)((u32)(rsi));
    goto L_1403C6464;
    L_1403C645C:;
    rax = F_1403D0320_sub_1403C63B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    L_1403C6464:;
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403C6469:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C648D;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x74));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403C6488;
    rax = F_1403D0320_sub_1403C63B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rsi = (u64)(u32)((u32)(rax));
    L_1403C6488:;
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403C648D:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C64B7;
    rcx = (u64)(*(u16*)(rdi + 0x78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403C64AA;
    rax = (u64)(*(u16*)(&g_rip_142CAFF70));
    rcx = (u64)(*(u16*)(rax + 0x78));
    L_1403C64AA:;
    rax = F_1403C5D30_sub_1403C63B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403C64B7:;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xbULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C64E3;
    rcx = (u64)(*(u16*)(rdi + 0x80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403C64D9;
    rcx = (u64)(*(u16*)(&g_rip_142CAFF70));
    rcx = (u64)(*(u16*)(rcx + 0x80));
    L_1403C64D9:;
    rax = F_1403C5D30_sub_1403C63B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403C64E3:;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403C6530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + 5);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    r9 = (u64)(u32)((((u32)(r9)) >> (3ULL)));
    zf = ((u32)((((u32)(r9)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C6543;
    rax = (u64)(u32)((((u32)(rax)) + (5ULL)));
    zf = ((u32)((((u32)(rax)) + (5ULL))) == 0); sf = ((u32)((((u32)(rax)) + (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1403C6543:;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(r8 + 0x10))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(r8 + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(r8 + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x34) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_1403C85A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x281bffbULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403C85A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403C85A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CA150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426AB101));
    rax = (u64)(u32)(0x44ULL);
    L_1403CA170:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CA170;
    r8 = (u64)((u64)(&g_rip_1426AB100));
    *(u16*)(rsp + 0x20) = (u16)(0x1c8ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xb8ULL);
    rax = F_140209CE0_sub_1403CA150(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CA1E6;
    rcx = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1426AAFF8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1403CA5A0_sub_1403CA150(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403CA1E6:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CB090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = F_1403CB2E0_sub_1403CB090(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x60ULL)));
    zf = ((u8)((((u8)(rax)) + (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xb8aad544ULL)));
    zf = ((u32)((((u32)(rax)) & (0xb8aad544ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xb8aad544ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(0x450cc30cdf8cd8de) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426AB218));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x34) = (u16)(r8);
    *(u16*)(rcx + 0x3c) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    rax = (u64)(u32)(((i32)(*(u16*)(rcx)) * (i32)((u64)(long long)(-0x21LL))));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426AB218));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403CB121;
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403CB090(rcx, rdx, r8, r9);
    L_1403CB121:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403CB090(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CB590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403CB590:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CB590;
    return rax;
}

u64 sub_1403CB8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CAFFB8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CB8B7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403CB8B7:;
    return rax;
    *(u16*)(rsi - 0x4adbcf72) = (u16)(((*(u16*)(rsi - 0x4adbcf72)) | ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rsi - 0x4adbcf72)) | ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rsi - 0x4adbcf72)) | ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (0x245c8948ULL)));
    zf = ((u64)(((rax) | (0x245c8948ULL))) == 0); sf = ((u64)(((rax) | (0x245c8948ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426AB338));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1403CC100_sub_1403CB8A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1403CBC50_sub_1403CB8A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CBE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx + 8);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403D1A50_sub_1403CBE00(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403CEBC0_sub_1403CBE00(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)((u64)(&g_rip_1426AB3A1));
    r14 = (u64)(0x800000000000000fULL);
    L_1403CBE50:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403CBE6F;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1403CBE6F;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_1403CBE83;
    L_1403CBE6F:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_1403CBE00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403CBE97;
    L_1403CBE83:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403CBEC3;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403CBE97;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x52ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403CBF14;
    L_1403CBE97:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CBFC9;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403CBFC9;
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    rax = F_1403D0E60_sub_1403CBE00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CBE50;
    L_1403CBEBC:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403CBFCB;
    L_1403CBEC3:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403CBE97;
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rdi + 0x40);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403CBEE6;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1403CBEE6;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    goto L_1403CBEF2;
    L_1403CBEE6:;
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_1403CBE00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CBEBC;
    L_1403CBEF2:;
    *(u16*)(rdi + 0x30) = (u16)(((*(u16*)(rdi + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403CBE50;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x52ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403CBE50;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_1403CBF14:;
    *(u16*)(rdi + 0x30) = (u16)(((*(u16*)(rdi + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x38));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403CBF93;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(rbp);
    rax = (u64)(u32)(0x44ULL);
    L_1403CBF40:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CBF40;
    r8 = (u64)((u64)(&g_rip_1426AB3A0));
    *(u16*)(rsp + 0x20) = (u16)(0xd7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403CBE00(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CBF8C;
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_1403CBF8F;
    L_1403CBF8C:;
    rdx = (u64)(rsi);
    L_1403CBF8F:;
    *(u16*)(rdi + 0x38) = (u16)(rdx);
    L_1403CBF93:;
    rcx = (u64)(rbx);
    rax = F_1403D0BA0_sub_1403CBE00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CBEBC;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403CBE50;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403CBFC2;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403CBE50;
    L_1403CBFC2:;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rsi));
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_1403CBFC9:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1403CBFCB:;
    rcx = (u64)(rsp + 0x40);
    rax = F_1403CECE0_sub_1403CBE00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403D1B40_sub_1403CBE00(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CC050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CC094;
    rcx = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1426AB338));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1403CC100_sub_1403CC050(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403CC094:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x5c8948e6b0b6a9ad));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_1403CC0C6;
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x40));
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1930_sub_1403CC050(rcx, rdx, r8, r9);
    L_1403CC0C6:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CC0E0;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xaULL);
    rax = F_1403D1860_sub_1403CC050(rcx, rdx, r8, r9);
    L_1403CC0E0:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403CC050(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CD170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CB0048));
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403CD1C2;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1403CD000));
    rcx = (u64)((u64)(&g_rip_142CB0048));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1403D09B0_sub_1403CD170(rcx, rdx, r8, r9);
    L_1403CD1C2:;
    rbx = (u64)(*(u16*)(&g_rip_142CB0040));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_1404E0910_sub_1403CD170(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(&g_rip_142CB0038));
    rbp = (u64)(rsp + 0x70);
    r14 = (u64)(0x7fffffffffffffffULL);
    rsi = (u64)(*(u16*)(rdi));
    r10 = (u64)(*(u16*)(rdi + 0x10));
    rbp = (u64)(((rbp) - (rsi)));
    zf = ((u64)(rbp) == (u64)(rsi)); cf = ((u64)(rbp) < (u64)(rsi)); sf = ((u64)(((rbp) - (rsi))) >> (63)) & 1; of = 0;
    r8 = (u64)(r10);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (r14)));
    zf = ((u64)(((r8) & (r14))) == 0); sf = ((u64)(((r8) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403CD303;
    r9 = (u64)(r8 + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1403CD303;
    rax = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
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
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8098));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CD277;
    L_1403CD261:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CD261;
    L_1403CD277:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE8098));
    rax = F_14020ACA0_sub_1403CD170(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi));
    rsi = (u64)(rax);
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    rax = (u64)(r10 + rcx*8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403CD2D6;
    L_1403CD2C0:;
    rcx = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403CD2C0;
    r10 = (u64)(*(u16*)(rdi));
    L_1403CD2D6:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403CD2F9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE8098));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403CD170(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_1403CD2F9:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_1403CD303:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403CD316;
    rax = (u64)(*(u16*)(rsi + rbp*8));
    goto L_1403CD31B;
    L_1403CD316:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    L_1403CD31B:;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1403CD170(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CD2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x13) = (u8)(((*(u8*)(rbp - 0x13)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x13)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x13)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403CD2F9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE8098));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403CD2D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_1403CD2F9:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403CD316;
    rax = (u64)(*(u16*)(rsi + rbp*8));
    goto L_1403CD31B;
    L_1403CD316:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    L_1403CD31B:;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1403CD2D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CD9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(0x10624dd3ULL);
    rax = (u64)((i32)rax * (i32)((u32)(rdx))); rdx = 0;
    rax = (u64)(u32)(0x10624dd3ULL);
    r10 = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r10));
    r8 = (u64)(u32)((((u32)(r8)) >> (0x1fULL)));
    zf = ((u32)((((u32)(r8)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(r10))); rdx = 0;
    r8 = (u64)(u32)(((i32)((u32)(r10)) * (i32)(0x3e8ULL)));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3e8ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_1426AB8C0));
    rcx = (u64)(rsp + 0x30);
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rax))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r10)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x431bde83ULL);
    rax = (u64)((i32)rax * (i32)((u32)(r9))); rdx = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x12ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x12ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x12ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) >> (0x1fULL)));
    zf = ((u32)((((u32)(r9)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(r9)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x80ULL);
    rax = F_140366370_sub_1403CD9B0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsp + 0xaf) = (u8)(0ULL);
    if (zf) goto L_1403CDA5D;
    rax = (u64)(rsp + 0x30);
    rbx = (u64)(0xffffffffffffffffULL);
    L_1403CDA52:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403CDA52;
    goto L_1403CDA5F;
    L_1403CDA5D:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403CDA5F:;
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403CD9B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CDA9F;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1403CD9B0(rcx, rdx, r8, r9);
    L_1403CDA9F:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CDB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426AB901));
    rax = (u64)(u32)(0x44ULL);
    L_1403CDB50:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CDB50;
    r8 = (u64)((u64)(&g_rip_1426AB900));
    *(u16*)(rsp + 0x20) = (u16)(0x4dULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403CDB30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CDBAA;
    rcx = (u64)(rax + 0x18);
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u8*)(rcx) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1403CDBAA:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1403CEED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1403CEF46;
    rbx = (u64)(rbp);
    { u64 _a = (u64)(rbp), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1403CEF0D;
    r14 = (u64)(rbx);
    rdx = (u64)(rbx);
    r14 = (u64)(((r14) - (rcx)));
    zf = ((u64)(r14) == (u64)(rcx)); cf = ((u64)(r14) < (u64)(rcx)); sf = ((u64)(((r14) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi);
    rax = F_1401FE710_sub_1403CEED0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CEF0D;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(r14);
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_1403CEED0(rcx, rdx, r8, r9);
    L_1403CEF0D:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbx);
    *(u8*)(rbp + rax) = (u8)(0ULL);
    *(u16*)(rsi + 8) = (u16)(rbx);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1403CEF3F;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CEF29;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403CEF2C;
    L_1403CEF29:;
    rax = (u64)(*(u16*)(rsi));
    L_1403CEF2C:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_1403CEED0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) + (rbx)));
    zf = ((u16)(((*(u16*)(rdi + 8)) + (rbx))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) + (rbx))) >> (15)) & 1; cf = 0; of = 0;
    L_1403CEF3F:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1403CF05A;
    L_1403CEF46:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CEF5E;
    rax = (u64)(*(u16*)(rsi));
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_1403CEF5E:;
    r9 = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbx = (u64)(u32)((u32)(r8));
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((u32)(rdx));
    if ((sf != of)) { r9 = (u64)(u32)(*(u16*)(rdi + 0x30)); }
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403CEFA4;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x2c));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdi + 0x18))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdi + 0x18))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdi + 0x18))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdi + 0x18)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1403CEFA4;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1403CEFA4;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1403CEFA4;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1401FE710_sub_1403CEED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rbx = (u64)(u32)(*(u16*)(rdi + 0x10));
    L_1403CEFA4:;
    *(u16*)(rsp + 0x58) = (u16)(r12);
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r13);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1403CF033;
    L_1403CEFC0:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CF014;
    r14 = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rsi);
    r13 = (u64)(*(u16*)(rdi + 8));
    r15 = (u64)((long long)(i32)((u32)(rbx)));
    r12 = (u64)(r13);
    r12 = (u64)(((r12) - (*(u16*)(rsi))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rsi))); cf = ((u64)(r12) < (u64)(*(u16*)(rsi))); sf = ((u64)(((r12) - (*(u16*)(rsi)))) >> (63)) & 1; of = 0;
    r14 = (u64)(((r14) + (r15)));
    zf = ((u64)(((r14) + (r15))) == 0); sf = ((u64)(((r14) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_1401FE710_sub_1403CEED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(r15);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rax + rdx);
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403CF000;
    rdx = (u64)(((rdx) + (r12)));
    zf = ((u64)(((rdx) + (r12))) == 0); sf = ((u64)(((rdx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1403CEED0(rcx, rdx, r8, r9);
    goto L_1403CF008;
    L_1403CF000:;
    rdx = (u64)(r13);
    rax = F_1404FEE30_sub_1403CEED0(rcx, rdx, r8, r9);
    L_1403CF008:;
    rax = (u64)(*(u16*)(rsi));
    *(u8*)(r14 + rax) = (u8)(0ULL);
    *(u16*)(rsi + 8) = (u16)(r14);
    L_1403CF014:;
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) + (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rbp)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rax = F_1403CFED0_sub_1403CEED0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CF06C;
    rbx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rbx = (u64)(u32)((((u32)(rbx)) - (*(u16*)(rdi + 8))));
    zf = ((u32)((u32)(rbx)) == (u32)(*(u16*)(rdi + 8))); cf = ((u32)((u32)(rbx)) < (u32)(*(u16*)(rdi + 8))); sf = ((u32)((((u32)(rbx)) - (*(u16*)(rdi + 8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1403CEFC0;
    L_1403CF033:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rbx = (u64)((long long)(i32)((u32)(rbp)));
    r8 = (u64)(rbx);
    rax = F_1401FFE90_sub_1403CEED0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) + (rbx)));
    zf = ((u16)(((*(u16*)(rdi + 8)) + (rbx))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) + (rbx))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1403CF04B:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r13 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    L_1403CF05A:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403CF06C:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403CF04B;
    return rax;
}

u64 sub_1403D0510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = F_10AC84D1F_sub_1403D0510(rcx, rdx, r8, r9);
    *(u8*)(r8 + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 4) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 3) = (u8)((u8)(rdx));
    *(u8*)(r8 + 6) = (u8)((u8)(rax));
    *(u8*)(r8 + 7) = (u8)((u8)(rcx));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403D0561;
    *(u16*)(r9 + 8) = (u16)(((*(u16*)(r9 + 8)) + (8ULL)));
    zf = ((u16)(((*(u16*)(r9 + 8)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(r9 + 8)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x10) = (u16)(((*(u16*)(r9 + 0x10)) + ((u64)(long long)(-8LL))));
    zf = ((u16)(((*(u16*)(r9 + 0x10)) + ((u64)(long long)(-8LL)))) == 0); sf = ((u16)(((*(u16*)(r9 + 0x10)) + ((u64)(long long)(-8LL)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1403D0561:;
    r8 = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_1403D0FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1403CF5C0_sub_1403D0FA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403D0FC3;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403D0FD7;
    L_1403D0FC3:;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1403D0580_sub_1403D0FA0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1403D0FD7:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403D1000;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403D0FA0(rcx, rdx, r8, r9);
    L_1403D1000:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403D1BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426AC1B8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D1BF2;
    rdx = (u64)(u32)(8ULL);
    rax = F_140209E60_sub_1403D1BD0(rcx, rdx, r8, r9);
    L_1403D1BF2:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdx) = (u16)((*(u16*)(rdx)) - 1); zf = ((u16)(*(u16*)(rdx)) == 0);
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((u64)(&g_rip_1426AC1D0));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (zf) goto L_1403D1C32;
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D1C32;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403D1C32:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_14020A000_sub_1403D1BD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1403D2D60_sub_1403D1BD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D1C56;
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1403D1BD0(rcx, rdx, r8, r9);
    L_1403D1C56:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1403D2540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x22d9fdbULL) + (cf ? 1 : 0)));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403D2540(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1403D2540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D256D;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403D2540(rcx, rdx, r8, r9);
    L_1403D256D:;
    *(u16*)(rbx + 0x2c) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D258A;
    rax = F_14020A000_sub_1403D2540(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    L_1403D258A:;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x2c) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D25B6;
    rax = F_14020A000_sub_1403D2540(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    L_1403D25B6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403D5A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403D5A97;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x84)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403D5A97;
    rax = (u64)(u32)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403D5A97:;
    rsi = (u64)(u32)(*(u16*)(rbx + 0x58));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rbx));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)(((u32)(rsi)) - 1); zf = ((u32)((u32)(rsi)) == 0);
    r8 = (u64)(u32)((u32)(rdx));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1403D5B02;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x44));
    r10 = (u64)(u32)(*(u16*)(rbx + 0x84));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1403D5B02;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(r9))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r10)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r10)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x84) = (u16)((u32)(r10));
    *(u16*)(rbx + 0x94) = (u16)((u32)(r8));
    rdx = (u64)(rcx + r9);
    rax = F_1404FEE30_sub_1403D5A70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1708));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403D5AF2;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x1708) = (u16)((u32)(rax));
    L_1403D5AF2:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x94));
    rcx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rbx + 0x44))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rbx + 0x44)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rbx + 0x44)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    L_1403D5B02:;
    rbp = (u64)(u32)(*(u16*)(rax + 8));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rbp = (u64)(u32)((u32)(rsi)); }
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D5B2C;
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(rax);
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x50))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x50)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    rax = F_1403D8B70_sub_1403D5A70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x94) = (u16)(((*(u16*)(rbx + 0x94)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rbx + 0x94)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x94)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x94));
    L_1403D5B2C:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1718)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1403D5B3A;
    *(u16*)(rbx + 0x1718) = (u16)((u32)(rcx));
    L_1403D5B3A:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1714));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rax = (u64)(u32)((((u32)(rax)) + (0x2aULL)));
    zf = ((u32)((((u32)(rax)) + (0x2aULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2aULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 0x84)));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x44));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(r15)); }
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rax = (u64)(u32)((u32)(rdx)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403D5B82;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403D5B71;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403D5BC7;
    L_1403D5B71:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D5BC7;
    rax = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403D5BC7;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1403D5BC7;
    L_1403D5B82:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsi = (u64)(u32)((u32)(rcx));
    if ((!cf && !zf)) { rsi = (u64)(u32)((u32)(rdx)); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403D5BA1;
    rax = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403D5BA1;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403D5BA1;
    r12 = (u64)(u32)(rdi - 3);
    goto L_1403D5BA4;
    L_1403D5BA1:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403D5BA4:;
    rdx = (u64)(r8);
    r9 = (u64)(u32)((u32)(r12));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x50))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x50)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1403DA690_sub_1403D5A70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0x84) = (u16)(((*(u16*)(rbx + 0x84)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 0x84)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x84)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1403D8930_sub_1403D5A70(rcx, rdx, r8, r9);
    L_1403D5BC7:;
    rbp = (u64)(*(u16*)(rsp + 0x78));
    r12 = (u64)(u32)((0 - ((u32)(r12))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (2ULL)));
    zf = ((u32)((((u32)(rax)) & (2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403D8020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D8078;
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403D8078;
    { u16 _a = (u16)(*(u16*)(rcx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403D8078;
    r8 = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403D8078;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403D8078;
    rcx = (u64)(u32)(*(u16*)(r8 + 8));
    rax = (u64)(u32)(rcx - 0x2a);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x3dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1403D805D;
    r9 = (u64)(0x2002000088008001ULL);
    cf = ((u64)(r9) >> ((rax) & 63)) & 1;
    if (cf) goto L_1403D806A;
    L_1403D805D:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x71ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403D806A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x29aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403D8078;
    L_1403D806A:;
    { u16 _a = (u16)(*(u16*)(r8 + 0x2c)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403D8078;
    *(u16*)(r8 + 0x30) = (u16)(rdx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1403D8078:;
    rax = (u64)(u32)(0xfffffffeULL);
    return rax;
    return rax;
}

u64 sub_1403D8D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(r9 + 0xfff0);
    rcx = (u64)(u32)(rbx + r11);
    rbx = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)(0xfff0ULL);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffffffffULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfff1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(r10)); }
    rdx = (u64)(u32)(rcx + 0xfff1);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0xffff000fULL)));
    zf = ((u32)((((u32)(rcx)) + (0xffff000fULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xffff000fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x1ffe2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rcx = (u64)(u32)((u32)(rdx)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfff1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(rcx - 0xfff1);
    if (cf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(r8 - 0xfff1);
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xfff1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rcx = (u64)(u32)((u32)(r8)); }
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403D8F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) >> (4ULL)));
    zf = ((u64)(((rdx) >> (4ULL))) == 0); sf = ((u64)(((rdx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rdx) * (long long)((u64)(long long)(-0x10LL))));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 1));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 2));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 3));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 4));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 5));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 6));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 7));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 8));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 9));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xa));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xb));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xc));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xd));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0xe));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403DBA12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x8aULL);
    if (!zf) { r8 = (u64)(u32)((u32)(r13)); }
    *(u16*)(rsp + 8) = (u16)(r14);
    return rax;
}

u64 sub_1403DD54B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x240));
    rsp = (u64)(((rsp) + (0x230ULL)));
    zf = ((u64)(((rsp) + (0x230ULL))) == 0); sf = ((u64)(((rsp) + (0x230ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_1B24AA358_sub_1403DD54B(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x230ULL)));
    zf = ((u64)(rsp) == (u64)(0x230ULL)); cf = ((u64)(rsp) < (u64)(0x230ULL)); sf = ((u64)(((rsp) - (0x230ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1426AFFC8));
    rax = F_140548AC0_sub_1403DD54B(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403DD631;
    rbx = (u64)((u64)(&g_rip_1426AFFD0));
    r8 = (u64)(u32)(0x104ULL);
    rcx = (u64)(rbx);
    rdx = (u64)(rsp + 0x20);
    rax = F_1403DFA50_sub_1403DD54B(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1403DD5B6;
    rax = F_140536754_sub_1403DD54B(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x26ULL);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x230ULL)));
    zf = ((u64)(((rsp) + (0x230ULL))) == 0); sf = ((u64)(((rsp) + (0x230ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403DD5B6:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14054EAEC_sub_1403DD54B(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403DD60A;
    rax = F_140536754_sub_1403DD54B(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403DD631;
    rax = F_140536754_sub_1403DD54B(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403DD631;
    rax = F_140536754_sub_1403DD54B(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x11ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403DD631;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(&g_rip_142CB0060)); *(u16*)(&g_rip_142CB0060) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rcx = (u64)(u32)(0xf4240ULL);
    rax = F_1404E0DC0_sub_1403DD54B(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14054EAEC_sub_1403DD54B(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403DD631;
    L_1403DD60A:;
    rcx = (u64)(rsp + 0x20);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0000)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403DD631;
    cf = ((u32)((u32)(rax)) >> ((0xdULL) & 31)) & 1;
    if (cf) goto L_1403DD631;
    cf = ((u32)((u32)(rax)) >> ((0xdULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xdULL) & 31))));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0390)))(rcx, rdx, r8, r9);
    L_1403DD631:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x230ULL)));
    zf = ((u64)(((rsp) + (0x230ULL))) == 0); sf = ((u64)(((rsp) + (0x230ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403DDBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
    *(u16*)(rbx + 0x20) = (u16)(r8);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403DE5CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 2) = (u16)(((*(u16*)(rdx + 2)) - ((u32)(rdi)) - (cf ? 1 : 0)));
    r8 = (u64)(u32)(0x1008ULL);
    rcx = (u64)((u64)(&g_rip_142B7EF80));
    rax = F_1404FF610_sub_1403DE5CA(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1403DEA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rcx = (u64)(rbx); }
    return rax;
}

u64 sub_1403DED70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403DED70:;
    { u8 _a = (u8)(*(u8*)(r14 + rax + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rax + 1);
    if (!zf) goto L_1403DED70;
    L_1403DED80:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403DED80;
    rbx = (u64)(rax + 1);
    *(u16*)(rsp + 0x20) = (u16)(0x38ULL);
    rcx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_1426B0110));
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(9ULL);
    rax = F_140209CE0_sub_1403DED70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DEDCD;
    rax = F_14020A000_sub_1403DED70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_1403DEDCD:;
    r8 = (u64)(rbx);
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_1403DED70(rcx, rdx, r8, r9);
    goto L_1403DEDDF;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403DEDDF:;
    rcx = (u64)((u64)(&g_rip_142CB0070));
    rax = F_1403DF2E0_sub_1403DED70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DEDF8;
    rcx = (u64)(rax);
    rax = F_1404E0910_sub_1403DED70(rcx, rdx, r8, r9);
    L_1403DEDF8:;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB0094)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403DEE16;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1403DE3D0));
    rax = F_1403E02A0_sub_1403DED70(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142CB0094) = (u8)(1ULL);
    L_1403DEE16:;
    rax = (u64)(*(u16*)(&g_rip_142CB0080));
    rcx = (u64)((u64)(&g_rip_142CB0070));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(&g_rip_142CB0080) = (u16)(rdi);
    rax = F_1403DF2E0_sub_1403DED70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DEE41;
    rcx = (u64)(rax);
    rax = F_1404E0940_sub_1403DED70(rcx, rdx, r8, r9);
    L_1403DEE41:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403DF290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x73) = (u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r13 - 0x73) = (u16)(((*(u16*)(r13 - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(r13 - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(r13 - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403DF2B7;
    L_1403DF2A0:;
    rdx = (u64)(rax);
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + rcx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403DF2B7;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1403DF2A0;
    L_1403DF2B7:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(rax + 1);
    if (!cf) { rcx = (u64)(rax); }
    r10 = (u64)(((r10) - (rcx)));
    zf = ((u64)(r10) == (u64)(rcx)); cf = ((u64)(r10) < (u64)(rcx)); sf = ((u64)(((r10) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (r11)));
    zf = ((u64)(((r10) + (r11))) == 0); sf = ((u64)(((r10) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x1000) = (u16)(rcx);
    *(u16*)(r8 + 0x1008) = (u16)(r10);
    return rax;
    return rax;
}

u64 sub_1403DF324(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1403DE2B0));
    rax = F_1403E02A0_sub_1403DF324(rcx, rdx, r8, r9);
    goto L_1403DF336;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx + 0xa)); *(u8*)(rcx + 0xa) = (u8)(_xt); }
    L_1403DF336:;
    { u8 _a = (u8)(*(u8*)(rbx + 9)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rbx = (u64)(rdi); }
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403DFD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(0xffffffffffffffffULL);
    rsi = (u64)(rdx);
    rbx = (u64)(rdi);
    r11 = (u64)(rcx);
    L_1403DFD60:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403DFD60;
    L_1403DFD70:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403DFD70;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403DFDF7;
    L_1403DFD80:;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1403DFDF7;
    rax = (u64)(rdi);
    r10 = (u64)(rsi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DFDD4;
    L_1403DFD90:;
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(r10)));
    rcx = (u64)(r11);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + r10)));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DFDE7;
    r9 = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(rdx - 0x41);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r8 = (u64)(u32)(rdx + 0x20);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { r8 = (u64)(u32)((u32)(rdx)); }
    rcx = (u64)(u32)(r9 - 0x41);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)(r9 + 0x20);
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(r9)); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403DFDEB;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403DFD90;
    L_1403DFDD4:;
    rax = (u64)(r11);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    L_1403DFDE7:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403DFDD4;
    L_1403DFDEB:;
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r11)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403DFD80;
    L_1403DFDF7:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    return rax;
}

u64 sub_1403E06A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E06B3;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1403E06DB;
    goto L_1403E06B8;
    L_1403E06B3:;
    rcx = (u64)(rsp + 0x30);
    L_1403E06B8:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E06DB;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403E06A0(rcx, rdx, r8, r9);
    L_1403E06DB:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E0703;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403E0703;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    r8 = (u64)(u32)(0x10ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x58ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x58ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x58ULL)); sf = ((u8)((((u8)(rax)) - (0x58ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E0709;
    L_1403E0703:;
    r8 = (u64)(u32)(0xaULL);
    L_1403E0709:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r9);
    rax = F_140527928_sub_1403E06A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)(rax - 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) { rax = (u64)(u32)((u32)(rdx)); }
    *(u16*)(&g_rip_142CB72E0) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1403E1040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403E1040:;
    r8 = (u64)(r9 - 1);
    r8 = (u64)(((long long)(r8) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + r8*8 + 4)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1403E105E;
    rdx = (u64)(*(u16*)(rcx + r8*8));
    *(u16*)(rcx + r9*8) = (u16)(rdx);
    r9 = (u64)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1403E1040;
    L_1403E105E:;
    *(u16*)(rcx + r9*8) = (u16)(rax);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E1073;
    r10 = (u64)((r10) - 1); zf = ((u64)(r10) == 0);
    rdi = (u64)(((rdi) - (2ULL)));
    zf = ((u64)(rdi) == (u64)(2ULL)); cf = ((u64)(rdi) < (u64)(2ULL)); sf = ((u64)(((rdi) - (2ULL))) >> (63)) & 1; of = 0;
    return F_1403E0FD0_sub_1403E1040(rcx, rdx, r8, r9);
    L_1403E1073:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    { u64 _a = (u64)(rbx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x18));
    if ((zf || (sf != of))) goto L_1403E113C;
    L_1403E1090:;
    rax = (u64)(*(u16*)(rsi - 8));
    rsi = (u64)(((rsi) - (8ULL)));
    zf = ((u64)(rsi) == (u64)(8ULL)); cf = ((u64)(rsi) < (u64)(8ULL)); sf = ((u64)(((rsi) - (8ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx));
    r11 = (u64)(rsi);
    r11 = (u64)(((r11) - (rcx)));
    zf = ((u64)(r11) == (u64)(rcx)); cf = ((u64)(r11) < (u64)(rcx)); sf = ((u64)(((r11) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rax);
    r11 = (u64)(((long long)(r11) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r11) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r11) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(2ULL);
    *(u16*)(rsi) = (u16)(rdx);
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1403E10EA;
    L_1403E10C0:;
    rdx = (u64)(u32)(*(u16*)(rcx + r10*8 + 4));
    r8 = (u64)(r10 - 1);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + r10*8 - 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r8 = (u64)(r10); }
    rdx = (u64)(*(u16*)(rcx + r8*8));
    r10 = (u64)(r8*2 + 2);
    *(u16*)(rcx + r9*8) = (u16)(rdx);
    r9 = (u64)(r8);
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1403E10C0;
    L_1403E10EA:;
    if (!zf) goto L_1403E10F9;
    rdx = (u64)(*(u16*)(rcx + r10*8 - 8));
    *(u16*)(rcx + r9*8) = (u16)(rdx);
    r9 = (u64)(r10 - 1);
    L_1403E10F9:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1403E112E;
    r10 = (u64)(u32)(*(u16*)(rsp + 0x14));
    L_1403E1110:;
    r8 = (u64)(r9 - 1);
    r8 = (u64)(((long long)(r8) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + r8*8 + 4)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1403E112E;
    rdx = (u64)(*(u16*)(rcx + r8*8));
    *(u16*)(rcx + r9*8) = (u16)(rdx);
    r9 = (u64)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1403E1110;
    L_1403E112E:;
    *(u16*)(rcx + r9*8) = (u16)(rax);
    { u64 _a = (u64)(r11), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1403E1090;
    L_1403E113C:;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E1810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426B0388));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E1838;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1403E1838:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E1847;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0320)))(rcx, rdx, r8, r9);
    L_1403E1847:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E185A;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1403E1810(rcx, rdx, r8, r9);
    L_1403E185A:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x8824e0aeULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x8824e0aeULL)); cf = ((u32)((u32)(rax)) < (u32)(0x8824e0aeULL)); sf = ((u32)((((u32)(rax)) - (0x8824e0aeULL))) >> (31)) & 1; of = 0;
    *(u16*)(rdx + rbx*2 + 0x24448b48) = (u16)(((*(u16*)(rdx + rbx*2 + 0x24448b48)) + ((u32)(rsi)) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x7d)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x7d)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x7d)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rax) = (u16)((((u16)(*(u16*)(rax)) >> ((0x45ULL) & 15)) | ((u16)(*(u16*)(rax)) << ((16 - ((0x45ULL) & 15)) & 15))));
    rcx = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)(u32)(*(u16*)(r8));
    rdx = (u64)(*(u16*)(rdx));
    r10 = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    return F_1403E1270_sub_1403E1810(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403E1C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1403E1D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403E1D48;
    rcx = (u64)(((rcx) + (0x70ULL)));
    zf = ((u64)(((rcx) + (0x70ULL))) == 0); sf = ((u64)(((rcx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1403E1D20:;
    rax = (u64)(*(u16*)(rcx - 0x18));
    { u8 _a = (u8)(*(u8*)(rax + 0x1a)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403E1D3B;
    rdx = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u8)(r8));
    if (!cf) { rdx = (u64)(u32)((u32)(rax)); }
    r8 = (u64)(u32)((u8)(rdx));
    L_1403E1D3B:;
    rcx = (u64)(((rcx) + (0x78ULL)));
    zf = ((u64)(((rcx) + (0x78ULL))) == 0); sf = ((u64)(((rcx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx - 0x70);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403E1D20;
    L_1403E1D48:;
    rax = (u64)(u32)((u8)(r8));
    return rax;
    return rax;
}

u64 sub_1403E1D94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x44ULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x44ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x180)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xd073e57bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    *(u8*)(rsp + 0x21) = (u8)((u8)(rdx));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(r8);
    *(u8*)(rsp + 0x30) = (u8)(0xffULL);
    *(u16*)(rsp + 0x34) = (u16)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(r9);
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1403E2BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(rdx);
    rdi = (u64)(u32)((u8)(rcx));
    rax = F_1403E6540_sub_1403E2BA0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403E2BCB;
    rcx = (u64)((u64)(&g_rip_1426B0DC0));
    rax = F_1403E3B30_sub_1403E2BA0(rcx, rdx, r8, r9);
    goto L_1403E2C2E;
    L_1403E2BCB:;
    rdx = (u64)(rax);
    rcx = (u64)(u32)((u8)(rdi));
    rax = F_1403E60E0_sub_1403E2BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    L_1403E2BE4:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E2C1B;
    rax = F_1403EC640_sub_1403E2BA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)((u64)(&g_rip_1425E22C0));
    rdx = (u64)((u64)(&g_rip_1425E22C4));
    if (!zf) { rdx = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_1426B0DD0));
    rax = F_1403E3B30_sub_1403E2BA0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1403E2C30;
    L_1403E2C1B:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CB20D0) = (u16)(0ULL);
    L_1403E2C2E:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403E2C30:;
    rcx = (u64)(*(u16*)(&g_rip_142CB7328));
    rax = F_14020DE20_sub_1403E2BA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if (!sf) goto L_1403E2BE4;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x65ULL)));
    zf = ((u8)((((u8)(rax)) + (0x65ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x65ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x28ec8348ULL);
    rcx = (u64)(u32)(2ULL);
    rax = F_1414BC6A0_sub_1403E2BA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rax = F_1414BC6A0_sub_1403E2BA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1414BC6A0_sub_1403E2BA0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142CB7370));
    rax = F_1404DD060_sub_1403E2BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    *(u8*)(&g_rip_142CB7294) = (u8)(1ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E2CAE;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CB20D0) = (u16)(0ULL);
    L_1403E2CAE:;
    *(u16*)(&g_rip_142CB72F8) = (u16)((*(u16*)(&g_rip_142CB72F8)) + 1); zf = ((u16)(*(u16*)(&g_rip_142CB72F8)) == 0);
    rcx = (u64)((u64)(&g_rip_142CB7370));
    *(u8*)(&g_rip_142CB7294) = (u8)(0ULL);
    rax = F_1404DD1F0_sub_1403E2BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB7328));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14020DE20_sub_1403E2BA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403E3F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426B0BD8));
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x210) = (u16)(0x10ULL);
    r9 = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbp + 0x210);
    rdx = (u64)(rbp + 0x200);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403E3FC2;
    rcx = (u64)((u64)(&g_rip_1426B08C0));
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x2e8ULL)));
    zf = ((u64)(((rsp) + (0x2e8ULL))) == 0); sf = ((u64)(((rsp) + (0x2e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403E3FC2:;
    *(u16*)(rsp + 0x2d0) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x210)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1403E41CC;
    *(u16*)(rsp + 0x2e0) = (u16)(rbx);
    *(u16*)(rsp + 0x2d8) = (u16)(rsi);
    *(u16*)(rsp + 0x2c8) = (u16)(r15);
    L_1403E3FF2:;
    r15 = (u64)(*(u16*)(rsp + r14*8 + 0x40));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425E1615));
    rbx = (u64)(rax);
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)((u64)(&g_rip_1426B0C08));
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1404737E0_sub_1403E3F70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbp - 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rbp + 0x208);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x208) = (u16)(0x20ULL);
    r8 = (u64)(r15);
    rdx = (u64)(rbp + 0x218);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403E4124;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x208));
    rcx = (u64)((u64)(&g_rip_1426B0C28));
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x208)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1403E4124;
    L_1403E4082:;
    rbx = (u64)(*(u16*)(rbp + rsi*8 - 0x40));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_140473670_sub_1403E3F70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbp + 0xc0);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rbp + 0x200);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x200) = (u16)(0x20ULL);
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403E4116;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x200));
    rcx = (u64)((u64)(&g_rip_1426B0C48));
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x200)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1403E4116;
    L_1403E40F0:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbp + rbx*8 + 0xc0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_140473720_sub_1403E3F70(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rbp + 0x200)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403E40F0;
    L_1403E4116:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbp + 0x208)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403E4082;
    L_1403E4124:;
    rcx = (u64)((u64)(&g_rip_1426B0C60));
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB72E8));
    r8 = (r8 & ~0xFFULL) | (u8)(2ULL);
    rdx = (u64)(r15);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403E4158;
    rcx = (u64)(*(u16*)(&g_rip_142CB72E8));
    rdx = (u64)(rax);
    rax = F_140471F30_sub_1403E3F70(rcx, rdx, r8, r9);
    L_1403E4158:;
    rcx = (u64)((u64)(&g_rip_1426B0C70));
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB72E8));
    r8 = (r8 & ~0xFFULL) | (u8)(3ULL);
    rdx = (u64)(r15);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403E418C;
    rcx = (u64)(*(u16*)(&g_rip_142CB72E8));
    rdx = (u64)(rax);
    rax = F_140471F30_sub_1403E3F70(rcx, rdx, r8, r9);
    L_1403E418C:;
    rcx = (u64)((u64)(&g_rip_1426B0C80));
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425E1615));
    rax = F_1403E3B30_sub_1403E3F70(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rbp + 0x210)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403E3FF2;
    r15 = (u64)(*(u16*)(rsp + 0x2c8));
    rsi = (u64)(*(u16*)(rsp + 0x2d8));
    rbx = (u64)(*(u16*)(rsp + 0x2e0));
    L_1403E41CC:;
    r14 = (u64)(*(u16*)(rsp + 0x2d0));
    rsp = (u64)(((rsp) + (0x2e8ULL)));
    zf = ((u64)(((rsp) + (0x2e8ULL))) == 0); sf = ((u64)(((rsp) + (0x2e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E5BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403EF6A0_sub_1403E5BD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1403EF710_sub_1403E5BD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E5C08;
    rcx = (u64)(u32)(*(u8*)(rbx + 8));
    rdx = (u64)(rbx + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1403E6540_sub_1403E5BD0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403E5C3D;
    rcx = (u64)((u64)(&g_rip_1426B0F08));
    goto L_1403E5C31;
    L_1403E5C08:;
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426B0F38));
    *(u16*)(rbx + 0x18) = (u16)(0ULL);
    rcx = (u64)((u64)(&g_rip_1426B0F48));
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB72D0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rcx = (u64)(rax); }
    L_1403E5C31:;
    rax = F_1403E3B30_sub_1403E5BD0(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142CB7297) = (u8)(1ULL);
    L_1403E5C3D:;
    rcx = (u64)(*(u16*)(&g_rip_142CB7328));
    *(u8*)(&g_rip_142CB72D0) = (u8)(0ULL);
    rax = F_14020DE20_sub_1403E5BD0(rcx, rdx, r8, r9);
    rax = F_1403E7B30_sub_1403E5BD0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB7297)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403E5C6E;
    rcx = (u64)(u32)(*(u8*)(rbx + 0xa));
    rax = F_1403E8050_sub_1403E5BD0(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142CB7297) = (u8)(0ULL);
    L_1403E5C6E:;
    rax = F_1403E7D90_sub_1403E5BD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1414BC540_sub_1403E5BD0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426B0ED8));
    rax = F_1403E3B30_sub_1403E5BD0(rcx, rdx, r8, r9);
    rax = F_1403E7B70_sub_1403E5BD0(rcx, rdx, r8, r9);
    rax = F_1404E1C20_sub_1403E5BD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403E6300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x128) = (u16)(1ULL);
    *(u16*)(rbx + 0x12c) = (u16)(0x100ULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x1d0));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x12e) = (u8)((u8)(rax));
    { u8 _a = (u8)(*(u8*)(rbp + 0x1c4)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1403E6334;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403E6339;
    L_1403E6334:;
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    L_1403E6339:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rax));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    if (!zf) { rax = (u64)(u32)((u32)(r15)); }
    *(u8*)(rbx + 0x12f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x1c5));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + 0x130) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E70E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E70E8;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    L_1403E70E8:;
    *(u16*)(rbx + rsi*4) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x16));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403E7150;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403E7115;
    rax = (u64)(u32)(0xffcfULL);
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x16) = (u16)((u16)(rdx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403E7115:;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | (0x10ULL)));
    zf = ((u16)((((u16)(rdx)) | (0x10ULL))) == 0); sf = ((u16)((((u16)(rdx)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffdfULL);
    *(u16*)(rbx + 0x16) = (u16)((u16)(rdx));
    rax = (u64)(u32)((u16)(rdx));
    rcx = (u64)(u32)(*(u8*)(rdi + 8));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) & ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | (0x20ULL)));
    zf = ((u16)((((u16)(rdx)) | (0x20ULL))) == 0); sf = ((u16)((((u16)(rdx)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x1bULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x1bULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x1bULL)); sf = ((u8)((((u8)(rcx)) - (0x1bULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) { rdx = (rdx & ~0xFFFFULL) | (u16)((u16)(rax)); }
    *(u16*)(rbx + 0x16) = (u16)((u16)(rdx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403E7150:;
    rcx = (u64)(u32)(rsi - 1);
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1403E7A2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rax + 0x48) = (u8)(((*(u8*)(rdi + rax + 0x48)) << (0x89ULL)));
    zf = ((u8)(((*(u8*)(rdi + rax + 0x48)) << (0x89ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + rax + 0x48)) << (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403EA300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx));
    rsi = (u64)(rcx);
    r15 = (u64)(rdx);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    r14 = (u64)(r8);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsi));
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdi = (u64)(r8 - 1);
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403EA3AB;
    r11 = (u64)(*(u16*)(rsi + 0x18));
    L_1403EA380:;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403EA38B;
    { u64 _a = (u64)(rdx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403EA390;
    L_1403EA38B:;
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403EA3B5;
    L_1403EA390:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403EA380;
    L_1403EA3AB:;
    rax = (u64)(r8);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    L_1403EA3B5:;
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r10)));
    zf = ((u64)(((r8) + (r10))) == 0); sf = ((u64)(((r8) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403EA3D1;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403EA3D1:;
    rcx = (u64)(rsi + 0x40);
    return rax;
}

u64 sub_1403EAC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(u32)((u32)(r9));
    rdi = (u64)(u32)((u32)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1e8)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(rbx))));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + 6) = (u8)(0ULL);
    *(u16*)(rax) = (u16)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F4FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx + 0x618);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rsi = (u64)(rdx - 0xb10);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403F503A;
    rdx = (u64)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_140402880_sub_1403F4FF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    L_1403F503A:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rax + rdx*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F504D;
    *(u16*)(rcx) = (u16)(rsi);
    rdx = (u64)(*(u16*)(rbx + 8));
    L_1403F504D:;
    rax = (u64)(rdx + 1);
    rcx = (u64)(rdi + 0x5e8);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_1404E0910_sub_1403F4FF0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x5f8) = (u16)((*(u16*)(rdi + 0x5f8)) + 1); zf = ((u16)(*(u16*)(rdi + 0x5f8)) == 0);
    rcx = (u64)(rdi + 0x5e8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1403F4FF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403F5210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1403F521D;
    *(u16*)(r14 - 8) = (u16)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1403F521D:;
    r8 = (u64)(r14 - 8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F523E;
    r8 = (u64)((u64)(&g_rip_1426B48E8));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(r13);
    rax = F_1403EF360_sub_1403F5210(rcx, rdx, r8, r9);
    L_1403F523E:;
    r14 = (u64)(rsi - 0x6c8);
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(r14));
    r15 = (u64)(rsp + 0xe8);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    return rax;
}

u64 sub_1403F5490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0xba0);
    *(u8*)(rbx + 0xb30) = (u8)(1ULL);
    *(u8*)(rbx + 0xb8c) = (u8)(1ULL);
    rax = F_1403E74B0_sub_1403F5490(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x488) = (u16)(0ULL);
    *(u8*)(rbx + 0x504) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403FBC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1403FBD3A;
    rcx = (u64)(*(u16*)(rcx));
    *(u16*)(rbx) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FBCBD;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426B2470));
    r8 = (u64)(u32)(0xa8ULL);
    rax = F_14020AD90_sub_1403FBC80(rcx, rdx, r8, r9);
    L_1403FBCBD:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426B4871));
    rax = (u64)(u32)(0x44ULL);
    L_1403FBCD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403FBCD0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1426B4870));
    rdx = (u64)(u32)(rax + 0xd);
    *(u16*)(rsp + 0x20) = (u16)(0x707ULL);
    rcx = (u64)(rdi);
    rax = F_14020ACA0_sub_1403FBC80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FBD24;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426B2470));
    r8 = (u64)(u32)(0xa8ULL);
    rax = F_14020AD90_sub_1403FBC80(rcx, rdx, r8, r9);
    L_1403FBD24:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 8) = (u16)(rdi);
    *(u8*)(rbx + 0x10) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403FBD3A:;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rcx + 0x10) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403FBE99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x450e8b48ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403FBE99(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403FD310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)((((u32)(rbp)) & (*(u16*)(rbp - 0x52))));
    zf = ((u32)((((u32)(rbp)) & (*(u16*)(rbp - 0x52)))) == 0); sf = ((u32)((((u32)(rbp)) & (*(u16*)(rbp - 0x52)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x20ULL) - (cf ? 1 : 0)));
    { u16 _r = (u16)(*(u16*)(rcx + 0x3e)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(0x74894808245c8948) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x5d8));
    rsi = (u64)(rdx);
    rdi = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_1403FD310(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_1403F0440));
    r8 = (u64)(u32)((u32)(r9));
    rcx = (u64)(rbx);
    rax = F_1403EB230_sub_1403FD310(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_1404E0F60_sub_1403FD310(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FD370;
    *(u16*)(rbx) = (u16)(rsi);
    L_1403FD370:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1403FD3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1403F4BF0_sub_1403FD3C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x584) = (u16)((u32)(rbx));
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2108)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403FD4C3;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(rdi + 0x450);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0xb00) = (u16)(rbx);
    *(u16*)(rdi + 0xb08) = (u16)(rbx);
    rax = F_140401970_sub_1403FD3C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rbp = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(0x7fffffffffffffffULL);
    rbp = (u64)(((rbp) - (rdx)));
    zf = ((u64)(rbp) == (u64)(rdx)); cf = ((u64)(rbp) < (u64)(rdx)); sf = ((u64)(((rbp) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403FD44E;
    rdx = (u64)(rcx + 1);
    rcx = (u64)(rsi);
    rax = F_1404034A0_sub_1403FD3C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    L_1403FD44E:;
    rcx = (u64)(rdx + rax*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FD476;
    *(u16*)(rcx) = (u16)(rbx);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403FD476;
    rdx = (u64)(rdx + rbp*8);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403FD476;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1403FD476:;
    *(u16*)(rsi + 8) = (u16)((*(u16*)(rsi + 8)) + 1); zf = ((u16)(*(u16*)(rsi + 8)) == 0);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403FD492;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1403FD492:;
    rcx = (u64)(rdi + 0x588);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1c0ULL);
    rax = F_1404FF610_sub_1403FD3C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2580)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403FD4C3;
    rcx = (u64)(rdi + 0x748);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1c0ULL);
    rax = F_1404FF610_sub_1403FD3C0(rcx, rdx, r8, r9);
    L_1403FD4C3:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403FD720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rax = (u64)(u32)(0x45c93345ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x260)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x440));
    rdx = (u64)(rbp - 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x290)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x440));
    rdx = (u64)(rbp - 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x250)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rbp - 0x60) = (u16)(r12);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(0x3dULL);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403FD8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x28b6c1bULL) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x440));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x440));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_1403FEA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x30) = (u16)(((*(u16*)(rbp + 0x30)) | ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x30)) | ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x30)) | ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x6c));
    { u16 _a = (u16)(*(u16*)(r9 + 4)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403FEA73;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403FEA73;
    rax = (u64)(u32)(*(u16*)(rbx + 2));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403FEA73;
    rcx = (u64)(*(u16*)(r15 - 0x6d8));
    r8 = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    goto L_1403FEAED;
    L_1403FEA73:;
    rcx = (u64)(u32)(*(u16*)(r9));
    r8 = (u64)(rsp + 0x50);
    rax = (u64)(u32)(*(u8*)(rbp + 6));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsp + 0xf8))));
    *(u16*)(rsp + 0x40) = (u16)(r8);
    r8 = (u64)(u32)(*(u16*)(rsp + 0xf0));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r9 + 4));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0xf0))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xf0)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0xf0)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r15 - 0x6d8));
    *(u16*)(rsp + 0x58) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x54) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x64) = (u16)(1ULL);
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r9 = (u64)(u32)((u32)(r11));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x170)))(rcx, rdx, r8, r9);
    L_1403FEAED:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0xc8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0xc0));
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403FEBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xb8e80000ULL) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (0xffULL)));
    zf = ((u8)((((u8)(rax)) << (0xffULL))) == 0); sf = ((u8)((((u8)(rax)) << (0xffULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(1ULL);
    rbx = (u64)(rax);
    r8 = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rsi + 0x440)); *(u16*)(rsi + 0x440) = (u16)((_xt + ((u32)(r8)))); r8 = (u64)(u32)(_xt); }
    rdx = (u64)(rbp + 0x17);
    rcx = (u64)(rax);
    rax = F_1403EA860_sub_1403FEBE0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x28);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)(rdi + 2);
    return rax;
}

u64 sub_1403FFB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r10 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(*(u16*)(rbp + 0xc8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x44) = (u16)((u32)(r10));
    if (!zf) { rdx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r15 + 9));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(rcx - 7);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1403FFB77;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1403FFBA0_sub_1403FFB40(rcx, rdx, r8, r9);
    L_1403FFB77:;
    r10 = (u64)(u32)((((u32)(r10)) + (3ULL)));
    zf = ((u32)((((u32)(r10)) + (3ULL))) == 0); sf = ((u32)((((u32)(r10)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(r8)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(r10)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(r10)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(r8));
    r13 = (u64)(u32)((((u32)(r13)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(r13)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(r13)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x44) = (u16)((u32)(r10));
    r9 = (u64)(u32)((((u32)(r9)) + (3ULL)));
    zf = ((u32)((((u32)(r9)) + (3ULL))) == 0); sf = ((u32)((((u32)(r9)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_1403D0580_sub_1403C0CA0(u64, u64, u64, u64);
u64 F_1403D1210_sub_1403C0CA0(u64, u64, u64, u64);
u64 F_1403D14E0_sub_1403C0CA0(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403C0CA0(u64, u64, u64, u64);
extern u8 g_rip_1426AAB28;
extern u8 g_rip_1426AAB38;
extern u8 g_rip_1426AAB48;
extern u8 g_rip_1426AAB58;
u64 F_1401FE710_sub_1403C33D0(u64, u64, u64, u64);
u64 F_1403B4EA0_sub_1403C6CF5(u64, u64, u64, u64);
u64 F_141FE62FD_sub_1403C6CF5(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403C78D0(u64, u64, u64, u64);
u64 F_1403D14E0_sub_1403C78D0(u64, u64, u64, u64);
u64 F_1403D1610_sub_1403C78D0(u64, u64, u64, u64);
u64 F_1403D1650_sub_1403C78D0(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403C78D0(u64, u64, u64, u64);
u64 F_1403D1930_sub_1403C78D0(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403C7A10(u64, u64, u64, u64);
u64 F_1403D14E0_sub_1403C7A10(u64, u64, u64, u64);
u64 F_1401FE710_sub_1403CBD70(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1403CBD70(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403CBD70(u64, u64, u64, u64);
extern u8 g_rip_1426AB9A8;
extern u8 g_rip_1426ABC28;
extern u8 g_rip_1426ABC38;
u64 F_1404FEE30_sub_1403CE106(u64, u64, u64, u64);
extern u8 g_rip_142B7DF50;
u64 F_1403CDF60_sub_1403CE500(u64, u64, u64, u64);
u64 F_1403CEC40_sub_1403CE500(u64, u64, u64, u64);
u64 F_1403CED50_sub_1403CE500(u64, u64, u64, u64);
u64 F_1403CF130_sub_1403CE500(u64, u64, u64, u64);
u64 F_1403CFED0_sub_1403CE500(u64, u64, u64, u64);
u64 F_1403D04F0_sub_1403D13D0(u64, u64, u64, u64);
u64 F_1403D06C0_sub_1403D13D0(u64, u64, u64, u64);
u64 F_1403D07E0_sub_1403D13D0(u64, u64, u64, u64);
u64 F_1403D0490_sub_1403D14F0(u64, u64, u64, u64);
u64 F_1403D06C0_sub_1403D14F0(u64, u64, u64, u64);
extern u8 g_rip_1426B0260;
extern u8 g_rip_1426B14A0;
extern u8 g_rip_142B80FB8;
extern u8 g_rip_142B80FC0;
extern u8 g_rip_142CB7118;
extern u8 g_rip_142CB7295;
extern u8 g_rip_142CB7350;
extern u8 g_rip_142CB7358;
extern u8 g_rip_142CBA0E0;
u64 F_1404E42F0_sub_1403E2F60(u64, u64, u64, u64);
u64 F_1404E4380_sub_1403E2F60(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1403E2F60(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1403E2F60(u64, u64, u64, u64);
extern u8 g_rip_142B80FE8;
extern u8 g_rip_142B80FEC;
extern u8 g_rip_142B80FF0;
extern u8 g_rip_142B80FF4;
extern u8 g_rip_142B80FF8;
extern u8 g_rip_142B80FFC;
u64 F_1415967A0_sub_1403E8FB0(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
u64 F_1404FF610_sub_1403F2270(u64, u64, u64, u64);
u64 F_1403EB6F0_sub_1403F6280(u64, u64, u64, u64);
u64 F_1403FA7C0_sub_1403F6280(u64, u64, u64, u64);
u64 F_CB883D10_sub_1403F6280(u64, u64, u64, u64);
u64 F_1403FA7C0_sub_1403F6590(u64, u64, u64, u64);
extern u8 g_rip_1425E7780;
extern u8 g_rip_1425E7784;
extern u8 g_rip_1425EA654;
extern u8 g_rip_1425F6C68;
extern u8 g_rip_1426B27E0;
extern u8 g_rip_1426B2820;
extern u8 g_rip_1426B2F20;
extern u8 g_rip_1426B3000;
extern u8 g_rip_1426B3160;
extern u8 g_rip_1426B3240;
extern u8 g_rip_1426B3360;
extern u8 g_rip_1426B34C0;
extern u8 g_rip_1426B42A0;
extern u8 g_rip_1426B42B0;
extern u8 g_rip_1426B42D0;
extern u8 g_rip_1426B42E0;
extern u8 g_rip_1426B42F0;
extern u8 g_rip_1426B4328;
extern u8 g_rip_1426B4350;
extern u8 g_rip_1426B4368;
extern u8 g_rip_1426B4380;
extern u8 g_rip_1426B43A8;
extern u8 g_rip_1426B43C8;
extern u8 g_rip_1426B4400;
extern u8 g_rip_1426B4438;
extern u8 g_rip_1426B4468;
extern u8 g_rip_1426B4498;
extern u8 g_rip_1426B44C8;
extern u8 g_rip_1426B44F8;
extern u8 g_rip_1426B4528;
extern u8 g_rip_1426B4558;
extern u8 g_rip_1426B4570;
extern u8 g_rip_1426B4590;
extern u8 g_rip_1426B45A8;
extern u8 g_rip_1426B45C0;
extern u8 g_rip_1426B45D0;
extern u8 g_rip_1426B45F0;
extern u8 g_rip_142CB20C8;
u64 F_1400EAD80_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403E3110_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403EAE40_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403EC790_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403ED990_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403EF360_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403EF370_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403EF4D0_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403F2270_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403FB4B0_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403FD3C0_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_14041FB90_sub_1403F8EC0(u64, u64, u64, u64);
u64 F_1403EAC60_sub_1403FD990(u64, u64, u64, u64);

u64 sub_1403C0CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_1403C0CC7;
    r8 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(u32)(0xaULL);
    rax = F_1403D1860_sub_1403C0CA0(rcx, rdx, r8, r9);
    L_1403C0CC7:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C0CE6;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x40));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x14ULL);
    rax = F_1403D1210_sub_1403C0CA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C0CE6:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C0D00;
    xmm[1] = (u64)(*(u16*)(rbx + 0x44));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x1eULL);
    rax = F_1403D14E0_sub_1403C0CA0(rcx, rdx, r8, r9);
    L_1403C0D00:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403C0CA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C33D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x104a8948) = (u8)(((*(u8*)(rax + 0x104a8948)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x104a8948)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x104a8948)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x32ULL);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403C33D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426AAB28));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426AAB38));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426AAB48));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426AAB58));
    *(u16*)(rcx + 0x30) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x32) = (u8)(0ULL);
    rax = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(0x32ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403C6CF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_141FE62FD_sub_1403C6CF5(rcx, rdx, r8, r9);
    if (zf) goto L_1403C6D0A;
    xmm[0] = (u64)(*(u16*)(rdi + 0x44));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x44) = (u16)(xmm[0]);
    L_1403C6D0A:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403B4EA0_sub_1403C6CF5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C78D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D1610_sub_1403C78D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C78FC;
    rdx = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(5ULL);
    rax = F_1403D1860_sub_1403C78D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C78FC:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C791A;
    xmm[1] = (u64)(*(u16*)(rbx + 0x5c));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x64ULL);
    rax = F_1403D14E0_sub_1403C78D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C791A:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C7937;
    rdx = (u64)(*(u16*)(rbx + 0x60));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x65ULL);
    rax = F_1403D1610_sub_1403C78D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C7937:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C7954;
    rdx = (u64)(*(u16*)(rbx + 0x68));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x66ULL);
    rax = F_1403D1610_sub_1403C78D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C7954:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C7970;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x70));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x69ULL);
    rax = F_1403D1930_sub_1403C78D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C7970:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C798C;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x74));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x6aULL);
    rax = F_1403D1930_sub_1403C78D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C798C:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C79B9;
    rdx = (u64)(*(u16*)(rbx + 0x78));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403C79A9;
    rax = (u64)(*(u16*)(&g_rip_142CAFF70));
    rdx = (u64)(*(u16*)(rax + 0x78));
    L_1403C79A9:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x6fULL);
    rax = F_1403D1650_sub_1403C78D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C79B9:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xbULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C79E8;
    rdx = (u64)(*(u16*)(rbx + 0x80));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403C79DB;
    rax = (u64)(*(u16*)(&g_rip_142CAFF70));
    rdx = (u64)(*(u16*)(rax + 0x80));
    L_1403C79DB:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x72ULL);
    rax = F_1403D1650_sub_1403C78D0(rcx, rdx, r8, r9);
    L_1403C79E8:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403C78D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403C7A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_1403C7A38;
    xmm[1] = (u64)(*(u16*)(rcx + 0x38));
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D14E0_sub_1403C7A10(rcx, rdx, r8, r9);
    L_1403C7A38:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C7A58;
    xmm[1] = (u64)(*(u16*)(rbx + 0x3c));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D14E0_sub_1403C7A10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C7A58:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C7A76;
    xmm[1] = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D14E0_sub_1403C7A10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403C7A76:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403C7A90;
    xmm[1] = (u64)(*(u16*)(rbx + 0x44));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D14E0_sub_1403C7A10(rcx, rdx, r8, r9);
    L_1403C7A90:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403C7A10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403CBD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403CBD81;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1403CBD70(rcx, rdx, r8, r9);
    L_1403CBD81:;
    rbp = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx + 8);
    r14 = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(rbp);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rsi = (u64)(((rsi) - (*(u16*)(rbx + 8))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbx + 8))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbx + 8))); sf = ((u64)(((rsi) - (*(u16*)(rbx + 8)))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_1403CBD70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CBDD1;
    r8 = (u64)(r14);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403CBDC6;
    rdx = (u64)(rcx + rsi);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1403CBD70(rcx, rdx, r8, r9);
    goto L_1403CBDD1;
    L_1403CBDC6:;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_1403CBD70(rcx, rdx, r8, r9);
    L_1403CBDD1:;
    rax = (u64)(*(u16*)(rbx + 8));
    r11 = (u64)(rsp + 0x70);
    rbp = (u64)(*(u16*)(r11 + 0x30));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    cf = 0;
    return rax;
}

u64 sub_1403CDF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x22dda63ULL)));
    zf = ((u32)((((u32)(rax)) + (0x22dda63ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x22dda63ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426AB9A8));
    *(u16*)(rcx + 0x30) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x32) = (u8)(0ULL);
    rax = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(0x32ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CE106(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (7ULL) + (cf ? 1 : 0)));
    rax = F_1404FEE30_sub_1403CE106(rcx, rdx, r8, r9);
    goto L_1403CE129;
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x20))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x20)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426ABC28));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426ABC38));
    *(u16*)(rcx + 0x10) = (u16)((u16)(rax));
    L_1403CE129:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rbp - 0x61);
    rcx = (u64)(rbx);
    *(u8*)(rax + 0x1d) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x28) = (u16)(0x1dULL);
    return rax;
}

u64 sub_1403CE500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x58) = (u16)(rdx);
    *(u16*)(r11 - 0x50) = (u16)(rax);
    rdi = (u64)(rcx);
    *(u16*)(r11 - 0x48) = (u16)(rax);
    rcx = (u64)(r11 - 0x58);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x44) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142B7DF50));
    *(u16*)(r11 - 0x30) = (u16)(0x7fffffffULL);
    *(u16*)(rsp + 0x50) = (u16)(0x4000000ULL);
    *(u16*)(r11 - 0x24) = (u16)(0x2000000ULL);
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rax = F_1403CFED0_sub_1403CE500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CF130_sub_1403CE500(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CDF60_sub_1403CE500(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403CE5A0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x44)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403CE5A0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CED50_sub_1403CE500(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403CE5A0;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_1403CE5A2;
    L_1403CE5A0:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403CE5A2:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CEC40_sub_1403CE500(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403CEEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403CEEC0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403CEEC0:;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(*(u16*)(rcx + 8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1403D13D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(rcx*8);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rdx = (u64)(u32)((((u32)(rdx)) | (1ULL)));
    zf = ((u32)((((u32)(rdx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rbx = (u64)(r8);
    xmm[6] = (u64)(xmm[1]);
    rax = F_1403D06C0_sub_1403D13D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(xmm[6]);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D04F0_sub_1403D13D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(r8);
    rdx = (u64)(u32)(rcx*8);
    rcx = (u64)(r8);
    rax = F_1403D06C0_sub_1403D13D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403D1448;
    rdx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D07E0_sub_1403D13D0(rcx, rdx, r8, r9);
    L_1403D1448:;
    rdx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D06C0_sub_1403D13D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403D14F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (5ULL)));
    zf = ((u32)((((u32)(rdx)) | (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rbx = (u64)(r8);
    xmm[6] = (u64)(xmm[1]);
    rax = F_1403D06C0_sub_1403D14F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0490_sub_1403D14F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403E0660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426B14A0));
    rcx = (u64)((u64)(&g_rip_1426B0260));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x40) = (u16)(r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)(r8);
    r8 = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(u32)(r9 + 1);
    return rax;
}

u64 sub_1403E2F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E2F93;
    { u8 _a = (u8)(*(u8*)(rcx + 9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403E2F93;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    L_1403E2F93:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rax + 0x170));
    rax = (u64)(u32)(*(u16*)(rcx + 0x140));
    { u16 _d = (u16)(*(u16*)(&g_rip_142B80FC0)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    rax = (u64)(*(u16*)(&g_rip_142B80FB8));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    rdx = (u64)(rsp + 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20D0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 0x140));
    { u16 _d = (u16)(*(u16*)(&g_rip_142B80FC0)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    rax = (u64)(*(u16*)(&g_rip_142B80FB8));
    rdx = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E3049;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x20);
    r9 = (u64)(u32)(0x10ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x270)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E3049;
    rax = (u64)(*(u16*)(&g_rip_142CB20D0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E3021;
    rcx = (u64)(*(u16*)(rax + 0x138));
    goto L_1403E3026;
    L_1403E3021:;
    rcx = (u64)(u32)(1ULL);
    L_1403E3026:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) - (*(u16*)(rsp + 0x20))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rsp + 0x20))); cf = ((u64)(rax) < (u64)(*(u16*)(rsp + 0x20))); sf = ((u64)(((rax) - (*(u16*)(rsp + 0x20)))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((long long)(rax) * (long long)(0x3b9aca00ULL)));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    *(u16*)(rdi + 0x18) = (u16)(rax);
    L_1403E3049:;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CB7358)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1403E30B9;
    L_1403E306C:;
    rax = F_1404E4380_sub_1403E2F60(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rcx = (u64)(((rcx) - (*(u16*)(&g_rip_142CB7350))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(&g_rip_142CB7350))); cf = ((u64)(rcx) < (u64)(*(u16*)(&g_rip_142CB7350))); sf = ((u64)(((rcx) - (*(u16*)(&g_rip_142CB7350)))) >> (63)) & 1; of = 0;
    rax = F_1404E42F0_sub_1403E2F60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(((rcx) - (*(u16*)(&g_rip_142CB7118))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(&g_rip_142CB7118))); cf = ((u64)(rcx) < (u64)(*(u16*)(&g_rip_142CB7118))); sf = ((u64)(((rcx) - (*(u16*)(&g_rip_142CB7118)))) >> (63)) & 1; of = 0;
    rax = F_1404E42F0_sub_1403E2F60(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (*(u16*)(rdi + 0x10))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rdi + 0x10))); cf = ((u64)(rax) < (u64)(*(u16*)(rdi + 0x10))); sf = ((u64)(((rax) - (*(u16*)(rdi + 0x10)))) >> (63)) & 1; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(rdi);
    *(u16*)(&g_rip_142CB7350) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(&g_rip_142CB7295) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403E30B9:;
    rcx = (u64)((u64)(&g_rip_142CB7358));
    rax = F_1404FDC3C_sub_1403E2F60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CB7358)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403E306C;
    rax = F_1404E4380_sub_1403E2F60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142CB7358));
    *(u16*)(&g_rip_142CB7350) = (u16)(rax);
    rax = F_1404FDBDC_sub_1403E2F60(rcx, rdx, r8, r9);
    goto L_1403E306C;
    return rax;
}

u64 sub_1403E6040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142B80FE8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(&g_rip_142B80FEC) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(&g_rip_142B80FF8) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142B80FFC) = (u16)(xmm[1]);
    *(u16*)(&g_rip_142B80FF0) = (u16)(xmm[2]);
    *(u16*)(&g_rip_142B80FF4) = (u16)(xmm[3]);
    return rax;
    return rax;
}

u64 sub_1403E7ADD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    xmm[1] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1403E8FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + 0x14));
    rbx = (u64)(rdx);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    rax = F_1415967A0_sub_1403E8FB0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403E9DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403E9DF0:;
    rax = (u64)(rdi);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(*(u16*)(rsi + rax*8 - 0x10));
    xmm[1] = (u64)(*(u16*)(rsi + rax*8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E9E1D;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    L_1403E9E1D:;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + rax*8));
    *(u16*)(rsi + rbx*8) = (u16)(xmm[0]);
    rbx = (u64)(rdi);
    rdi = (u64)(rdi*2 + 2);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1403E9DF0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403E9E59;
    rax = (u64)(rdi);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + rax*8 - 0x10));
    *(u16*)(rsi + rbx*8) = (u16)(xmm[0]);
    rbx = (u64)(rdi - 1);
    L_1403E9E59:;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1403E9EA4;
    L_1403E9E60:;
    xmm[0] = (u64)(*(u16*)(r12));
    rdi = (u64)(rbx - 1);
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x20);
    rbp = (u64)(rdi);
    rbp = (u64)(((rbp) + (rbp)));
    zf = ((u64)(((rbp) + (rbp))) == 0); sf = ((u64)(((rbp) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + rbp*8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403E9EA4;
    xmm[0] = (u64)(*(u16*)(rsi + rbp*8));
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + rbx*8) = (u16)(xmm[0]);
    rbx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1403E9E60;
    L_1403E9EA4:;
    xmm[0] = (u64)(*(u16*)(r12));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsi + rbx*8) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403ECC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1403ECCCA;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1403ECCCA;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_1403ECCCA:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_1403ECCDE;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_1403ECCF6;
    L_1403ECCDE:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1403ECCF6:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    rdi = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_1403F2270(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x440ULL);
    rdi = (u64)(rcx);
    rax = F_1404FF610_sub_1403F2270(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi + 0x498) = (u8)(5ULL);
    *(u16*)(rdi + 0x440) = (u16)(r12);
    rcx = (u64)(rdi + 0x588);
    *(u16*)(rdi + 0x448) = (u16)(r12);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x450) = (u16)(r12);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x458) = (u16)(r12);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x460) = (u16)(r12);
    r8 = (u64)(u32)(0x380ULL);
    return rax;
}

u64 sub_1403F22F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x478) = (u16)(r12);
    *(u16*)(rdi + 0x480) = (u16)(r12);
    *(u16*)(rdi + 0x488) = (u16)(r12);
    *(u16*)(rdi + 0x490) = (u16)(r12);
    *(u16*)(rdi + 0x4a0) = (u16)(r12);
    *(u16*)(rdi + 0x4a8) = (u16)(r12);
    *(u16*)(rdi + 0x4b0) = (u16)((u32)(r12));
    *(u16*)(rdi + 0x4b8) = (u16)(r12);
    *(u16*)(rdi + 0x4c0) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x4d0) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x4e0) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x4f0) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x500) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x504) = (u16)(0x100ULL);
    *(u16*)(rdi + 0x508) = (u16)(r12);
    *(u16*)(rdi + 0x510) = (u16)(0x39ULL);
    return rax;
}

u64 sub_1403F6280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_CB883D10_sub_1403F6280(rcx, rdx, r8, r9);
    cf = 1;
    if (zf) goto L_1403F62D7;
    rax = F_1403FA7C0_sub_1403F6280(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x488));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)(*(u8*)(rax + 0x49));
    rax = F_1403EB6F0_sub_1403F6280(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x440));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbp))));
    *(u16*)(rdi + 0x584) = (u16)(((*(u16*)(rdi + 0x584)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x584)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x584)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1403F62D0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0xa8)))(rcx, rdx, r8, r9);
    goto L_1403F62D7;
    L_1403F62D0:;
    r8 = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x68)))(rcx, rdx, r8, r9);
    L_1403F62D7:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F6590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x28bbb73ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_1403F65BD;
    rax = F_1403FA7C0_sub_1403F6590(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x440));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    L_1403F65BD:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403F8EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) { rdx = (u64)(u32)((u32)(r12)); }
    *(u16*)(rsp + 0x30) = (u16)(7ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F8EFB;
    r8 = (u64)((u64)(&g_rip_1426B4328));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403F9506;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403F8EFB:;
    { u8 _a = (u8)(*(u8*)(rbx + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbx + 0x480) = (u8)(0ULL);
    if (zf) goto L_1403F8FA1;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbx + 0x450);
    rdx = (u64)((u64)(&g_rip_1426B42D0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403F8FA1;
    rcx = (u64)(*(u16*)(r13));
    r8 = (u64)(rbx + 0x460);
    rdx = (u64)((u64)(&g_rip_1426B42E0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403F8FA1;
    rcx = (u64)((u64)(&g_rip_1426B4368));
    rax = F_1403EC790_sub_1403F8EC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x60);
    r9 = (u64)(u32)(0x38ULL);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(r9 - 0x33);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x108)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403F8FF2;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x7c));
    rdx = (u64)((u64)(&g_rip_1425F6C68));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u8*)(rbx + 0x480) = (u8)((u8)(rax));
    rcx = (u64)((u64)(&g_rip_1426B4380));
    rax = (u64)((u64)(&g_rip_1425EA654));
    if (!zf) { rdx = (u64)(rax); }
    rax = F_1403EC790_sub_1403F8EC0(rcx, rdx, r8, r9);
    goto L_1403F8FF2;
    L_1403F8FA1:;
    rcx = (u64)(*(u16*)(rbx + 0x450));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F8FBA;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x450) = (u16)(r12);
    L_1403F8FBA:;
    rcx = (u64)(*(u16*)(rbx + 0x460));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F8FD3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x460) = (u16)(r12);
    L_1403F8FD3:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x150)), _b = (u16)(0xb000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)((u64)(&g_rip_1426B4350));
    rdx = (u64)(u32)((u32)(r12));
    rdx = (rdx & ~0xFFULL) | (u8)(((sf == of) ? 1 : 0));
    rdx = (u64)(u32)((((u32)(rdx)) + (0x30ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403EC790_sub_1403F8EC0(rcx, rdx, r8, r9);
    L_1403F8FF2:;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(r12);
    rdx = (u64)((u64)(&g_rip_1426B42F0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403F902C;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)((u64)(&g_rip_1426B43A8));
    rax = F_1403EC790_sub_1403F8EC0(rcx, rdx, r8, r9);
    L_1403F902C:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F9041;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(r12);
    L_1403F9041:;
    *(u16*)(rbx + 0x128) = (u16)(1ULL);
    rcx = (u64)(*(u16*)(rbx + 0x470));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F9086;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rbp - 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403F9086;
    rax = (u64)(*(u16*)(rbp + 0xd0));
    rax = (u64)(((rax) >> (0x14ULL)));
    zf = ((u64)(((rax) >> (0x14ULL))) == 0); sf = ((u64)(((rax) >> (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x15c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0xe0));
    rax = (u64)(((rax) >> (0x14ULL)));
    zf = ((u64)(((rax) >> (0x14ULL))) == 0); sf = ((u64)(((rax) >> (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x160) = (u16)((u32)(rax));
    L_1403F9086:;
    rax = (u64)(u32)(0x10deULL);
    *(u8*)(rbx + 0x12b) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0xa0)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403F910A;
    rax = F_1403EF4D0_sub_1403F8EC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F910A;
    rcx = (u64)((u64)(&g_rip_1426B42A0));
    rax = F_1403EC790_sub_1403F8EC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)(0x10020ULL);
    rax = F_1400EAD80_sub_1403F8EC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403F910F;
    rax = (u64)(u32)(*(u16*)(rsp + 0x6c));
    rcx = (u64)((u64)(&g_rip_1426B42B0));
    { u16 _a = (u16)(*(u16*)(rsp + 0x64)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rbx + 0x144) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 0x148) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    *(u8*)(rbx + 0x150) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x14c) = (u16)((u32)(rdx));
    *(u8*)(rbx + 0x12b) = (u8)(1ULL);
    rax = F_1403EC790_sub_1403F8EC0(rcx, rdx, r8, r9);
    goto L_1403F910F;
    L_1403F910A:;
    rax = F_1403EF370_sub_1403F8EC0(rcx, rdx, r8, r9);
    L_1403F910F:;
    rax = F_1403E3110_sub_1403F8EC0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F9136;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x144) = (u16)((u32)(r12));
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x14c) = (u16)((u32)(rcx));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx + 0x148) = (u16)((u32)(rdx));
    L_1403F9136:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x88));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u8*)(rbx + 0x12c) = (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rbx + 0x12d) = (u8)((u8)(rax));
    rax = F_1403ED990_sub_1403F8EC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rsi = (u64)((u64)(&g_rip_1426B27E0));
    *(u16*)(rbx + 0x153) = (u16)(0ULL);
    r9 = (u64)((u64)(&g_rip_1426B2F20));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x68) = (u16)((u32)(r12));
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x6c) = (u16)(6ULL);
    *(u16*)(rsp + 0x74) = (u16)(0ULL);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(rbx + 0x23e0);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(0xd8ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F91D6;
    r8 = (u64)((u64)(&g_rip_1426B43C8));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403F9506;
    L_1403F91D6:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)((u64)(&g_rip_1426B2820));
    *(u16*)(rbp - 0x80) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426B3000));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x68) = (u16)((u32)(r12));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x6c) = (u16)(6ULL);
    *(u16*)(rsp + 0x74) = (u16)(0ULL);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(r12));
    *(u16*)(rbp - 0x78) = (u16)((u32)(r12));
    *(u16*)(rbp - 0x74) = (u16)(0x10ULL);
    *(u16*)(rbp - 0x6c) = (u16)(0xcULL);
    *(u16*)(rbp - 0x64) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(rbx + 0x23e8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(0x15cULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F926A;
    r8 = (u64)((u64)(&g_rip_1426B4400));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403F9506;
    L_1403F926A:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_1426B2F20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xd8ULL);
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(rbx + 0x23f0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F92AF;
    r8 = (u64)((u64)(&g_rip_1426B4438));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403F9506;
    L_1403F92AF:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_1426B3000));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x15cULL);
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(rbx + 0x23f8);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F92F4;
    r8 = (u64)((u64)(&g_rip_1426B4468));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403F9506;
    L_1403F92F4:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_1426B3160));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xdcULL);
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(rbx + 0x2400);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F9339;
    r8 = (u64)((u64)(&g_rip_1426B4498));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403F9506;
    L_1403F9339:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_1426B3240));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x118ULL);
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(rbx + 0x2408);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F937E;
    r8 = (u64)((u64)(&g_rip_1426B44C8));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403F9506;
    L_1403F937E:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_1426B3360));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x154ULL);
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(rbx + 0x2410);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F93C3;
    r8 = (u64)((u64)(&g_rip_1426B44F8));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403F9506;
    L_1403F93C3:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_1426B34C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x190ULL);
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(rbx + 0x2418);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F9408;
    r8 = (u64)((u64)(&g_rip_1426B4528));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403F9506;
    L_1403F9408:;
    { u8 _a = (u8)(*(u8*)(rbx + 8)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)((u64)(&g_rip_1426B4558));
    rdx = (u64)(u32)((u32)(r12));
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = F_1403EC790_sub_1403F8EC0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403F947D;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbp + 0x158);
    *(u16*)(rbp + 0x158) = (u16)(r12);
    r9 = (u64)(u32)(8ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x108)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403F9484;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x15c));
    rdx = (u64)((u64)(&g_rip_1425E7784));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u8*)(rbx + 0x481) = (u8)((u8)(rax));
    rcx = (u64)((u64)(&g_rip_1426B4570));
    rax = (u64)((u64)(&g_rip_1425E7780));
    if (!zf) { rdx = (u64)(rax); }
    rax = F_1403EC790_sub_1403F8EC0(rcx, rdx, r8, r9);
    goto L_1403F9484;
    L_1403F947D:;
    *(u8*)(rbx + 0x630) = (u8)(0ULL);
    L_1403F9484:;
    rcx = (u64)(rbx + 0x790);
    *(u8*)(rbx + 9) = (u8)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426B4590));
    rax = F_1403F2270_sub_1403F8EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u16*)(rbx + 0x15a8) = (u16)(rax);
    rax = F_1403FD3C0_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x15a8));
    rax = (u64)(((rax) + (0xb18ULL)));
    zf = ((u64)(((rax) + (0xb18ULL))) == 0); sf = ((u64)(((rax) + (0xb18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CB20C0) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(rbx + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403F94ED;
    rcx = (u64)(rbx + 0x15b0);
    rdx = (u64)((u64)(&g_rip_1426B45A8));
    rax = F_1403F2270_sub_1403F8EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x23c8) = (u16)(rax);
    rax = F_14041FB90_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x23d8ULL);
    goto L_1403F94F2;
    L_1403F94ED:;
    rax = (u64)(u32)(0x23d0ULL);
    L_1403F94F2:;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(&g_rip_142CB20C8) = (u16)(rax);
    rax = F_1403EAE40_sub_1403F8EC0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1403F9506:;
    r13 = (u64)(*(u16*)(rsp + 0x210));
    r14 = (u64)(*(u16*)(rsp + 0x208));
    r12 = (u64)(*(u16*)(rsp + 0x218));
    rsi = (u64)(*(u16*)(rsp + 0x240));
    r15 = (u64)(*(u16*)(rsp + 0x200));
    rsp = (u64)(((rsp) + (0x220ULL)));
    zf = ((u64)(((rsp) + (0x220ULL))) == 0); sf = ((u64)(((rsp) + (0x220ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x3cea683fLL));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F959C;
    rcx = (u64)(*(u16*)(rdx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F959C;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rdx + 0x28) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xa));
    *(u16*)(rdx + 0x2a) = (u16)((u16)(rax));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F95B8;
    r8 = (u64)((u64)(&g_rip_1426B45D0));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    L_1403F9597:;
    rax = F_1403EF360_sub_1403F8EC0(rcx, rdx, r8, r9);
    L_1403F959C:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403F959E:;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403F95B8:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    r9 = (u64)(rbx + 0x48);
    r8 = (u64)((u64)(&g_rip_1426B45C0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403F95E1;
    r8 = (u64)((u64)(&g_rip_1426B45F0));
    rdx = (u64)(u32)((u32)(rax));
    goto L_1403F9597;
    L_1403F95E1:;
    r9 = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rsp + 0x98);
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(rsp + 0x98) = (u16)(0xff00ULL);
    *(u16*)(rsp + 0x9c) = (u16)((u16)(rax));
    rdx = (u64)(rbx + 0x28);
    rax = (u64)(u32)(0xfffcULL);
    *(u16*)(rsp + 0x9e) = (u16)(((*(u16*)(rsp + 0x9e)) & ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rsp + 0x9e)) & ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x9e)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx + 0x80);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1403FB4B0_sub_1403F8EC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403F959C;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1403F959E;
    return rax;
}

u64 sub_1403FD990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(rbx);
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x160)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rbx = (u64)(u32)(2ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x38) = (u16)(0x20000ULL);
    *(u16*)(rbp + 0x3c) = (u16)(0x30001ULL);
    r9 = (u64)(u32)(rbx + 2);
    r8 = (u64)(u32)(rbx + 0xa);
    rax = F_1403EAC60_sub_1403FD990(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    rdx = (u64)(rax);
    rdi = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x170)))(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
