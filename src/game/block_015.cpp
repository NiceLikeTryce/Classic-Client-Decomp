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

} // namespace wow
