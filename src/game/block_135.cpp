#include "wow/types.h"

namespace wow {

extern void T_sub_1421D9A00();
void sub_1421D9A00() { T_sub_1421D9A00(); }
extern void T_sub_1421E35F0();
void sub_1421E35F0() { T_sub_1421E35F0(); }
extern void T_sub_1421ECDF0(void*);
void sub_1421ECDF0(u8* p) { T_sub_1421ECDF0(p + (24)); }


struct LogMsg135b { u8 buf[0x40]; LogMsg135b(int level, const char* file, int line); ~LogMsg135b(); LogMsg135b& operator<<(const char* s); };
struct LogFin135b { int x; LogFin135b() = default; void operator=(LogMsg135b& m); };
extern const char g_file121b_135[];
extern void tail121b_135(void* b, void* a);
void sub_1421E6490(void* a, void* b) { { LogFin135b fin; (b != a) ? (void)0 : (fin = LogMsg135b(3, g_file121b_135, 0x1c2) << "CHECK failed: a != b: "); } tail121b_135(b, a); }

extern void T_sub_1421D9730();
void sub_1421D9730() { T_sub_1421D9730(); }
extern void T_sub_1421E9C60(void*, u32);
void sub_1421E9C60(void* a) { T_sub_1421E9C60(a, 0xa0); }

extern void A_sub_1421DA5F0(void*, void*, void*, void*, void*);

extern u8 vt_sub_1421ED0C0; extern void A_sub_1421ED0C0(void*); extern void B_sub_1421ED0C0(void*, u32);

extern u8* A_sub_1421FDD20(void*, void*);

struct E_sub_1421C3540 { u64 a, b, c; }; extern void T_sub_1421C3540(E_sub_1421C3540*);

extern void A_sub_1421FC490(void*, u32, void*);

extern void* A_sub_1421DEA90(void*, u32); extern void T_sub_1421DEA90(void*, void*, void*);
void sub_1421DEA90(void** p, i32* b, u8* c) { u8* rbx = reinterpret_cast<u8*>(b) + *b; u8* r8 = c + 0x28 + *reinterpret_cast<i32*>(c + 0x28); if (*reinterpret_cast<u32*>(r8) == 8) r8 = reinterpret_cast<u8*>(A_sub_1421DEA90(*p, *reinterpret_cast<u32*>(rbx))); T_sub_1421DEA90(p, rbx, r8); }


extern void A_sub_1421FDD60(void*, void*, void*, void*, u32);

extern void T_sub_1421E9C70(void*, u32);
void sub_1421E9C70(void* a, u32 b) { T_sub_1421E9C70(a, b * 4); }

extern void A_sub_1421EA490(void*, void*, void*, void*, void*);
void sub_1421EA490(void* a, void* b, void** c) { A_sub_1421EA490(a, c[1], c[1], b, c); }

extern void T_sub_1421E9C80(void*, u32);
void sub_1421E9C80(void* a, u32 b) { T_sub_1421E9C80(a, b * 8); }

extern void A_sub_1421C0380(void*); extern void T_sub_1421C0380(void*);
void sub_1421C0380(u8* p) { A_sub_1421C0380(p + 0x160); *reinterpret_cast<u64*>(p + 0x150) = 0; *reinterpret_cast<u64*>(p + 0x158) = 0; T_sub_1421C0380(p + 0x160); }

extern void A_sub_1421ECD30(void*); extern void B_sub_1421ECD30(void*, u32); extern void C_sub_1421ECD30(void*); extern void D_sub_1421ECD30(void*);
void sub_1421ECD30(u8* p) { void* o = *reinterpret_cast<void**>(p); if (o) { A_sub_1421ECD30(o); B_sub_1421ECD30(o, 8); } C_sub_1421ECD30(p + 0x30); o = *reinterpret_cast<void**>(p + 0x20); if (o) { D_sub_1421ECD30(o); B_sub_1421ECD30(o, 0x1a0); } }


extern void T_sub_1421C3560(void*, u8*); void sub_1421C3560(void* a, u8* p) { T_sub_1421C3560(a, *reinterpret_cast<u8**>(p) + *reinterpret_cast<u64*>(p + 0x10) * 24); }

extern void T_sub_1421C8E70(void*, u64); void sub_1421C8E70(u8* p, void* b) { T_sub_1421C8E70(b, *reinterpret_cast<u64*>(p + 0x10)); }





extern void A_sub_1421DDFA0(u8*, void*, void*); void sub_1421DDFA0(u8* p, void* b, void* c) { u8* a = *reinterpret_cast<u8**>(p + 8); void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(a); vt[8](a); A_sub_1421DDFA0(p, b, c); a = *reinterpret_cast<u8**>(p + 8); vt = *reinterpret_cast<void (*const**)(u8*)>(a); vt[0xa](a); }


extern u8 g_sub_1421ED0C0; extern void A_sub_1421ED0C0(u8*); extern void B_sub_1421ED0C0(u8*, u32); u8* sub_1421ED0C0(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1421ED0C0; A_sub_1421ED0C0(p); if (d & 1) B_sub_1421ED0C0(p, 0x20); return p; }




extern u8* A_sub_1421FDD20(u8*, void*); u8* sub_1421FDD20(u8* p, u64* q) { void* k[2] = { p, reinterpret_cast<void*>(*q) }; u8* r = A_sub_1421FDD20(*reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x10) + 0x90) + 0x20, k); return (r && !r[0x34]) ? r : nullptr; }



extern void T_sub_1421D6800(u8*, u8*, u32, u32); void sub_1421D6800(u8* p, u8* q) { u64 i = 0; while (q[i]) ++i; T_sub_1421D6800(p + 0x10, q, (u32)i, 0); }

extern void A_sub_1421DA5F0(u8*, u8*, u32, u32*, u64*); void sub_1421DA5F0(u8* p, u8* q, u32 r, u32* s) { *reinterpret_cast<u32*>(q + **reinterpret_cast<u64**>(p + 8)) = s[4]; u64 x = 0; A_sub_1421DA5F0(p, q, r, s, &x); }

void sub_1421DDF80(u8* p, i32* q, i32* r) { if (r[0xa] != 1) return; u8* c = *reinterpret_cast<u8**>(p + 8); auto vt = *reinterpret_cast<void (*const**)(u8*, u8*)>(c); vt[7](c, reinterpret_cast<u8*>(q) + *q); }

extern void A_sub_1421E35B0(u8*, u32*, u32); extern void T_sub_1421E35B0(u8*, u32); void sub_1421E35B0(u8* p) { u32 x = 0; A_sub_1421E35B0(p, &x, 4); T_sub_1421E35B0(*reinterpret_cast<u8**>(p), x); }

extern void A_sub_1421FA4F0(u8*, u32, u8*); u8* sub_1421FA4F0(u8*, u8* q) { *reinterpret_cast<u64*>(q + 8) = 0; *reinterpret_cast<u8**>(q) = q + 0x18; *reinterpret_cast<u64*>(q + 0x10) = 0x800000000000000fULL; q[0x18] = 0; A_sub_1421FA4F0(q, 0, q); return q; }

extern void A_sub_1421FC150(u8*, u32, u8*); u8* sub_1421FC150(u8*, u8* q) { *reinterpret_cast<u64*>(q + 8) = 0; *reinterpret_cast<u8**>(q) = q + 0x18; *reinterpret_cast<u64*>(q + 0x10) = 0x800000000000000fULL; q[0x18] = 0; A_sub_1421FC150(q, 0, q); return q; }

extern void A_sub_1421FC490(u8*, u32, u8*); u8* sub_1421FC490(u8*, u8* q) { *reinterpret_cast<u64*>(q + 8) = 0; *reinterpret_cast<u8**>(q) = q + 0x18; *reinterpret_cast<u64*>(q + 0x10) = 0x800000000000000fULL; q[0x18] = 0; A_sub_1421FC490(q, 0, q); return q; }

u8 sub_1421D7F40(u8** p) { u8* b = *p; i32 off = *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(b) + 4); u32 st = *reinterpret_cast<u32*>(b + off + 0x10); if (!st) { u8* s = *reinterpret_cast<u8**>(b + off + 8); u8* cur = *reinterpret_cast<u8**>(s + 0x28); if (cur == *reinterpret_cast<u8**>(s + 0x30)) { auto vt = *reinterpret_cast<i32 (*const**)(u8*, u32)>(s); if (vt[0xb](s, 0x7d) != -1) return 1; *reinterpret_cast<u32*>(b + *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(b) + 4) + 0x10) |= 1; return 1; } *cur = 0x7d; ++*reinterpret_cast<u64*>(s + 0x28); return 1; } *reinterpret_cast<u32*>(b + off + 0x10) = st | 1; return 1; }

extern u8* a_sub_1421D6820; extern u8 b_sub_1421D6820; u32 sub_1421D6820(u64, u64, u32 k) { u8* r = a_sub_1421D6820; u8* end = &b_sub_1421D6820; u8* best = end; while (r) { if (*reinterpret_cast<u32*>(r + 0x20) >= k) { best = r; r = *reinterpret_cast<u8**>(r + 8); } else r = *reinterpret_cast<u8**>(r + 0x10); } if (best != end && k >= *reinterpret_cast<u32*>(best + 0x20)) { u8* v = *reinterpret_cast<u8**>(best + 0x28); if (v) return (*reinterpret_cast<u32 (**)(u64, u64, u32)>(v + 0x30))(0, 0, k); } return 0xffffffffu; }

extern void A_sub_1421FDD60(u8*, u32*, u8*, u8*, u32); u8* sub_1421FDD60(u8* p, u8* q) { u32 st; u8* out; A_sub_1421FDD60(*reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x10) + 0x90), &st, p, q, 2); if (st && !out[0x34]) return out; return nullptr; }

extern void A_sub_1421C3540(u8*); void sub_1421C3540(u64* p) { A_sub_1421C3540(reinterpret_cast<u8*>(p[0] + p[2] * 0x18)); }

void sub_1421CC850(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x18); (*reinterpret_cast<void (*const**)(u8*)>(q))[4](q); }

void F1_sub_1421DF7D0(u64, i32);
void sub_1421DF7D0(u64 c, i32 d) { F1_sub_1421DF7D0(c, (d * 2) ^ (d >> 31)); }

void F1_sub_1421E9C90(u64, u32);
void sub_1421E9C90(u64 c, u32 d) { F1_sub_1421E9C90(c, d * 0x88); }

void F1_sub_1421DD650(u8*, u64, u32);
void sub_1421DD650(u8* c, u64 d) { F1_sub_1421DD650(c, d, 0x200); }

void F1_sub_1421E9CB0(u8*, i32);
void sub_1421E9CB0(u8* c, i32 d) { F1_sub_1421E9CB0(c, d * 40); }

u64 F_14020A000_sub_1421C02D0(u64, u64, u64, u64);
u64 F_14212B0B0_sub_1421C0300(u64, u64, u64, u64);
extern u8 g_rip_142978EB8;
u64 F_1401FE120_sub_1421C08E0(u64, u64, u64, u64);
extern u8 g_rip_1432F7810;
u64 F_1404E0940_sub_1421C0BD0(u64, u64, u64, u64);
extern u8 g_rip_142919871;
extern u8 g_rip_14279D250;
extern u8 g_rip_142919688;
extern u8 g_rip_142919698;
extern u8 g_rip_1429196A4;
u64 F_14212BBA0_sub_1421C3030(u64, u64, u64, u64);
u64 F_14212BD60_sub_1421C3030(u64, u64, u64, u64);
u64 F_140209E60_sub_1421C3500(u64, u64, u64, u64);
u64 F_142290B30_sub_1421C5C03(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421C6D80(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421C6D80(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421C6D80(u64, u64, u64, u64);
u64 F_1421CCE20_sub_1421C6D80(u64, u64, u64, u64);
extern u8 g_rip_142919AB1;
extern u8 g_rip_142919A88;
extern u8 g_rip_142919AB0;
extern u8 g_rip_142919B28;
u64 F_1403DDBD0_sub_1421C6F00(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421C6F00(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421C6F00(u64, u64, u64, u64);
u64 F_1421CCE20_sub_1421C6F00(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_1421C71D0(u64, u64, u64, u64);
u64 F_1421C7040_sub_1421C71D0(u64, u64, u64, u64);
u64 F_1421C7BF0_sub_1421C71D0(u64, u64, u64, u64);
u64 F_14020A000_sub_1421C8500(u64, u64, u64, u64);
u64 F_1421C5630_sub_1421C85C1(u64, u64, u64, u64);
extern u8 g_rip_142919C20;
extern u8 g_rip_142919C98;
extern u8 g_rip_142919CB8;
u64 F_1403DDBD0_sub_1421C8A40(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421C8A40(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421C8A40(u64, u64, u64, u64);
u64 F_1421C886E_sub_1421C8A40(u64, u64, u64, u64);
u64 F_1421C887E_sub_1421C8A40(u64, u64, u64, u64);
u64 F_1421C8E47_sub_1421C8E4C(u64, u64, u64, u64);
u64 F_1403DD7C0_sub_1421CD0D0(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_1421CD0D0(u64, u64, u64, u64);
u64 F_1421CD1AF_sub_1421CD0D0(u64, u64, u64, u64);
u64 F_142290020_sub_1421CD0D0(u64, u64, u64, u64);
u64 F_14020A000_sub_1421CE080(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421CE080(u64, u64, u64, u64);
u64 F_1421CFE60_sub_1421CE0C0(u64, u64, u64, u64);
u64 F_1421CE1A9_sub_1421CE190(u64, u64, u64, u64);
u64 F_1404FFC70_sub_1421D0460(u64, u64, u64, u64);
u64 F_1402AFD60_sub_1421D21D0(u64, u64, u64, u64);
extern u8 g_rip_142C4ECE0;
u64 F_1421D7FB0_sub_1421D7290(u64, u64, u64, u64);
u64 F_1421D8390_sub_1421D74A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421D96A0(u64, u64, u64, u64);
u64 F_1421D5EE0_sub_1421D96A0(u64, u64, u64, u64);
u64 F_1421D5480_sub_1421DA669(u64, u64, u64, u64);
u64 F_1421DA7C0_sub_1421DA669(u64, u64, u64, u64);
u64 F_1421DAD3F_sub_1421DAD09(u64, u64, u64, u64);
extern u8 g_rip_1426ED530;
u64 F_1421D2870_sub_1421DB8D9(u64, u64, u64, u64);
u64 F_1421DACB0_sub_1421DB8D9(u64, u64, u64, u64);
u64 F_1421D23D0_sub_1421DDD96(u64, u64, u64, u64);
u64 F_1421D2670_sub_1421DE730(u64, u64, u64, u64);
u64 F_1421DFAE0_sub_1421DF416(u64, u64, u64, u64);
u64 F_1421DF440_sub_1421DF4F3(u64, u64, u64, u64);
u64 F_1421DFF40_sub_1421DFE60(u64, u64, u64, u64);
u64 F_1421DFFF0_sub_1421E021E(u64, u64, u64, u64);
u64 F_1421E2670_sub_1421E021E(u64, u64, u64, u64);
u64 F_1421E1710_sub_1421E1830(u64, u64, u64, u64);
u64 F_1421E1710_sub_1421E1890(u64, u64, u64, u64);
u64 F_1421E3730_sub_1421E4AF0(u64, u64, u64, u64);
u64 F_1421E44E0_sub_1421E4AF0(u64, u64, u64, u64);
u64 F_1421E4BA8_sub_1421E4AF0(u64, u64, u64, u64);
extern u8 g_rip_14291ADA0;
u64 F_14220DC20_sub_1421E52C0(u64, u64, u64, u64);
u64 F_14220F380_sub_1421E52C0(u64, u64, u64, u64);
u64 F_140209E60_sub_1421E5310(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421E5310(u64, u64, u64, u64);
u64 F_14220DC20_sub_1421E5310(u64, u64, u64, u64);
u64 F_14220F380_sub_1421E5310(u64, u64, u64, u64);
u64 F_14220DC20_sub_1421E5340(u64, u64, u64, u64);
extern u8 g_rip_14291AC70;
extern u8 g_rip_142CB0008;
u64 F_140209E60_sub_1421E53C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421E53C0(u64, u64, u64, u64);
u64 F_14220DC20_sub_1421E53C0(u64, u64, u64, u64);
u64 F_14220F380_sub_1421E53C0(u64, u64, u64, u64);
u64 F_142210220_sub_1421E6280(u64, u64, u64, u64);
extern u8 g_rip_1426A9598;
u64 F_1403CC540_sub_1421E62F0(u64, u64, u64, u64);
u64 F_1403CC670_sub_1421E62F0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1421E62F0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1421E62F0(u64, u64, u64, u64);
u64 F_1422191F0_sub_1421E62F0(u64, u64, u64, u64);
extern u8 g_rip_14291AFC0;
u64 F_1403CC540_sub_1421E6B61(u64, u64, u64, u64);
u64 F_1403CC670_sub_1421E6B61(u64, u64, u64, u64);
u64 F_1403CC730_sub_1421E6B61(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1421E6B61(u64, u64, u64, u64);
u64 F_1422191F0_sub_1421E6B61(u64, u64, u64, u64);
extern u8 g_rip_1403CC420;
extern u8 g_rip_1426A9388;
extern u8 g_rip_142CB0010;
u64 F_1403CC660_sub_1421E8270(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1421E8270(u64, u64, u64, u64);
u64 F_141D9B790_sub_1421E8270(u64, u64, u64, u64);
u64 F_14221C820_sub_1421E8270(u64, u64, u64, u64);
extern u8 g_rip_1432F7850;
u64 F_140210370_sub_1421E8B10(u64, u64, u64, u64);
u64 F_1421E8360_sub_1421E8B10(u64, u64, u64, u64);
extern u8 g_rip_1421E9000;
extern u8 g_rip_1432F7848;
extern u8 g_rip_1432F7858;
extern u8 g_rip_1432F7860;
extern u8 g_rip_1432F7868;
extern u8 g_rip_1432F78B0;
extern u8 g_rip_1432F78C0;
extern u8 g_rip_1432F78D0;
extern u8 g_rip_1432F78E0;
extern u8 g_rip_1432F78F0;
extern u8 g_rip_1432F7900;
u64 F_141583840_sub_1421E94D0(u64, u64, u64, u64);
u64 F_1421E8920_sub_1421E94D0(u64, u64, u64, u64);
u64 F_14220E640_sub_1421E94D0(u64, u64, u64, u64);
extern u8 g_rip_1432F7870;
extern u8 g_rip_1432F7878;
extern u8 g_rip_1432F7880;
extern u8 g_rip_1432F7888;
extern u8 g_rip_1432F7890;
extern u8 g_rip_1432F78B8;
extern u8 g_rip_1432F78C8;
extern u8 g_rip_1432F78D8;
extern u8 g_rip_1432F78E8;
extern u8 g_rip_1432F78F8;
u64 F_140209E60_sub_1421E95A0(u64, u64, u64, u64);
u64 F_1421EFC50_sub_1421E9CC0(u64, u64, u64, u64);
u64 F_14220BC10_sub_1421EA870(u64, u64, u64, u64);
extern u8 g_rip_142C4F0E0;
u64 F_14036E320_sub_1421EC00A(u64, u64, u64, u64);
extern u8 g_rip_14291B7E0;
extern u8 g_rip_14291CC40;
u64 F_1403CC540_sub_1421EC480(u64, u64, u64, u64);
u64 F_1403CC670_sub_1421EC480(u64, u64, u64, u64);
u64 F_1403CC730_sub_1421EC480(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1421EC480(u64, u64, u64, u64);
u64 F_1422520E0_sub_1421EC480(u64, u64, u64, u64);
extern u8 g_rip_142C4F1C0;
extern u8 g_rip_142C4F3F0;
u64 F_14020AD90_sub_1421EC670(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421EC880(u64, u64, u64, u64);
extern u8 g_rip_142C4F330;
u64 F_14020AD90_sub_1421ECC22(u64, u64, u64, u64);
u64 F_140209E60_sub_1421ECD4E(u64, u64, u64, u64);
u64 F_1421ECBE0_sub_1421ECD4E(u64, u64, u64, u64);
u64 F_1421ECE00_sub_1421ECD4E(u64, u64, u64, u64);
u64 F_1421EC930_sub_1421ECDE3(u64, u64, u64, u64);
extern u8 g_rip_1425F678C;
u64 F_1401FFE90_sub_1421ED6C0(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1421F02D0(u64, u64, u64, u64);
u64 F_1403D2BC0_sub_1421F02D0(u64, u64, u64, u64);
u64 F_1421EFF70_sub_1421F02D0(u64, u64, u64, u64);
u64 F_142209BB0_sub_1421F02D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421F5250(u64, u64, u64, u64);
u64 F_142209FD0_sub_1421F5250(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421F8E40(u64, u64, u64, u64);
extern u8 g_rip_1432F7938;
u64 F_140209E60_sub_1421FCAA0(u64, u64, u64, u64);
u64 F_1421ECBE0_sub_1421FCAA0(u64, u64, u64, u64);
u64 F_1421ECE00_sub_1421FCAA0(u64, u64, u64, u64);
extern u8 g_rip_14291CFE8;
u64 F_1403CC540_sub_1421FCE83(u64, u64, u64, u64);
u64 F_1403CC670_sub_1421FCE83(u64, u64, u64, u64);
u64 F_1403CC730_sub_1421FCE83(u64, u64, u64, u64);
u64 F_1403CC900_sub_1421FCE83(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1421FCE83(u64, u64, u64, u64);
u64 F_1421FCBD3_sub_1421FCE83(u64, u64, u64, u64);
u64 F_1422039E0_sub_1421FD830(u64, u64, u64, u64);
u64 F_1421FE490_sub_1421FDA40(u64, u64, u64, u64);
u64 F_1403CD160_sub_1421FDBB0(u64, u64, u64, u64);
u64 F_1403CD540_sub_1421FDBB0(u64, u64, u64, u64);
u64 F_1421FD8D0_sub_1421FDBB0(u64, u64, u64, u64);
u64 F_1421FDB90_sub_1421FDBB0(u64, u64, u64, u64);
u64 F_142207BC0_sub_1421FDBB0(u64, u64, u64, u64);
u64 F_14220A050_sub_1421FDBB0(u64, u64, u64, u64);

u64 sub_1421C02D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C02ED;
    rax = F_14020A000_sub_1421C02D0(rcx, rdx, r8, r9);
    L_1421C02ED:;
    rax = (u64)(*(u16*)(rbx + 0x158));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421C0300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(r8));
    rdx = (u64)(r8 + 0x10);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r8);
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14212B0B0_sub_1421C0300(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xe0));
    *(u16*)(rbx + 0xf8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xe8));
    *(u16*)(rbx + 0x100) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xf0));
    *(u16*)(rbx + 0x108) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0xf8));
    *(u16*)(rbx + 0x110) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xfc));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421C03F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(rdx);
    *(u16*)(rcx + 0xc8) = (u16)(rdx);
    *(u16*)(rcx + 0xd0) = (u16)(rdx);
    *(u16*)(rcx + 0xd8) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xe0) = (u16)(rdx);
    *(u16*)(rcx + 0xe8) = (u16)(rdx);
    *(u16*)(rcx + 0xf0) = (u16)(rdx);
    *(u16*)(rcx + 0xf8) = (u16)(rdx);
    *(u16*)(rcx + 0x100) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142978EB8));
    *(u16*)(rcx + 0x108) = (u16)(rax);
    *(u16*)(rcx + 0x110) = (u16)(rdx);
    *(u16*)(rcx + 0x118) = (u16)(rdx);
    *(u16*)(rcx + 0x120) = (u16)(rdx);
    *(u16*)(rcx + 0x128) = (u16)(rdx);
    rax = (u64)(*(u16*)(&g_rip_142978EB8));
    *(u16*)(rcx + 0x130) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x138) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x140) = (u16)(rdx);
    *(u8*)(rcx + 0x148) = (u8)((u8)(rdx));
    return rax;
    return rax;
}

u64 sub_1421C08E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1401FE120_sub_1421C08E0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421C0BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1432F7810));
    rax = F_1404E0940_sub_1421C0BD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rdi + 8) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421C0E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(r12);
    r10 = (u64)((u64)(&g_rip_142919871));
    r12 = (u64)(*(u16*)(rsp + 0x98));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r14 = (u64)(rcx);
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    return rax;
}

u64 sub_1421C1CB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421C3030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rdx = (u64)((u64)(&g_rip_142919688));
    rbx = (u64)(rcx);
    rax = F_14212BD60_sub_1421C3030(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C3069;
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421C3069;
    *(u8*)(rbx + 0xd4) = (u8)(1ULL);
    L_1421C3069:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_142919698));
    rax = F_14212BD60_sub_1421C3030(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C3092;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0xd8) = (u16)((u32)(rax));
    L_1421C3092:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_1429196A4));
    rax = F_14212BD60_sub_1421C3030(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C30BF;
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421C30BF;
    *(u8*)(rbx + 0xdc) = (u8)(1ULL);
    L_1421C30BF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_14279D250));
    rax = F_14212BD60_sub_1421C3030(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C30E8;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0xd0) = (u16)((u32)(rax));
    L_1421C30E8:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14212BBA0_sub_1421C3030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421C3500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(u32)(1ULL);
    return F_140209E60_sub_1421C3500(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421C3AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(r9));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    return rax;
}

u64 sub_1421C5C03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0x70);
    rax = F_142290B30_sub_1421C5C03(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421C6D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_1421C6D85;
    L_1421C6D85:;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_1421C6D80(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1421CCE20_sub_1421C6D80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DF700_sub_1421C6D80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DDBD0_sub_1421C6D80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    r11 = (u64)(rsp + 0x430);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421C6DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r9);
    r10 = (u64)((u64)(&g_rip_142919AB1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_1421C6F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    goto L_1421C6F7E;
    rax = (u64)((u64)(&g_rip_142919A88));
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142919AB0));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_142919B28));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xa0ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rax = F_1403DF430_sub_1421C6F00(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x30);
    rax = F_1421CCE20_sub_1421C6F00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_1421C6F00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_1421C6F00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rsi + 2);
    L_1421C6F7E:;
    r11 = (u64)(rsp + 0x270);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421C71D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1421C7BF0_sub_1421C71D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421C71F8;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421C71D0(rcx, rdx, r8, r9);
    L_1421C71F8:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C7206;
    rcx = (u64)(rbx);
    rax = F_1421C7040_sub_1421C71D0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_1421C7206:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C7219;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_1421C7219:;
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421C8500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx - 8);
    rdi = (u64)(rcx + rbx*8);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C852A;
    L_1421C8510:;
    rcx = (u64)(*(u16*)(rdi - 8));
    rdi = (u64)(rdi - 8);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C8525;
    rax = F_14020A000_sub_1421C8500(rcx, rdx, r8, r9);
    L_1421C8525:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C8510;
    L_1421C852A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1421C85C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421C85D5;
    L_1421C85C3:;
    rdi = (u64)(((rdi) - (0x68ULL)));
    zf = ((u64)(rdi) == (u64)(0x68ULL)); cf = ((u64)(rdi) < (u64)(0x68ULL)); sf = ((u64)(((rdi) - (0x68ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = F_1421C5630_sub_1421C85C1(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421C85C3;
    L_1421C85D5:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1421C8A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rsi));
    *(u16*)(rax) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rdi));
    return F_1421C886E_sub_1421C8A40(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142919C98));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142919C20));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r8 = (u64)(u32)(rsi + 0x37);
    rax = (u64)((u64)(&g_rip_142919CB8));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_1421C8A40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_1421C8A40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_1421C8A40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rsi + 2);
    return F_1421C887E_sub_1421C8A40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421C8E4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x10ULL);
    return F_1421C8E47_sub_1421C8E4C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421CD0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DD9A0_sub_1421CD0D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_1421CD0D0(rcx, rdx, r8, r9);
    return F_1421CD1AF_sub_1421CD0D0(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(rdi - 4);
    r12 = (u64)((long long)(i32)((u32)(r13)));
    rdx = (u64)(rbp + 0x1a0);
    r8 = (u64)(r12);
    rcx = (u64)(rsp + 0x58);
    rax = F_142290020_sub_1421CD0D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1421CDF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + 0x70) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x72));
    *(u16*)(rbx + 0x72) = (u16)((u16)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421CE080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020A000_sub_1421CE080(rcx, rdx, r8, r9);
    goto L_1421CE08B;
    rdi = (u64)(rbx + 0x28);
    L_1421CE08B:;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_1421CE080(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(rax + rbx*4 - 0xa);
    return rax;
}

u64 sub_1421CE0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_1421CE0ED;
    r8 = (u64)(0xffffffffffffffffULL);
    L_1421CE0D5:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421CE0D5;
    rax = F_1421CFE60_sub_1421CE0C0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421CE0ED:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1421CFE60_sub_1421CE0C0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421CE190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1421CE195;
    rsi = (u64)(rdx);
    L_1421CE195:;
    rbp = (u64)(rax);
    { u16 _a = (u16)((u16)(r11)), _b = (u16)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1421CE1A5;
    r15 = (u64)(*(u16*)(rcx + 0x68));
    return F_1421CE1A9_sub_1421CE190(rcx, rdx, r8, r9);
    L_1421CE1A5:;
    r15 = (u64)(rcx + 0x28);
    return rax;
}

u64 sub_1421CE370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    return rax;
}

u64 sub_1421D0260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_1421D0460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(r11 + 2);
    rbp = (u64)(((rbp) - (r11)));
    zf = ((u64)(rbp) == (u64)(r11)); cf = ((u64)(rbp) < (u64)(r11)); sf = ((u64)(((rbp) - (r11))) >> (63)) & 1; of = 0;
    L_1421D0468:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rbx + rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421D04B2;
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rbx + rbp + 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421D0487;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D04B2;
    rax = (u64)(rsi - 1);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421D04B2;
    L_1421D0487:;
    rdx = (u64)(u32)(*(u16*)(rbx + rbp - 2));
    r8 = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rbx - 2));
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FFC70_sub_1421D0460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D04B2;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421D0468;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1421D04B4;
    L_1421D04B2:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421D04B4:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421D21D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AFD60_sub_1421D21D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421D2530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(r8 + r10*4);
    r10 = (u64)(((r10) + (r9)));
    zf = ((u64)(((r10) + (r9))) == 0); sf = ((u64)(((r10) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421D2556;
    L_1421D2541:;
    r8 = (u64)((long long)(short)(*(u16*)(rax)));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 4)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421D2559;
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D2541;
    L_1421D2556:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1421D2559:;
    rax = (u64)(r8);
    return rax;
    return rax;
}

u64 sub_1421D4E4D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_142C4ECE0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1421D651F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1421D6870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421D7290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x30));
    if (!zf) goto L_1421D729E;
    rcx = (u64)(rbx);
    rax = F_1421D7FB0_sub_1421D7290(rcx, rdx, r8, r9);
    L_1421D729E:;
    *(u16*)(rdi - 0x10) = (u16)((*(u16*)(rdi - 0x10)) + 1); zf = ((u16)(*(u16*)(rdi - 0x10)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rcx + 0x3c) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421D73F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (6ULL)));
    zf = ((u32)((((u32)(rax)) | (6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_1421D740A;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_1421D740A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rdi));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x10)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_1421D7446;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsi + 0x30) = (u16)(rcx);
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x10))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x10)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x20) = (u16)(rcx);
    *(u8*)(rcx) = (u8)(0ULL);
    *(u8*)(rsi + 0x40) = (u8)(1ULL);
    L_1421D7446:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421D74A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 8) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421D8390_sub_1421D74A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421D8340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D837F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rax) = (u8)(0x6cULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rbx + 0x10) = (u16)((u32)(rax));
    L_1421D837F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421D83B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D83DE;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0x5bULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D83F4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421D83DE:;
    *(u8*)(rax) = (u8)(0x5bULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    L_1421D83F4:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421D85F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 0x3b) = (u8)(((*(u8*)(r8 + 0x3b)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 + 0x3b)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 + 0x3b)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 + 0x3b)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r13 + 0x1e) = (u8)(((*(u8*)(r13 + 0x1e)) ^ ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(r13 + 0x1e)) ^ ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(r13 + 0x1e)) ^ ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0x30ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421D95D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_1421D96A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rdx);
    rbp = (u64)(rcx);
    rbx = (u64)(r8);
    rsi = (u64)(0xffffffffffffffffULL);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + r8)));
    rax = (u64)(rcx + r8);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_1421D96D6:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421D96D6;
    *(u16*)(rcx + rdi) = (u16)(0ULL);
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(*(u16*)(rbp + 8));
    rdx = (u64)(rdi);
    rax = F_1421D5EE0_sub_1421D96A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 8));
    r8 = (u64)(u32)(rsi + 1);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + rbx)));
    r9 = (u64)(rcx + rbx);
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(rcx + rdi);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + rdi)));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_1421D96A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DA669(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 8));
    r8 = (u64)(rsi);
    rcx = (u64)(*(u16*)(rcx));
    rax = F_1421D5480_sub_1421DA669(rcx, rdx, r8, r9);
    r9 = (u64)(rsi);
    r8 = (u64)(rbp);
    rdx = (u64)(rax);
    rcx = (u64)(r14);
    rbx = (u64)(rax);
    rax = F_1421DA7C0_sub_1421DA669(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rcx + rdi);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1421DA6A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421DAD09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)((long long)(short)(*(u16*)(rcx + 0xc)));
    rax = (u64)(rcx + 0xc);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1c));
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_1421DAD3F_sub_1421DAD09(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rdi)));
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx + 0x28);
    return rax;
}

u64 sub_1421DB5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1426ED530));
    return rax;
}

u64 sub_1421DB8D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421DB8F1;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rcx));
    rax = F_1421D2870_sub_1421DB8D9(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    L_1421DB8F1:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421DACB0_sub_1421DB8D9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DC1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r9));
    return rax;
    return rax;
}

u64 sub_1421DC344(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(rcx + rbx);
    return rax;
}

u64 sub_1421DD8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1421DDD96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1421D23D0_sub_1421DDD96(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 0xc)));
    r9 = (u64)(rax);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x1c));
    r8 = (u64)(((r8) + (0xcULL)));
    zf = ((u64)(((r8) + (0xcULL))) == 0); sf = ((u64)(((r8) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rbx)));
    zf = ((u64)(((r8) + (rbx))) == 0); sf = ((u64)(((r8) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1421DDFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1421DE730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(r8);
    rax = F_1421D2670_sub_1421DE730(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421DE75E;
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421DE750:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421DE750;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1421DE75E:;
    rcx = (u64)(u32)((u32)(rax));
    L_1421DE760:;
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421DE760;
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1421DEA4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421DEA51;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1421DEA51:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421DEA55:;
    rcx = (u64)(((rcx) >> (7ULL)));
    zf = ((u64)(((rcx) >> (7ULL))) == 0); sf = ((u64)(((rcx) >> (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421DEA55;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421DEA65:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421DEA65;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1421DF416(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421DF428;
    rdx = (u64)(u32)(*(u16*)(rax + 4));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421DFAE0_sub_1421DF416(rcx, rdx, r8, r9);
    L_1421DF428:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421DFAE0_sub_1421DF416(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DF4B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0*2 + 7) = (u8)(((*(u8*)(rbx + 0*2 + 7)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0*2 + 7)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0*2 + 7)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x1c));
    r8 = (u64)(((r8) + (rdi)));
    zf = ((u64)(((r8) + (rdi))) == 0); sf = ((u64)(((r8) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1421DF4F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 0x28));
    r9 = (u64)(r8 + 0x28);
    r8 = (u64)((long long)(short)(*(u16*)(r8 + 0x2c)));
    rdi = (u64)(r9 + 4);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(r9 + 4);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421DF547;
    L_1421DF530:;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1421DF440_sub_1421DF4F3(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421DF530;
    L_1421DF547:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421DF800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421DFE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rax - 0x7d)) & (u16)(0xe97501ebULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421DFF40_sub_1421DFE60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E021E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = F_1421E2670_sub_1421E021E(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x38)));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421E0257;
    rcx = (u64)(rax);
    rax = (u64)(rdi + 0x38);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1421E0257;
    rdx = (u64)(rdi + 0x38);
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1421DFFF0_sub_1421E021E(rcx, rdx, r8, r9);
    L_1421E0257:;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x2c)));
    r8 = (u64)(rdi + 0x2c);
    r9 = (u64)(u32)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rdi + 0x2c);
    rax = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421E0477(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    rax = (u64)(*(u16*)(rbx + 0x48));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_1421E08E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(r8 + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1421E0908;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1421E0903;
    rcx = (u64)(u32)((((u32)(rcx)) - (2ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(2ULL)); cf = ((u32)((u32)(rcx)) < (u32)(2ULL)); sf = ((u32)((((u32)(rcx)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1421E08FF;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421E08FB;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1421E08FB:;
    rax = (u64)(*(u16*)(rdx));
    return rax;
    L_1421E08FF:;
    rax = (u64)((long long)(short)(*(u16*)(rdx)));
    return rax;
    L_1421E0903:;
    rax = (u64)((long long)(short)(*(u16*)(rdx)));
    return rax;
    L_1421E0908:;
    rax = (u64)((long long)(signed char)(*(u8*)(rdx)));
    return rax;
    return rax;
}

u64 sub_1421E11E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1421E1830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r8));
    return F_1421E1710_sub_1421E1830(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdx));
    goto L_1421E1849;
    rdx = (u64)(u32)(*(u16*)(rdx));
    goto L_1421E1849;
    rdx = (u64)(u32)(*(u16*)(rdx));
    goto L_1421E1849;
    rdx = (u64)(u32)(*(u8*)(rdx));
    L_1421E1849:;
    { u64 _a = (u64)(rdx), _b = (u64)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1421E1876;
    { u64 _a = (u64)(rdx), _b = (u64)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1421E1866;
    r8 = (u64)(u32)(1ULL);
    return F_1421E1710_sub_1421E1830(rcx, rdx, r8, r9);
    L_1421E1866:;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (r8 & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    r8 = (u64)(u32)((((u32)(r8)) + (2ULL)));
    zf = ((u32)((((u32)(r8)) + (2ULL))) == 0); sf = ((u32)((((u32)(r8)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1421E1876:;
    return F_1421E1710_sub_1421E1830(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E1890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx + 0x30));
    rax = F_1421E1710_sub_1421E1890(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rax + rax*2);
    r14 = (u64)(rbx + rdx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E1933;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    L_1421E18C0:;
    rax = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(u32)(1ULL);
    rax = (u64)(((rax) - (*(u16*)(rbp + 0x18))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbp + 0x18))); cf = ((u64)(rax) < (u64)(*(u16*)(rbp + 0x18))); sf = ((u64)(((rax) - (*(u16*)(rbp + 0x18)))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0xa4));
    rdi = (u64)(*(u16*)(rbp + 8));
    rsi = (u64)(((rsi) << ((u8)(rcx))));
    zf = ((u64)(((rsi) << ((u8)(rcx)))) == 0); sf = ((u64)(((rsi) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1421E1920;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + rdi + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E1919;
    rcx = (u64)(*(u16*)(rdx + rdi + 8));
    r8 = (u64)(rsi);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E1920;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rdi + 0x10) = (u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1421E1920;
    L_1421E1919:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rdi + 0x10) = (u16)((u32)(rax));
    L_1421E1920:;
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E18C0;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    L_1421E1933:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E2C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + (0x748b48feULL)));
    zf = ((u16)(((*(u16*)(rdx)) + (0x748b48feULL))) == 0); sf = ((u16)(((*(u16*)(rdx)) + (0x748b48feULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E47D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    return rax;
}

u64 sub_1421E4AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx) = (u16)((u32)(rax));
    return F_1421E4BA8_sub_1421E4AF0(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1421E44E0_sub_1421E4AF0(rcx, rdx, r8, r9);
    return F_1421E4BA8_sub_1421E4AF0(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1421E3730_sub_1421E4AF0(rcx, rdx, r8, r9);
    return F_1421E4BA8_sub_1421E4AF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E4FBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421E5140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_14291ADA0));
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_1421E52C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(r14))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(r14)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_1421E52C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_1421E52C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E5310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421E5310(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421E5310(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_1421E5310(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_1421E5310(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E5340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_1421E5340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E53C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x20));
    rax = (u64)((u64)(&g_rip_14291AC70));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E541D;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E541D;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421E5409;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421E53C0(rcx, rdx, r8, r9);
    L_1421E5409:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421E53C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1421E541D:;
    rbx = (u64)(*(u16*)(rdi + 0x28));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E5455;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E5455;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421E5448;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421E53C0(rcx, rdx, r8, r9);
    L_1421E5448:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421E53C0(rcx, rdx, r8, r9);
    L_1421E5455:;
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_1421E53C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_1421E53C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E5D8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1111b59ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1111b59ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1111b59ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E6280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48000000ULL);
    rdi = (u64)(u32)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xa8));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_1421E6280(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E62F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403CC540_sub_1421E62F0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1421E62F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1421E62F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E6324;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1421E62F0(rcx, rdx, r8, r9);
    L_1421E6324:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_1421E62F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E6340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1421E6B61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E6BB6;
    r9 = (u64)(u32)(0x3a9ULL);
    r8 = (u64)((u64)(&g_rip_14291AFC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_1421E6B61(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1421E6B61(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1421E6B61(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_1421E6BB6:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E6BC4;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1421E6B61(rcx, rdx, r8, r9);
    L_1421E6BC4:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1422191F0_sub_1421E6B61(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E8270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_141D9B790_sub_1421E8270(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    r8 = (u64)(u32)((((u32)(r8)) >> (7ULL)));
    zf = ((u32)((((u32)(r8)) >> (7ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E82A0;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x259ULL);
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_141D9B790_sub_1421E8270(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    L_1421E82A0:;
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E82BE;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421E82BE;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14221C820_sub_1421E8270(rcx, rdx, r8, r9);
    L_1421E82BE:;
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rdx)) | (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) | (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x2bULL);
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rdx + rdi + 0x485340da));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x40ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x40ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x40ULL)); sf = ((u32)((((u32)(rsp)) - (0x40ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CB0010));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E831E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1421E8270(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1421E8270(rcx, rdx, r8, r9);
    L_1421E831E:;
    *(u16*)(rbx + 0x14) = (u16)(0ULL);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_1421E8330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u8*)(rbx + 0x38) = (u8)(0ULL);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E8B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 8);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_140210370_sub_1421E8B10(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1421E8360_sub_1421E8B10(rcx, rdx, r8, r9);
    goto L_1421E8B27;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E8B27:;
    *(u16*)(&g_rip_1432F7850) = (u16)(rdi);
    r9 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1421E94D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_1421E9000));
    rcx = (u64)((u64)(&g_rip_1432F7900));
    rax = F_141583840_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7848));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E94FF;
    rax = F_1421E8920_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7848));
    L_1421E94FF:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78B0));
    rax = F_14220E640_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7850));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E9523;
    rax = F_1421E8920_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7850));
    L_1421E9523:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78C0));
    rax = F_14220E640_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7858));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E9547;
    rax = F_1421E8920_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7858));
    L_1421E9547:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78D0));
    rax = F_14220E640_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7860));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E956B;
    rax = F_1421E8920_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7860));
    L_1421E956B:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78E0));
    rax = F_14220E640_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7868));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E958F;
    rax = F_1421E8920_sub_1421E94D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1432F7868));
    L_1421E958F:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78F0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14220E640_sub_1421E94D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E95A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1432F7848));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E95BA;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E95BA:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78B8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E95D0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E95D0:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7850));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E95E6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E95E6:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78C8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E95FC;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E95FC:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7858));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E9612;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E9612:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78D8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E9628;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E9628:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7860));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E963E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E963E:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78E8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E9654;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E9654:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7868));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E966A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E966A:;
    rcx = (u64)(*(u16*)(&g_rip_1432F78F8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E9680;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421E9680:;
    rcx = (u64)(*(u16*)(&g_rip_1432F7870));
    rdx = (u64)(u32)(0x10ULL);
    rax = F_140209E60_sub_1421E95A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1432F7878));
    rdx = (u64)(u32)(0x10ULL);
    rax = F_140209E60_sub_1421E95A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1432F7880));
    rdx = (u64)(u32)(0x10ULL);
    rax = F_140209E60_sub_1421E95A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1432F7888));
    rdx = (u64)(u32)(0x10ULL);
    rax = F_140209E60_sub_1421E95A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1432F7890));
    rdx = (u64)(u32)(0x10ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140209E60_sub_1421E95A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E98D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1421E98D4;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E98D4:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E9AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1421E9AE4;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E9AE4:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E9B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1421E9B94;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E9B94:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E9C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1421E9C44;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E9C44:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E9CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rdx + rdx*2);
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1421EFC50_sub_1421E9CC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421EA870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0x18);
    *(u16*)(rsp + 0x80) = (u16)(r14);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x88) = (u16)(rbx);
    rax = F_14220BC10_sub_1421EA870(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421EA8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1421EAEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421EBDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbx + 0x10);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EBDDC;
    *(u16*)(rsi + 0x10) = (u16)(rdi);
    L_1421EBDDC:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_1421EBF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142C4F0E0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x3d);
    return rax;
}

u64 sub_1421EC000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1421EC006;
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_1421EC006:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1421EC00A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1421EC019;
    rax = (u64)(rcx + 0x10);
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EC019;
    *(u16*)(rdi + 0x10) = (u16)(rbx);
    L_1421EC019:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_14036E320_sub_1421EC00A(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rbx);
    *(u8*)(r14 + 8) = (u8)(1ULL);
    goto L_1421EC03B;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14) = (u16)(rax);
    *(u8*)(r14 + 8) = (u8)(0ULL);
    L_1421EC03B:;
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(r14);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421EC480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rdi));
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1422520E0_sub_1421EC480(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421EC4DF;
    r9 = (u64)(u32)(0x1257ULL);
    r8 = (u64)((u64)(&g_rip_14291B7E0));
    rdx = (u64)(u32)(rdi + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_1421EC480(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291CC40));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1421EC480(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1421EC480(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    L_1421EC4DF:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EC4EF;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1421EC480(rcx, rdx, r8, r9);
    L_1421EC4EF:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421EC670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421EC6E8;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1421EC6C5;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1421EC683:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EC6B5;
    L_1421EC690:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C4F1C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EC670(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421EC690;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_1421EC6B5:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421EC683;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_1421EC6C5:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4F3F0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EC670(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_1421EC6E8:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421EC880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EC880(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421ECAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4F330));
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1421ECB78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421ECC22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ECC22(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421ECC98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc8));
    return rax;
}

u64 sub_1421ECD28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421ECD4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1421ECD4E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_1421ECBE0_sub_1421ECD4E(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421ECD81;
    rcx = (u64)(rbx);
    rax = F_1421ECE00_sub_1421ECD4E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x1a0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421ECD4E(rcx, rdx, r8, r9);
    L_1421ECD81:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421ECDE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421EC930_sub_1421ECDE3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421ED6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1421ED6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rcx + 8);
    rdi = (u64)(r9);
    if (zf) goto L_1421ED6DD;
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)((u64)(&g_rip_1425F678C));
    rcx = (u64)(rbx);
    rax = F_1401FFE90_sub_1421ED6C0(rcx, rdx, r8, r9);
    L_1421ED6DD:;
    r8 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FFE90_sub_1421ED6C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421F02D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r13 = (u64)(rcx);
    rdx = (u64)(*(u16*)(rdx + 0x18));
    rdi = (u64)(r9);
    rcx = (u64)(*(u16*)(rcx + 8));
    r12 = (u64)(r8);
    rax = F_1421EFF70_sub_1421F02D0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x18) = (u16)(r12);
    rdx = (u64)(*(u16*)(r12 + 8));
    rcx = (u64)(*(u16*)(r13 + 8));
    rax = F_1421EFF70_sub_1421F02D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(((rdx) - (*(u16*)(rcx + 8))));
    zf = ((u64)(rdx) == (u64)(*(u16*)(rcx + 8))); cf = ((u64)(rdx) < (u64)(*(u16*)(rcx + 8))); sf = ((u64)(((rdx) - (*(u16*)(rcx + 8)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rax);
    rax = F_1403D2BC0_sub_1421F02D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFE90_sub_1421F02D0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rbx);
    r9 = (u64)(rsi);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    r8 = (u64)(rbx);
    rcx = (u64)(r13);
    rax = F_142209BB0_sub_1421F02D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421F5250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x30));
    rdi = (u64)(rcx + 0x30);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421F52C1;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    L_1421F5270:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_142209FD0_sub_1421F5250(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_1421F529E;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421F5250(rcx, rdx, r8, r9);
    L_1421F529E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4F0E0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421F5250(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421F5270;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_1421F52C1:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421F7020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(0ULL);
    return rax;
}

u64 sub_1421F8E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x4cffff48ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 9)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421F8E6B;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421F8E40(rcx, rdx, r8, r9);
    goto L_1421F8E6B;
    rax = (u64)(*(u16*)(rbp - 0x21));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    L_1421F8E6B:;
    r11 = (u64)(rsp + 0x90);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421FA0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x80) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x48) = (u16)(r12);
    *(u16*)(rbp + 0x50) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x18) = (u16)(r12);
    *(u16*)(rbp + 0x20) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_1421FCAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140209E60_sub_1421FCAA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_1421ECBE0_sub_1421FCAA0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FCACC;
    rcx = (u64)(rdi);
    rax = F_1421ECE00_sub_1421FCAA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x1a0ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1421FCAA0(rcx, rdx, r8, r9);
    L_1421FCACC:;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421FCAA0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(&g_rip_1432F7938) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421FCE83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rbp - 0x31);
    rax = F_1403CC540_sub_1421FCE83(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14291CFE8));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1421FCE83(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax);
    rax = F_1403CC900_sub_1421FCE83(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x5f);
    rax = F_1403CC730_sub_1421FCE83(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x31);
    rax = F_1403CC670_sub_1421FCE83(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1421FCBD3_sub_1421FCE83(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421FCED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    return rax;
}

u64 sub_1421FD81E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421FD830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdi = (u64)(*(u16*)(rax));
    r9 = (u64)(*(u16*)(rdi + 8));
    rax = F_1422039E0_sub_1421FD830(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421FD865;
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u8 _a = (u8)(*(u8*)(rax + 0x34)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421FD8B6;
    goto L_1421FD8B8;
    L_1421FD865:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421FD8B6;
    rax = (u64)(*(u16*)(rdi + 0x20));
    { u8 _a = (u8)(*(u8*)(rax + 0x58)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421FD8B6;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x78)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1421FD8B6;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rcx + 0x80));
    L_1421FD890:;
    { u16 _a = (u16)(*(u16*)(rax + 0x40)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421FD8A8;
    { u16 _a = (u16)(*(u16*)(rax + 0x2c)), _b = (u16)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421FD8A8;
    { u16 _a = (u16)(*(u16*)(rax + 0x30)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421FD8A8;
    { u16 _a = (u16)(*(u16*)(rax + 0x58)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421FD8B8;
    L_1421FD8A8:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rax = (u64)(((rax) + (0x88ULL)));
    zf = ((u64)(((rax) + (0x88ULL))) == 0); sf = ((u64)(((rax) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1421FD890;
    L_1421FD8B6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421FD8B8:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421FD910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1421FD91A;
    rax = (u64)(*(u16*)(r9 + 0x30));
    return rax;
    L_1421FD91A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1421FDA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1421FE490_sub_1421FDA40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421FDA59;
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u8 _a = (u8)(*(u8*)(rax + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421FDA5B;
    L_1421FDA59:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421FDA5B:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_1421FDBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDBC3;
    rcx = (u64)(rbx);
    rax = F_1403CD160_sub_1421FDBB0(rcx, rdx, r8, r9);
    L_1421FDBC3:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14220A050_sub_1421FDBB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14220A050_sub_1421FDBB0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(((rdx) + (0x118ULL)));
    zf = ((u64)(((rdx) + (0x118ULL))) == 0); sf = ((u64)(((rdx) + (0x118ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDC2D;
    L_1421FDBF3:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1421FDC09;
    if ((!cf && !zf)) goto L_1421FDC00;
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421FDC09;
    L_1421FDC00:;
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_1421FDC0D;
    L_1421FDC09:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_1421FDC0D:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FDBF3;
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421FDC2D;
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421FDC2D;
    if ((!cf && !zf)) goto L_1421FDC24;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1421FDC2D;
    L_1421FDC24:;
    rdi = (u64)(*(u16*)(rdi + 0x30));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FDC74;
    L_1421FDC2D:;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDC49;
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rsi);
    rax = F_1421FDB90_sub_1421FDBB0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FDC74;
    L_1421FDC49:;
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_142207BC0_sub_1421FDBB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDC72;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rsi);
    rax = F_1421FD8D0_sub_1421FDBB0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FDC74;
    L_1421FDC72:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421FDC74:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDC81;
    rcx = (u64)(rbx);
    rax = F_1403CD540_sub_1421FDBB0(rcx, rdx, r8, r9);
    L_1421FDC81:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421FFE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_14051B51C_sub_1421C20D0(u64, u64, u64, u64);
u64 F_1421C07D0_sub_1421C20D0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421C6DFD(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421C78F0(u64, u64, u64, u64);
u64 F_14020A000_sub_1421C78F0(u64, u64, u64, u64);
u64 F_140364670_sub_1421C78F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421C78F0(u64, u64, u64, u64);
u64 F_1404FFC70_sub_1421C78F0(u64, u64, u64, u64);
u64 F_1421C7350_sub_1421C78F0(u64, u64, u64, u64);
u64 F_1421C7470_sub_1421C78F0(u64, u64, u64, u64);
u64 F_14228FDA0_sub_1421C78F0(u64, u64, u64, u64);
u64 F_142290B30_sub_1421C78F0(u64, u64, u64, u64);
u64 F_1401FE710_sub_1421CEFF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421CEFF0(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_1421CEFF0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421CEFF0(u64, u64, u64, u64);
u64 F_1421D1DD0_sub_1421CEFF0(u64, u64, u64, u64);
u64 F_1421D4B10_sub_1421D4CEB(u64, u64, u64, u64);
u64 F_1421D7A90_sub_1421D4CEB(u64, u64, u64, u64);
u64 F_140216BC0_sub_1421D5400(u64, u64, u64, u64);
u64 F_1421D91E0_sub_1421D5400(u64, u64, u64, u64);
u64 F_140287040_sub_1421D75D0(u64, u64, u64, u64);
u64 F_1421D4B10_sub_1421D75D0(u64, u64, u64, u64);
u64 F_1421D8400_sub_1421D75D0(u64, u64, u64, u64);
u64 F_140293340_sub_1421D8150(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421D95E0(u64, u64, u64, u64);
u64 F_1421D2310_sub_1421D95E0(u64, u64, u64, u64);
u64 F_1421D2870_sub_1421D95E0(u64, u64, u64, u64);
u64 F_1421D9A80_sub_1421D95E0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421D9E10(u64, u64, u64, u64);
u64 F_1421D2310_sub_1421D9E10(u64, u64, u64, u64);
u64 F_1421D2870_sub_1421D9E10(u64, u64, u64, u64);
u64 F_1402AFD60_sub_1421DB33D(u64, u64, u64, u64);
u64 F_1402AFD60_sub_1421DB96D(u64, u64, u64, u64);
u64 F_1421DB9C0_sub_1421DB96D(u64, u64, u64, u64);
u64 F_1421D5EA0_sub_1421DBEE0(u64, u64, u64, u64);
u64 F_1421D2870_sub_1421DC2D1(u64, u64, u64, u64);
u64 F_1421DC290_sub_1421DC2D1(u64, u64, u64, u64);
u64 F_1421D26B0_sub_1421DC350(u64, u64, u64, u64);
extern u8 g_rip_142C4F0A8;
u64 F_14020AD90_sub_1421DFA30(u64, u64, u64, u64);
u64 F_1421DF4F0_sub_1421DFA30(u64, u64, u64, u64);
u64 F_1421DF560_sub_1421DFA30(u64, u64, u64, u64);
u64 F_140444200_sub_1421E2E50(u64, u64, u64, u64);
u64 F_1421E3450_sub_1421E3450(u64, u64, u64, u64);
u64 F_1421E3650_sub_1421E4760(u64, u64, u64, u64);
u64 F_1403D0320_sub_1421E59D0(u64, u64, u64, u64);
u64 F_142219C60_sub_1421E59D0(u64, u64, u64, u64);
extern u8 g_rip_14291AED0;
u64 F_1401FFF20_sub_1421E6210(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E6210(u64, u64, u64, u64);
extern u8 g_rip_14291AED1;
u64 F_1401FFF20_sub_1421E63DD(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E63DD(u64, u64, u64, u64);
u64 F_142210220_sub_1421E63DD(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1421E6510(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E6510(u64, u64, u64, u64);
u64 F_1403CC540_sub_1421E6510(u64, u64, u64, u64);
u64 F_1403CC670_sub_1421E6510(u64, u64, u64, u64);
u64 F_1403CC730_sub_1421E6510(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1421E6510(u64, u64, u64, u64);
u64 F_142210220_sub_1421E6510(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1421E6740(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E6740(u64, u64, u64, u64);
u64 F_1403CC670_sub_1421E6740(u64, u64, u64, u64);
u64 F_142210220_sub_1421E6740(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E7240(u64, u64, u64, u64);
u64 F_1403CF700_sub_1421E7240(u64, u64, u64, u64);
u64 F_1403D0BA0_sub_1421E7240(u64, u64, u64, u64);
u64 F_14221CEB0_sub_1421E7240(u64, u64, u64, u64);
u64 F_14221D430_sub_1421E7240(u64, u64, u64, u64);
extern u8 g_rip_1426A52A0;
extern u8 g_rip_1426A52A1;
u64 F_140209CE0_sub_1421E96E0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_1421E96E0(u64, u64, u64, u64);
u64 F_1422348D0_sub_1421E96E0(u64, u64, u64, u64);
u64 F_1422349B0_sub_1421E96E0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E98F0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_1421E98F0(u64, u64, u64, u64);
u64 F_142234B90_sub_1421E98F0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E99A0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_1421E99A0(u64, u64, u64, u64);
u64 F_142234CC0_sub_1421E99A0(u64, u64, u64, u64);
u64 F_1421EFC50_sub_1421E9CA0(u64, u64, u64, u64);
extern u8 g_rip_14291B7E1;
u64 F_140209CE0_sub_1421EA1C0(u64, u64, u64, u64);
u64 F_14220D120_sub_1421EA1C0(u64, u64, u64, u64);
u64 F_1422351B0_sub_1421EA1C0(u64, u64, u64, u64);
extern u8 g_rip_142C4F0E1;
u64 F_1401FE710_sub_1421EBED0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_1421EBED0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1421EBED0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421EBED0(u64, u64, u64, u64);
u64 F_14036E320_sub_1421EBED0(u64, u64, u64, u64);
u64 F_140394440_sub_1421EBED0(u64, u64, u64, u64);
u64 F_14220A800_sub_1421EDB00(u64, u64, u64, u64);
u64 F_14220B010_sub_1421EDB00(u64, u64, u64, u64);
u64 F_14220D250_sub_1421EDB00(u64, u64, u64, u64);
u64 F_1401FE710_sub_1421EDE80(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421EDE80(u64, u64, u64, u64);
u64 F_1401FE710_sub_1421EFEB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421EFEB0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421EFEB0(u64, u64, u64, u64);
u64 F_1421EACD0_sub_1421EFEB0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_1421EFF70(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421EFF70(u64, u64, u64, u64);
u64 F_1421F0043_sub_1421EFF70(u64, u64, u64, u64);
u64 F_14220CEC0_sub_1421EFF70(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421F56E0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_1421F56E0(u64, u64, u64, u64);
u64 F_1422349B0_sub_1421F56E0(u64, u64, u64, u64);
extern u8 g_rip_14291B730;
extern u8 g_rip_14291B731;
u64 F_1401FFF20_sub_1421F6B60(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421F6B60(u64, u64, u64, u64);
extern u8 g_rip_142C4FA20;
extern u8 g_rip_14291BA68;
extern u8 g_rip_14291BAB8;
extern u8 g_rip_14291BAD8;
u64 F_1401FE710_sub_1421FBE00(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1421FBE00(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421FBE00(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421FBE00(u64, u64, u64, u64);
u64 F_1421FEEC0_sub_1421FBE00(u64, u64, u64, u64);
u64 F_14225B800_sub_1421FBE00(u64, u64, u64, u64);
extern u8 g_rip_14291BA3C;
extern u8 g_rip_14291BA70;
u64 F_14020AD90_sub_1421FC200(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421FC200(u64, u64, u64, u64);
u64 F_1421FA530_sub_1421FC200(u64, u64, u64, u64);
u64 F_14225B800_sub_1421FC200(u64, u64, u64, u64);
extern u8 g_rip_14291B728;
u64 F_1407090B0_sub_1421FF790(u64, u64, u64, u64);
u64 F_1421FF980_sub_1421FF790(u64, u64, u64, u64);

u64 sub_1421C0880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x4b8b4800ULL)));
    zf = ((u32)((((u32)(rax)) | (0x4b8b4800ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x4b8b4800ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1421C08A6;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C08A6;
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421C08A6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421C1F98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1421C20D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C20FE;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C20FE;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C20FE;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421C20FE:;
    rbx = (u64)(*(u16*)(rbp - 0x28));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C2131;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C2131;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C2131;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421C2131:;
    rbx = (u64)(*(u16*)(rbp - 0x38));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C2164;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C2164;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C2164;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421C2164:;
    rbx = (u64)(*(u16*)(rbp - 0x48));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C2197;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C2197;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C2197;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421C2197:;
    rcx = (u64)(rsp + 0x70);
    rax = F_1421C07D0_sub_1421C20D0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x110);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14051B51C_sub_1421C20D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421C3100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C3133;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C311E;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1421C311E:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(3ULL);
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1421C3133:;
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1421C6DFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(r8);
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = (u64)(u32)(0x44ULL);
    L_1421C6E10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C6E10;
    r8 = (u64)((u64)(&g_rip_142919AB0));
    *(u16*)(rsp + 0x20) = (u16)(0xb2ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(rbp);
    rax = F_140209CE0_sub_1421C6DFD(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    return rax;
}

u64 sub_1421C73A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rdx + 0x18));
    r10 = (u64)(rcx);
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(*(u16*)(rdx + 0x24))));
    *(u16*)(rcx) = (u16)((u32)(r9));
    r8 = (u64)(u32)(*(u16*)(rdx + 8));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)(*(u16*)(rdx + 0x24))));
    *(u16*)(rcx + 4) = (u16)((u32)(r8));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rdx + 0x24))));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rcx = (u64)(u32)(rax + r8);
    *(u16*)(r10 + 0xc) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rax = (u64)(u32)((((u32)(rax)) + (0x14ULL)));
    zf = ((u32)((((u32)(rax)) + (0x14ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x10) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_1421C78F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x7f) = (u16)(0xffffffecULL);
    rdx = (u64)(rbp + 0x7f);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C795D;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421C795D;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r14 = (u64)(rax + 0x14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x7f) = (u16)(0ULL);
    rdx = (u64)(*(u16*)(rcx));
    r9 = (u64)(*(u16*)(rdx + 0x60));
    rdx = (u64)(rbp + 0x7f);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C795D;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rdx = (u64)(rbp - 0x79);
    *(u16*)(rbp + 0x67) = (u16)(r14);
    r8 = (u64)(rbp + 0x67);
    rdx = (u64)(((rdx) - (rdi)));
    zf = ((u64)(rdx) == (u64)(rdi)); cf = ((u64)(rdx) < (u64)(rdi)); sf = ((u64)(((rdx) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C795D;
    { u16 _a = (u16)(*(u16*)(rbp + 0x67)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421C79A5;
    L_1421C795D:;
    rax = (u64)(u32)(6ULL);
    L_1421C7962:;
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r8 = (u64)(rbp + 0x67);
    *(u16*)(rbp + 0x67) = (u16)(0x24ULL);
    r14 = (u64)(rax + 0x24);
    rdx = (u64)(*(u16*)(rcx));
    r9 = (u64)(*(u16*)(rdx + 0x48));
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C795D;
    { u16 _a = (u16)(*(u16*)(rbp + 0x67)), _b = (u16)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421C795D;
    L_1421C79A5:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x79)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421C795D;
    rbx = (u64)(*(u16*)(rbp - 0x6d));
    r8 = (u64)(rbp - 0x79);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x6d);
    *(u16*)(rbp - 0x6d) = (u16)(rax);
    r9 = (u64)(u32)(rax + 0x14);
    rdx = (u64)(u32)(rax + 8);
    rax = F_1421C7470_sub_1421C78F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x6d)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421C795D;
    rdx = (u64)(*(u16*)(rbp - 0x72));
    rbx = (u64)(u32)((u8)(rdx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1421C795D;
    rdi = (u64)(u32)(*(u8*)(r15));
    rax = (u64)(u32)(rdi - 1);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1421C7A3D;
    rcx = (u64)(rbp - 0x39);
    rax = F_140364670_sub_1421C78F0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x79);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)(rbx + 0x14);
    rcx = (u64)(rbp - 0x39);
    rax = F_142290B30_sub_1421C78F0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x61);
    rcx = (u64)(rbp - 0x39);
    rax = F_14228FDA0_sub_1421C78F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rbp - 0x61);
    rcx = (u64)(rbp - 0x51);
    rax = F_1404FEE30_sub_1421C78F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(r15));
    rcx = (u64)(r15 + 1);
    rdx = (u64)(rbp - 0x51);
    rax = F_1404FFC70_sub_1421C78F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C795D;
    rdx = (u64)(*(u16*)(rbp - 0x72));
    L_1421C7A3D:;
    rax = (u64)(u32)(*(u8*)(rbp - 0x75));
    rcx = (u64)(rsi + 0x20);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp - 0x74));
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp - 0x73));
    *(u16*)(rsi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)(*(u8*)(rbp - 0x6e));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp - 0x76));
    *(u16*)(rsi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp - 0x6f));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x70));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x71));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x34) = (u16)((u32)(rdx));
    rdx = (u64)(rcx);
    rax = F_1421C7350_sub_1421C78F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x44));
    r8 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x2c));
    r12 = (u64)(u32)((u32)(rdx));
    r12 = (u64)(u32)(((i32)((u32)(r12)) * (i32)(*(u16*)(rsi + 0x28))));
    r15 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)(*(u16*)(rsi + 0x38))));
    r15 = (u64)(u32)(((i32)((u32)(r15)) * (i32)((u32)(rdx))));
    rax = (u64)(u32)(rcx + 0x14);
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r12))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421C795D;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rdx = (u64)(rbp + 0x67);
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x67) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C795D;
    rdi = (u64)(u32)(*(u16*)(rsi + 0x2c));
    rax = (u64)((u64)(&g_rip_142919AB1));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(u32)(0x44ULL);
    L_1421C7B00:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C7B00;
    rdx = (u64)(u32)(rcx + 0xb);
    rbx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_142919AB0));
    *(u16*)(rsp + 0x20) = (u16)(0x295ULL);
    rax = F_140209CE0_sub_1421C78F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r8 = (u64)(rbp + 0x77);
    *(u16*)(rbp + 0x77) = (u16)(rbx);
    r14 = (u64)(rax);
    rdx = (u64)(*(u16*)(rcx));
    r9 = (u64)(*(u16*)(rdx + 0x48));
    rdx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C7BD9;
    rax = (u64)(*(u16*)(rbp + 0x77));
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421C7BD9;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C7BC7;
    rbx = (u64)(u32)(*(u16*)(rsi + 0x2c));
    rcx = (u64)(rbp - 0x39);
    rax = F_140364670_sub_1421C78F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp - 0x39);
    rdx = (u64)(r14);
    rax = F_142290B30_sub_1421C78F0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x51);
    rcx = (u64)(rbp - 0x39);
    rax = F_14228FDA0_sub_1421C78F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rbp - 0x51);
    rcx = (u64)(rbp - 0x61);
    rax = F_1404FEE30_sub_1421C78F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsi + 0x2c));
    rdx = (u64)(r15 + r14);
    rcx = (u64)(rbp - 0x61);
    rax = F_1404FFC70_sub_1421C78F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C7BC7;
    rax = (u64)(u32)((u32)(r12));
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x60) = (u16)(r14);
    *(u16*)(rsi + 0x58) = (u16)(rax);
    *(u16*)(rsi + 0x50) = (u16)(r14);
    L_1421C7BC0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1421C7962;
    L_1421C7BC7:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C7BC0;
    rcx = (u64)(r14);
    rax = F_14020A000_sub_1421C78F0(rcx, rdx, r8, r9);
    goto L_1421C795D;
    L_1421C7BD9:;
    rax = (u64)(u32)(0xfULL);
    goto L_1421C7962;
    return rax;
}

u64 sub_1421CEFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1421D1DD0_sub_1421CEFF0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = (u64)(rsp + 0x38);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1401FE710_sub_1421CEFF0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CF05D;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_1421CEFF0(rcx, rdx, r8, r9);
    L_1421CF05D:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CF081;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx + 1);
    rcx = (u64)(rdi);
    rax = F_1421D1DD0_sub_1421CEFF0(rcx, rdx, r8, r9);
    L_1421CF081:;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsi);
    rax = F_1403DD9A0_sub_1421CEFF0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CF0BA;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421CEFF0(rcx, rdx, r8, r9);
    L_1421CF0BA:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421D4CEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421D4D1B;
    { u8 _a = (u8)(*(u8*)(rbx - 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rcx + 0x10));
    if (zf) goto L_1421D4D04;
    rdx = (rdx & ~0xFFULL) | (u8)(0x2cULL);
    rax = F_1421D4B10_sub_1421D4CEB(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x10) = (u16)((*(u16*)(rbx - 0x10)) + 1); zf = ((u16)(*(u16*)(rbx - 0x10)) == 0);
    goto L_1421D4D25;
    L_1421D4D04:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x2cULL);
    rax = (u64)(u32)(0x3aULL);
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rax));
    rax = F_1421D4B10_sub_1421D4CEB(rcx, rdx, r8, r9);
    L_1421D4D1B:;
    *(u16*)(rbx - 0x10) = (u16)((*(u16*)(rbx - 0x10)) + 1); zf = ((u16)(*(u16*)(rbx - 0x10)) == 0);
    goto L_1421D4D25;
    *(u8*)(rcx + 0x4c) = (u8)(1ULL);
    L_1421D4D25:;
    rdx = (u64)(u32)((u8)(rbp));
    rcx = (u64)(rsi + 0x10);
    rax = F_1421D7A90_sub_1421D4CEB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x28));
    rbx = (u64)(u32)((u8)(rax));
    { u16 _a = (u16)(*(u16*)(rsi + 0x30)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421D4D78;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(*(u16*)(rcx));
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(*(u16*)(rdx + rdi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D4D78;
    { u16 _a = (u16)(*(u16*)(rdx + rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421D4D78;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D4D75;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rdi + 0x10) = (u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1421D4D75:;
    rax = (u64)(u32)((u8)(rbx));
    L_1421D4D78:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421D5400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(r9);
    rdx = (u64)(rcx);
    rdi = (u64)(r8);
    rcx = (u64)(rsp + 0x20);
    rax = F_140216BC0_sub_1421D5400(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1421D91E0_sub_1421D5400(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi*2 - 0x29a0444) = (u16)(((*(u16*)(rdi*2 - 0x29a0444)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    return rax;
}

u64 sub_1421D75D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x30));
    rbx = (u64)(rcx + 0x10);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421D7624;
    rax = (u64)(*(u16*)(rdi - 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D761E;
    { u8 _a = (u8)(*(u8*)(rdi - 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rbx));
    if (zf) goto L_1421D7607;
    rdx = (rdx & ~0xFFULL) | (u8)(0x2cULL);
    rax = F_1421D4B10_sub_1421D75D0(rcx, rdx, r8, r9);
    *(u16*)(rdi - 0x10) = (u16)((*(u16*)(rdi - 0x10)) + 1); zf = ((u16)(*(u16*)(rdi - 0x10)) == 0);
    goto L_1421D7628;
    L_1421D7607:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x2cULL);
    rax = (u64)(u32)(0x3aULL);
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u8)(rax));
    rax = F_1421D4B10_sub_1421D75D0(rcx, rdx, r8, r9);
    L_1421D761E:;
    *(u16*)(rdi - 0x10) = (u16)((*(u16*)(rdi - 0x10)) + 1); zf = ((u16)(*(u16*)(rdi - 0x10)) == 0);
    goto L_1421D7628;
    L_1421D7624:;
    *(u8*)(rbx + 0x3c) = (u8)(1ULL);
    L_1421D7628:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1421D764B;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx + 8);
    rax = F_140287040_sub_1421D75D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    L_1421D764B:;
    rax = (u64)(rcx + 0x10);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rcx) = (u16)(0ULL);
    *(u8*)(rcx + 8) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421D8400_sub_1421D75D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421D8150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x20);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1421D816C;
    rax = (u64)(u32)((~((u32)(rax))));
    *(u8*)(rsp + 0x20) = (u8)(0x2dULL);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(rsp + 0x21);
    L_1421D816C:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_140293340_sub_1421D8150(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rbx = (u64)(rsp + 0x20);
    rax = (u64)(rsp + 0x20);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421D81F5;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_1421D8190:;
    rcx = (u64)(*(u16*)(r14));
    r9 = (u64)(u32)(*(u8*)(rbx));
    rdi = (u64)(*(u16*)(rcx));
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(u32)(*(u16*)(r8 + rdi + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D81E0;
    rcx = (u64)(*(u16*)(r8 + rdi + 8));
    rdx = (u64)(u32)((u32)(r9));
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D81C6;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    goto L_1421D81CD;
    L_1421D81C6:;
    *(u8*)(rax) = (u8)((u8)(r9));
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    L_1421D81CD:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D81E8;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rdi + 0x10) = (u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1421D81E8;
    L_1421D81E0:;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rdi + 0x10) = (u16)((u32)(rcx));
    L_1421D81E8:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D8190;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_1421D81F5:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax*4 - 0x6f7b37f3) = (u16)(((*(u16*)(rax*4 - 0x6f7b37f3)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rax*4 - 0x6f7b37f3)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax*4 - 0x6f7b37f3)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(r8 + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D8269;
    rcx = (u64)(*(u16*)(r8 + rbx + 8));
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D8260;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0x6eULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D8271;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1421D8271;
    L_1421D8260:;
    *(u8*)(rax) = (u8)(0x6eULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    goto L_1421D8271;
    L_1421D8269:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rbx + 0x10) = (u16)((u32)(rax));
    L_1421D8271:;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D82BC;
    rcx = (u64)(*(u16*)(rdx + rbx + 8));
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D82B3;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0x75ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D82C3;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1421D82C3;
    L_1421D82B3:;
    *(u8*)(rax) = (u8)(0x75ULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    goto L_1421D82C3;
    L_1421D82BC:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    L_1421D82C3:;
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_1421D95E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 8));
    r15 = (u64)(rcx);
    rbp = (u64)((long long)(short)(*(u16*)(r9 + 0x28)));
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)((long long)(short)(*(u16*)(r8 + rax)));
    rax = (u64)(r9 + 0x28);
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421D9622;
    rdx = (u64)(u32)(*(u16*)(rsp + rcx + 0x50));
    rcx = (u64)(*(u16*)(r15));
    rax = F_1421D2870_sub_1421D95E0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(rax);
    L_1421D9622:;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x24));
    r14 = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(u32)(*(u16*)(rbp + 0x20));
    r14 = (u64)((r14) - 1); zf = ((u64)(r14) == 0);
    r14 = (u64)(((r14) + (rdx)));
    zf = ((u64)(((r14) + (rdx))) == 0); sf = ((u64)(((r14) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx - 1);
    rcx = (u64)((~(rcx)));
    r14 = (u64)(((r14) & (rcx)));
    zf = ((u64)(((r14) & (rcx))) == 0); sf = ((u64)(((r14) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r14 + r8);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1421D9654;
    rdx = (u64)(r12);
    rcx = (u64)(rsi);
    rax = F_1421D2310_sub_1421D95E0(rcx, rdx, r8, r9);
    goto L_1421D9661;
    L_1421D9654:;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1421D95E0(rcx, rdx, r8, r9);
    L_1421D9661:;
    *(u16*)(rsi + 8) = (u16)(r12);
    r9 = (u64)(rbp);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(rbx);
    rdx = (u64)(r14);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rcx + rdi);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rcx = (u64)(r15);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421D9A80_sub_1421D95E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421D9E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)((long long)(short)(*(u16*)(rsi + 0x28)));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421D9E2D;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(r15));
    rax = F_1421D2870_sub_1421D9E10(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15 + 8));
    rsi = (u64)(rax);
    L_1421D9E2D:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r8 = (u64)(u32)(*(u16*)(rsi + 0x20));
    r12 = (u64)(rcx - 1);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) + (*(u16*)(r14 + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(r14 + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)((~(r12)));
    r12 = (u64)(((r12) & (rcx)));
    zf = ((u64)(((r12) & (rcx))) == 0); sf = ((u64)(((r12) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r12 + r8);
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1421D9E5C;
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_1421D2310_sub_1421D9E10(rcx, rdx, r8, r9);
    goto L_1421D9E69;
    L_1421D9E5C:;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r12)));
    zf = ((u64)(((rcx) + (r12))) == 0); sf = ((u64)(((rcx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1421D9E10(rcx, rdx, r8, r9);
    L_1421D9E69:;
    *(u16*)(r14 + 8) = (u16)(rbp);
    rax = (u64)(*(u16*)(r15 + 8));
    return rax;
}

u64 sub_1421DB33D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xd0ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xd0ULL) & 7)) & 7))));
    return F_1402AFD60_sub_1421DB33D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DB96D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xd3ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xd3ULL) & 7)) & 7))));
    rcx = (u64)(rdi);
    rax = F_1402AFD60_sub_1421DB96D(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    return F_1421DB9C0_sub_1421DB96D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_1421DBEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421DBF1F;
    L_1421DBEF0:;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rsi + 0x20))));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rsi);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421D5EA0_sub_1421DBEE0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1421DBF14;
    rax = (u64)(*(u16*)(rsp + 0x78));
    goto L_1421DBEF0;
    L_1421DBF14:;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rsp + 0x78));
    L_1421DBF1F:;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rdx + rax);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r12 + 4);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(r12) = (u16)((u32)(r15));
    r12 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421DC186(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx*4 + 4) = (u16)((((u16)(*(u16*)(rbp + rcx*4 + 4)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rbp + rcx*4 + 4)) << ((16 - ((1ULL) & 15)) & 15))));
    { u16 _a = (u16)(*(u16*)(rcx - 0x78)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x17ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x17ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x17ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1421DC1A2;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(r8) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421DC1A2:;
    *(u16*)(r8) = (u16)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421DC1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)((long long)(short)(*(u16*)(r9 + 0x2c)));
    rax = (u64)(r9 + 0x2c);
    r10 = (u64)(u32)(*(u16*)(r9 + 0x28));
    r11 = (u64)(((r11) + (rax)));
    zf = ((u64)(((r11) + (rax))) == 0); sf = ((u64)(((r11) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421DC1F0;
    rax = (u64)(*(u16*)(rcx + 8));
    r9 = (u64)(*(u16*)(rax));
    r10 = (u64)(r9 + r8);
    r8 = (u64)((long long)(short)(*(u16*)(r10 + 4)));
    rax = (u64)(r10 + 4);
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(r10));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_1421DC1F0:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421DC20B;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r11 + 0x20))));
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    *(u16*)(rdx + 8) = (u16)(r11);
    return rax;
    L_1421DC20B:;
    *(u16*)(rdx) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(rdx);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    return rax;
    return rax;
}

u64 sub_1421DC2D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x63) = (u8)(((*(u8*)(rdx + 0x63)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx + 0x63)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x63)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (1ULL) - (cf ? 1 : 0)));
    rax = (u64)(rcx + r8);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9 + 0x28);
    r9 = (u64)((long long)(short)(*(u16*)(r9 + 0x28)));
    r9 = (u64)(((r9) + (rax)));
    zf = ((u64)(((r9) + (rax))) == 0); sf = ((u64)(((r9) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421DC30B;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rsi));
    rax = F_1421D2870_sub_1421DC2D1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(rax);
    rcx = (u64)(*(u16*)(rcx));
    L_1421DC30B:;
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    r8 = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1421DC290_sub_1421DC2D1(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1421DC350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + 4);
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421DC3AA;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x20))));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1421DC3B4;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    rcx = (u64)(r9);
    rax = F_1421D26B0_sub_1421DC350(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421DC3AA;
    rcx = (u64)(u32)(*(u16*)(rax + 0x1c));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421DC3AA:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(0xffffffffffffffffULL);
    L_1421DC3B4:;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(r8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421DFA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rbp - 0x48));
    rsi = (u64)(0x8000000000000000ULL);
    r14 = (u64)(*(u16*)(rbp + 0x30));
    r15 = (u64)(*(u16*)(rbp + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    r13 = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rbx + rdx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421DFA7E;
    L_1421DFA60:;
    r8 = (u64)(((r8) - (8ULL)));
    zf = ((u64)(r8) == (u64)(8ULL)); cf = ((u64)(r8) < (u64)(8ULL)); sf = ((u64)(((r8) - (8ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421DFA7E;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421DFA60;
    L_1421DFA7E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp - 0x48);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1421DF560_sub_1421DFA30(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x38)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    if (!zf) goto L_1421DFACA;
    rcx = (u64)(*(u16*)(rbp - 0x48));
    rdx = (u64)((u64)(&g_rip_142C4F0A8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421DFA30(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rdi);
    rax = F_1421DF4F0_sub_1421DFA30(rcx, rdx, r8, r9);
    L_1421DFACA:;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)((((u32)(rsp)) - (*(u16*)(rdi + 0x5e))));
    zf = ((u32)((u32)(rsp)) == (u32)(*(u16*)(rdi + 0x5e))); cf = ((u32)((u32)(rsp)) < (u32)(*(u16*)(rdi + 0x5e))); sf = ((u32)((((u32)(rsp)) - (*(u16*)(rdi + 0x5e)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1421E11F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    *(u8*)(rcx - 1) = (u8)((((u8)(*(u8*)(rcx - 1)) << ((0xc0ULL) & 7)) | ((u8)(*(u8*)(rcx - 1)) >> ((8 - ((0xc0ULL) & 7)) & 7))));
    rdx = (u64)(rax);
    return rax;
}

u64 sub_1421E2810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(r8));
    rbx = (u64)(rcx);
    r9 = (u64)(((r9) >> (0x21ULL)));
    zf = ((u64)(((r9) >> (0x21ULL))) == 0); sf = ((u64)(((r9) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xff51afd7ed558ccdULL);
    r9 = (u64)(((r9) ^ (*(u16*)(r8))));
    zf = ((u64)(((r9) ^ (*(u16*)(r8)))) == 0); sf = ((u64)(((r9) ^ (*(u16*)(r8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(((long long)(r9) * (long long)(rax)));
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_1421E2E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    r15 = (u64)(rcx);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rdx + 0x10));
    rbx = (u64)(*(u16*)(rdx + 8));
    rsi = (u64)(((rsi) << (2ULL)));
    zf = ((u64)(((rsi) << (2ULL))) == 0); sf = ((u64)(((rsi) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + rsi);
    rsi = (u64)(((long long)(rsi) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140444200_sub_1421E2E50(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(r15 + 8) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(rsi);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x18) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E2EDE;
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    L_1421E2ED0:;
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rdx + rbx) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E2ED0;
    L_1421E2EDE:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r15);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1421E3450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(r8);
    rsi = (u64)(rdx);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rcx + rdi + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E3496;
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + rdi + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_1421E3496;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdi + 0x10) = (u16)((u32)(rax));
    L_1421E3496:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rcx + rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E3558;
    rcx = (u64)(*(u16*)(rcx + rdi + 8));
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E34BF;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    goto L_1421E34C2;
    L_1421E34BF:;
    rax = (u64)(u32)(*(u8*)(rax));
    L_1421E34C2:;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421E3558;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1421E34D1:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421E3533;
    *(u8*)(rsi) = (u8)((u8)(rax));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rbx = (u64)(*(u16*)(rcx + rdi + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E3500;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    goto L_1421E350C;
    L_1421E3500:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)((u32)(rcx));
    L_1421E350C:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421E3513;
    goto L_1421E352B;
    L_1421E3513:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E3528;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    goto L_1421E352B;
    L_1421E3528:;
    rax = (u64)(u32)(*(u8*)(rax));
    L_1421E352B:;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E34D1;
    goto L_1421E3553;
    L_1421E3533:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (6ULL)));
    zf = ((u32)((((u32)(rax)) | (6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_1421E3553;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_1421E3553:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1421E3558:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x48364da6e1bee37b));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(1ULL);
    rdi = (u64)(rcx);
    rax = F_1421E3450_sub_1421E3450(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rbx + rcx) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E4760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rdi));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E4797;
    L_1421E4780:;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421E4794;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E4780;
    goto L_1421E4797;
    L_1421E4794:;
    r11 = (r11 & ~0xFFULL) | (u8)(1ULL);
    L_1421E4797:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    if (!zf) { rdi = (u64)(u32)((u32)(r10)); }
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rbx + rcx) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421E3650_sub_1421E4760(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E59D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E5AA5;
    rax = (u64)(u32)((u8)(r8));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rsi = (u64)(u32)(1ULL);
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (3ULL)));
    zf = ((u32)((((u32)(rdx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(rdx + 3);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(rcx + 3);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(rdx + 3);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(rcx + 3);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)(rdx + 3);
    if (zf) { rbx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E5A71;
    rbp = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1421E5A5A;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_1421E5A6A;
    L_1421E5A5A:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1421E59D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    L_1421E5A6A:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(rcx + 2);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1421E5A71:;
    r8 = (u64)(u32)((((u32)(r8)) >> (7ULL)));
    zf = ((u32)((((u32)(r8)) >> (7ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E5A9B;
    rbp = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1421E5A94;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1421E59D0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    L_1421E5A94:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1421E5A9B:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_1421E5AA5:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E5AC0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421E5AC0;
    rax = F_142219C60_sub_1421E59D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1421E5AC0:;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E6210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421E6210:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r15 = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E6210;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x573ULL);
    r8 = (u64)((u64)(&g_rip_14291AED0));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x28);
    rax = F_140209CE0_sub_1421E6210(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E625F;
    *(u16*)(rax + 8) = (u16)(r12);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1421E6262;
    L_1421E625F:;
    rcx = (u64)(r12);
    L_1421E6262:;
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E6277;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_1421E6210(rcx, rdx, r8, r9);
    L_1421E6277:;
    r14 = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_1421E63DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_14291AED1));
    rax = (u64)(u32)(0x44ULL);
    L_1421E63F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E63F0;
    r8 = (u64)((u64)(&g_rip_14291AED0));
    *(u16*)(rsp + 0x20) = (u16)(0x293ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1421E63DD(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E644A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1421E644C;
    L_1421E644A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E644C:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E6461;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1421E63DD(rcx, rdx, r8, r9);
    L_1421E6461:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_1421E63DD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E6510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E656C;
    r9 = (u64)(u32)(0x76dULL);
    r8 = (u64)((u64)(&g_rip_14291AFC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_1421E6510(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1421E6510(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_1421E6510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_1421E656C:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E657A;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1421E6510(rcx, rdx, r8, r9);
    L_1421E657A:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E6639;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E6620;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291AED1));
    rax = (u64)(u32)(0x44ULL);
    L_1421E65C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E65C0;
    r8 = (u64)((u64)(&g_rip_14291AED0));
    *(u16*)(rsp + 0x20) = (u16)(0x5c3ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1421E6510(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E661A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1421E661C;
    L_1421E661A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E661C:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_1421E6620:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E6631;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1421E6510(rcx, rdx, r8, r9);
    L_1421E6631:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    L_1421E6639:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_1421E6510(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E6740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1421E6740(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E681D;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E6809;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E67F0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291AED1));
    rax = (u64)(u32)(0x44ULL);
    L_1421E6790:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E6790;
    r8 = (u64)((u64)(&g_rip_14291AED0));
    *(u16*)(rsp + 0x20) = (u16)(0x40fULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1421E6740(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E67EA;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1421E67EC;
    L_1421E67EA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E67EC:;
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    L_1421E67F0:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E6801;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1421E6740(rcx, rdx, r8, r9);
    L_1421E6801:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    L_1421E6809:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E681D;
    rax = (u64)(u32)(*(u8*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    L_1421E681D:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142210220_sub_1421E6740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E7240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rbp = (u64)((u64)(&g_rip_14291AED1));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(0x800000000000000fULL);
    L_1421E7273:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421E7292;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1421E7292;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_1421E72AA;
    L_1421E7292:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_1421E7240(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1421E7395;
    L_1421E72AA:;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421E7395;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421E7395;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E7333;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(rbp);
    rax = (u64)(u32)(0x44ULL);
    L_1421E72E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E72E0;
    r8 = (u64)((u64)(&g_rip_14291AED0));
    *(u16*)(rsp + 0x20) = (u16)(0x5dbULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1421E7240(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E732C;
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_1421E732F;
    L_1421E732C:;
    rdx = (u64)(rsi);
    L_1421E732F:;
    *(u16*)(rdi + 0x18) = (u16)(rdx);
    L_1421E7333:;
    rcx = (u64)(rbx);
    rax = F_1403D0BA0_sub_1421E7240(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E73B5;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rax));
    rax = F_14221D430_sub_1421E7240(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E73B5;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E7273;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E7371;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E7273;
    L_1421E7371:;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rsi));
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_1421E7378:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1421E737A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421E7395:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E7378;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421E7378;
    r8 = (u64)(rdi + 8);
    rcx = (u64)(rbx);
    rax = F_14221CEB0_sub_1421E7240(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E7273;
    L_1421E73B5:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1421E737A;
    return rax;
}

u64 sub_1421E96E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rbx = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1421E9707;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rbx + 8) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421E9707:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421E9718;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_1421E96E0(rcx, rdx, r8, r9);
    L_1421E9718:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_1421E9730:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E9730;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xb8ULL);
    rax = F_140209CE0_sub_1421E96E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E9774;
    rcx = (u64)(rax);
    rax = F_1422348D0_sub_1421E96E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    goto L_1421E9776;
    L_1421E9774:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E9776:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rbx = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1421E97B7;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rbx + 8) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421E97B7:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421E97C8;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_1421E96E0(rcx, rdx, r8, r9);
    L_1421E97C8:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_1421E97E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E97E0;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_1421E96E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E9822;
    rcx = (u64)(rax);
    rax = F_1422349B0_sub_1421E96E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    goto L_1421E9824;
    L_1421E9822:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E9824:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E98F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rbx = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1421E9917;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rbx + 8) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421E9917:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421E9928;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_1421E98F0(rcx, rdx, r8, r9);
    L_1421E9928:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_1421E9940:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E9940;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_1421E98F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E9982;
    rcx = (u64)(rax);
    rax = F_142234B90_sub_1421E98F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    goto L_1421E9984;
    L_1421E9982:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E9984:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E99A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rbx = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1421E99C7;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rbx + 8) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421E99C7:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421E99D8;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_1421E99A0(rcx, rdx, r8, r9);
    L_1421E99D8:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_1421E99F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E99F0;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_1421E99A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E9A32;
    rcx = (u64)(rax);
    rax = F_142234CC0_sub_1421E99A0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    goto L_1421E9A34;
    L_1421E9A32:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E9A34:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E9CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x38ULL)));
    return F_1421EFC50_sub_1421E9CA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421EA1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x4cea75c0) = (u16)((*(u16*)(rbp + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_14291B7E0));
    *(u16*)(rsp + 0x20) = (u16)(0x36bULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x60);
    rax = F_140209CE0_sub_1421EA1C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EA1F2;
    rcx = (u64)(rax);
    rax = F_1422351B0_sub_1421EA1C0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    goto L_1421EA1F4;
    L_1421EA1F2:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421EA1F4:;
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rcx = (u64)(0x7fffffffffffffffULL);
    rsi = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((long long)(rsi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EA23B;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_14220D120_sub_1421EA1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx));
    L_1421EA23B:;
    rdx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421EA24A;
    rax = (u64)(*(u16*)(rax + rsi*8));
    goto L_1421EA24D;
    L_1421EA24A:;
    rax = (u64)(rdi);
    L_1421EA24D:;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rdx = (u64)(u32)((((u32)(rdx)) & (*(u16*)(rax - 0x39))));
    zf = ((u32)((((u32)(rdx)) & (*(u16*)(rax - 0x39)))) == 0); sf = ((u32)((((u32)(rdx)) & (*(u16*)(rax - 0x39)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)(*(u8*)(r13 - 0x30));
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_14291B7E1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    return rax;
}

u64 sub_1421EBED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(r15);
    rbx = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x58) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_1421EBED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_140394440_sub_1421EBED0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421EBF31;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EBED0(rcx, rdx, r8, r9);
    L_1421EBF31:;
    r12 = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EC02E;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4F0E0));
    rcx = (u64)((u64)(&g_rip_142C4F0E1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EBF75;
    L_1421EBF60:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rcx = (u64)(rcx + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421EBF60;
    L_1421EBF75:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_142C4F0E0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x3d);
    rax = F_14020ACA0_sub_1421EBED0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EBFC9;
    { u8 _a = (u8)(*(u8*)(rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rax + 0x20);
    if (zf) goto L_1421EBFBB;
    L_1421EBFB0:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421EBFB0;
    goto L_1421EBFBE;
    L_1421EBFBB:;
    rsi = (u64)(r15);
    L_1421EBFBE:;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rax = F_1401FFE10_sub_1421EBED0(rcx, rdx, r8, r9);
    L_1421EBFC9:;
    *(u16*)(rdi + 0x20) = (u16)((*(u16*)(rdi + 0x20)) + 1); zf = ((u16)(*(u16*)(rdi + 0x20)) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(r15);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EBFEF;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 8) = (u16)(rbx);
    goto L_1421EC015;
    L_1421EBFEF:;
    *(u16*)(r12) = (u16)(rbx);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EC006;
    rax = (u64)(rcx + 8);
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EC006;
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_1421EC006:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EC019;
    rax = (u64)(rcx + 0x10);
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EC019;
    L_1421EC015:;
    *(u16*)(rdi + 0x10) = (u16)(rbx);
    L_1421EC019:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_14036E320_sub_1421EBED0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rbx);
    *(u8*)(r14 + 8) = (u8)(1ULL);
    goto L_1421EC03B;
    L_1421EC02E:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14) = (u16)(rax);
    *(u8*)(r14 + 8) = (u8)(0ULL);
    L_1421EC03B:;
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(r14);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421EDB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(rsi + 0x20);
    rax = F_14220B010_sub_1421EDB00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(rsi + 0x40);
    rax = F_14220B010_sub_1421EDB00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rcx = (u64)(((rcx) + (0xf8ULL)));
    zf = ((u64)(((rcx) + (0xf8ULL))) == 0); sf = ((u64)(((rcx) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r8 = (u64)(rsp + 0x20);
    rax = F_14220A800_sub_1421EDB00(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rax + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421EDC21;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(((rbx) + (0x170ULL)));
    zf = ((u64)(((rbx) + (0x170ULL))) == 0); sf = ((u64)(((rbx) + (0x170ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rdi = (u64)(rsp + 0x60);
    rsi = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EDBE2;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_14220D250_sub_1421EDB00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx));
    L_1421EDBE2:;
    rdx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421EDC08;
    rax = (u64)(*(u16*)(rax + rdi*8));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rdx) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421EDC08:;
    *(u16*)(rdx) = (u16)(rsi);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421EDC21:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421EDE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x49) = (u16)(rax);
    *(u16*)(rbp - 0x39) = (u16)(rsi);
    *(u8*)(rbp - 0x31) = (u8)((u8)(r13));
    rax = F_1401FE710_sub_1421EDE80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EDEA5;
    rcx = (u64)(*(u16*)(rbp - 0x49));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1421EDE80(rcx, rdx, r8, r9);
    L_1421EDEA5:;
    rax = (u64)(*(u16*)(rbp - 0x49));
    rdi = (u64)(0x8000000000000000ULL);
    *(u8*)(rax + rbx) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x41) = (u16)(rbx);
    { u16 _r = (u16)(*(u16*)(rbp + 0x17)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1421EFAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)((u32)(rdi));
    rdx = (u64)(rsp + 0x68);
    rax = (u64)(*(u16*)(r8));
    rcx = (u64)(r8);
    rsi = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rdi + 0x14);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_1421EFEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x20) = (u16)(0ULL);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    rax = F_1401FE710_sub_1421EFEB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EFEE7;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1421EFEB0(rcx, rdx, r8, r9);
    L_1421EFEE7:;
    rax = (u64)(*(u16*)(rbp - 0x28));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rbp - 0x20) = (u16)(rbx);
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421EFF1A;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EFEB0(rcx, rdx, r8, r9);
    L_1421EFF1A:;
    r9 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x28);
    rcx = (u64)(r15);
    rax = F_1421EACD0_sub_1421EFEB0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421EFF4E;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EFEB0(rcx, rdx, r8, r9);
    L_1421EFF4E:;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421EFF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_14291B7E1));
    rsi = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1421EFFA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421EFFA0;
    r8 = (u64)((u64)(&g_rip_14291B7E0));
    *(u16*)(rsp + 0x20) = (u16)(0x364ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1421EFF70(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EFFEA;
    r8 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdi));
    rax = F_1401FFE10_sub_1421EFF70(rcx, rdx, r8, r9);
    goto L_1421EFFEC;
    L_1421EFFEA:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421EFFEC:;
    rax = (u64)(*(u16*)(rsi + 0x78));
    rdi = (u64)(rsi + 0x78);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(rsp + 0x40);
    rcx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(((long long)(rsi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421F0031;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rdi);
    rax = F_14220CEC0_sub_1421EFF70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    L_1421F0031:;
    rdx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421F0040;
    rax = (u64)(*(u16*)(rax + rsi*8));
    return F_1421F0043_sub_1421EFF70(rcx, rdx, r8, r9);
    L_1421F0040:;
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1421F56E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421F56F2;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rdi + 0x80);
    rax = F_1403CDBB0_sub_1421F56E0(rcx, rdx, r8, r9);
    L_1421F56F2:;
    r9 = (u64)(u32)((u32)(r12));
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)((u32)(r15));
    L_1421F5700:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421F5700;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_1421F56E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421F5742;
    rcx = (u64)(rax);
    rax = F_1422349B0_sub_1421F56E0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    goto L_1421F5745;
    L_1421F5742:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421F5745:;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x88)));
    *(u16*)(rdi + 0x8c) = (u16)((*(u16*)(rdi + 0x8c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x8c)) == 0);
    rax = (u64)(*(u16*)(rdi + 0x80));
    *(u16*)(rax + rcx*8) = (u16)(r8);
    *(u16*)(rdi + 0x88) = (u16)((*(u16*)(rdi + 0x88)) + 1); zf = ((u16)(*(u16*)(rdi + 0x88)) == 0);
    rax = (u64)(*(u16*)(r14 + 0x70));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsi + rax));
    *(u16*)(r8 + 0x10) = (u16)(((*(u16*)(r8 + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(r8 + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x18) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r14 + 0x70));
    rcx = (u64)(u32)(*(u16*)(rax + rsi + 4));
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x10) = (u16)(((*(u16*)(r8 + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(r8 + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x1c) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(r14 + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1421F6B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx + 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421F6C00;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14291B731));
    rax = (u64)(u32)(0x44ULL);
    L_1421F6BA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421F6BA0;
    r8 = (u64)((u64)(&g_rip_14291B730));
    *(u16*)(rsp + 0x20) = (u16)(0x107cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1421F6B60(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421F6BFA;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1421F6BFC;
    L_1421F6BFA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421F6BFC:;
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    L_1421F6C00:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421F6C11;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_1421F6B60(rcx, rdx, r8, r9);
    L_1421F6C11:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421F9290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421F9290:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421F9290;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C4FA20));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x1d);
    return rax;
}

u64 sub_1421FA080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp - 0x18);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x140) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x108) = (u16)(r12);
    *(u16*)(rbp + 0x110) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xd8) = (u16)(r12);
    *(u16*)(rbp + 0xe0) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xa8) = (u16)(r12);
    *(u16*)(rbp + 0xb0) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x78) = (u16)(r12);
    return rax;
}

u64 sub_1421FBE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x190);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(rdx + rdx);
    rsi = (u64)(u32)((u32)(rdx));
    r15 = (u64)(rcx);
    rbx = (u64)((long long)(i32)((u32)(r14)));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x78);
    r13 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x70) = (u16)(r13);
    rdi = (u64)(r8);
    *(u8*)(rsp + 0x78) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_1421FBE00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FBE80;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(r12 + 0x20);
    r8 = (u64)(rbx);
    rax = F_1404FF610_sub_1421FBE00(rcx, rdx, r8, r9);
    L_1421FBE80:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(rbp + 0x130);
    *(u16*)(rbp - 0x50) = (u16)(r12);
    r8 = (u64)(rbp + 0x160);
    *(u16*)(rbp - 0x48) = (u16)(0xffffffffULL);
    rdx = (u64)((u64)(&g_rip_14291BAB8));
    *(u16*)(rbp - 0x20) = (u16)(r12);
    *(u8*)(rax + rbx) = (u8)((u8)(r12));
    rax = (u64)(*(u16*)(r15 + 0x20));
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    *(u16*)(rbp - 0x18) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x10) = (u16)(r12);
    *(u16*)(rbp + 0x18) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x40) = (u16)(r12);
    *(u16*)(rbp + 0x48) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x70) = (u16)(r12);
    *(u16*)(rbp + 0x78) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xa0) = (u16)(r12);
    *(u16*)(rbp + 0xa8) = (u16)(0xffffffffULL);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp + 0xd0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(rbp + 0xd8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r15 + 0x18));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp + 0x100) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rbp + 0x108) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp + 0x130) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x138) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbp + 0x160) = (u16)(rax);
    rax = (u64)(rbp - 0x50);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp - 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rbp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0x70);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rbp + 0xa0);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp + 0xd0);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp + 0x100);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x168) = (u16)((u32)(r14));
    rax = F_14225B800_sub_1421FBE00(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x28));
    rax = (u64)(rbp - 0x60);
    rcx = (u64)(u32)(rsi + 1);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    r8 = (u64)(rbp - 0x78);
    *(u16*)(rbp - 0x70) = (u16)(r12);
    *(u16*)(rbp - 0x68) = (u16)(r13);
    *(u8*)(rbp - 0x60) = (u8)((u8)(r12));
    rax = F_1421FEEC0_sub_1421FBE00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FC0D3;
    rax = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(rbp - 0x20);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    r8 = (u64)(rbp - 0x50);
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_14291BAD8));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rbp - 0x78));
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp - 0x70));
    *(u16*)(rbp - 0x48) = (u16)((u32)(rax));
    rax = (u64)(rbp + 0x160);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp + 0x130);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp + 0x100);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rbp + 0xd0);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0xa0);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rbp + 0x70);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp + 0x40);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x160) = (u16)(r12);
    *(u16*)(rbp + 0x168) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x130) = (u16)(r12);
    *(u16*)(rbp + 0x138) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x100) = (u16)(r12);
    *(u16*)(rbp + 0x108) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xd0) = (u16)(r12);
    *(u16*)(rbp + 0xd8) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xa0) = (u16)(r12);
    *(u16*)(rbp + 0xa8) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x70) = (u16)(r12);
    *(u16*)(rbp + 0x78) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x40) = (u16)(r12);
    *(u16*)(rbp + 0x48) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x10) = (u16)(r12);
    *(u16*)(rbp + 0x18) = (u16)(0xffffffffULL);
    rax = F_14225B800_sub_1421FBE00(rcx, rdx, r8, r9);
    goto L_1421FC0E8;
    L_1421FC0D3:;
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)((u64)(&g_rip_14291BA68));
    rcx = (u64)(rdi);
    rax = F_1401FFE90_sub_1421FBE00(rcx, rdx, r8, r9);
    L_1421FC0E8:;
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x68)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FC10F;
    rcx = (u64)(*(u16*)(rbp - 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421FBE00(rcx, rdx, r8, r9);
    L_1421FC10F:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x70)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FC12E;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421FBE00(rcx, rdx, r8, r9);
    L_1421FC12E:;
    r11 = (u64)(rsp + 0x290);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421FC200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r12 + 0x20);
    r8 = (u64)(rbx);
    rax = F_1404FF610_sub_1421FC200(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(rbp + 0x108);
    *(u16*)(rbp - 0x78) = (u16)(r12);
    r8 = (u64)(rbp + 0x138);
    *(u16*)(rbp - 0x70) = (u16)(0xffffffffULL);
    rdx = (u64)((u64)(&g_rip_14291BA70));
    *(u16*)(rbp - 0x48) = (u16)(r12);
    *(u8*)(rax + rbx) = (u8)((u8)(r12));
    rcx = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    *(u16*)(rbp - 0x40) = (u16)(0xffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(r12);
    *(u16*)(rbp - 0x10) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x18) = (u16)(r12);
    *(u16*)(rbp + 0x20) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x48) = (u16)(r12);
    *(u16*)(rbp + 0x50) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x78) = (u16)(r12);
    *(u16*)(rbp + 0x80) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xa8) = (u16)(r12);
    *(u16*)(rbp + 0xb0) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xd8) = (u16)(r12);
    *(u16*)(rbp + 0xe0) = (u16)(0xffffffffULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp + 0x108) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x110) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbp + 0x138) = (u16)(rax);
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp - 0x48);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp - 0x18);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rbp + 0x18);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rbp + 0x78);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp + 0xa8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp + 0xd8);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x140) = (u16)((u32)(rdi));
    rax = F_14225B800_sub_1421FC200(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(r12));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1421FC349;
    rbx = (u64)(r12);
    L_1421FC324:;
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rdx = (u64)(u32)(r14 + 1);
    r9 = (u64)(r15);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rcx + rbx));
    rax = F_1421FA530_sub_1421FC200(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbx = (u64)(rbx + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi + 0x1c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1421FC324;
    L_1421FC349:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    r8 = (u64)(rbp - 0x78);
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_14291BA3C));
    *(u16*)(rbp - 0x70) = (u16)((u32)(rax));
    rcx = (u64)(r15);
    rax = (u64)(rbp + 0x138);
    *(u16*)(rbp + 0x138) = (u16)(r12);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp + 0x108);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp + 0xd8);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rbp + 0xa8);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0x78);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rbp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp + 0x18);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp - 0x18);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x140) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x108) = (u16)(r12);
    *(u16*)(rbp + 0x110) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xd8) = (u16)(r12);
    *(u16*)(rbp + 0xe0) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xa8) = (u16)(r12);
    *(u16*)(rbp + 0xb0) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x78) = (u16)(r12);
    *(u16*)(rbp + 0x80) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x48) = (u16)(r12);
    *(u16*)(rbp + 0x50) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x18) = (u16)(r12);
    *(u16*)(rbp + 0x20) = (u16)(0xffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(r12);
    *(u16*)(rbp - 0x10) = (u16)(0xffffffffULL);
    *(u16*)(rbp - 0x48) = (u16)(r12);
    *(u16*)(rbp - 0x40) = (u16)(0xffffffffULL);
    rax = F_14225B800_sub_1421FC200(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x70)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FC46B;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421FC200(rcx, rdx, r8, r9);
    L_1421FC46B:;
    r11 = (u64)(rsp + 0x270);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421FD2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0 + 0xf) = (u8)(((*(u8*)(rbx + 0 + 0xf)) << (0x1fULL)));
    zf = ((u8)(((*(u8*)(rbx + 0 + 0xf)) << (0x1fULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0 + 0xf)) << (0x1fULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0xf) = (u8)(((*(u8*)(rsi + 0xf)) + ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(rsi + 0xf)) + ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0xf)) + ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421FF790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = F_1421FF980_sub_1421FF790(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rdi = (u64)((u64)(&g_rip_14291B728));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(((rdi) - (rdx)));
    zf = ((u64)(rdi) == (u64)(rdx)); cf = ((u64)(rdi) < (u64)(rdx)); sf = ((u64)(((rdi) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    rbp = (u64)(0x7fffffffffffffffULL);
    rdi = (u64)(((long long)(rdi) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421FF7E1;
    rdx = (u64)(rcx + 1);
    rcx = (u64)(rbx);
    rax = F_1407090B0_sub_1421FF790(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    L_1421FF7E1:;
    rcx = (u64)(rdx + rax*4);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421FF7EF;
    rax = (u64)(u32)(*(u16*)(rdx + rdi*4));
    goto L_1421FF7F4;
    L_1421FF7EF:;
    rax = (u64)(u32)(2ULL);
    L_1421FF7F4:;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rsp + 0x30);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rax = (u64)(*(u16*)(rsi + 0x10));
    r8 = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(((rsi) - (*(u16*)(rax + 0x28))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rax + 0x28))); cf = ((u64)(rsi) < (u64)(*(u16*)(rax + 0x28))); sf = ((u64)(((rsi) - (*(u16*)(rax + 0x28)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rsi)); rdx = 0;
    rsi = (u64)(rdx);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rsi = (u64)(((long long)(rsi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rbp)));
    zf = ((u64)(((rdx) & (rbp))) == 0); sf = ((u64)(((rdx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rdi = (u64)(((long long)(rdi) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421FF855;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_1407090B0_sub_1421FF790(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(*(u16*)(rbx + 8));
    L_1421FF855:;
    rcx = (u64)(rax + r8*4);
    { u64 _a = (u64)(rdi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421FF865;
    rax = (u64)(u32)(*(u16*)(rax + rdi*4));
    *(u16*)(rcx) = (u16)((u32)(rax));
    goto L_1421FF867;
    L_1421FF865:;
    *(u16*)(rcx) = (u16)((u32)(rsi));
    L_1421FF867:;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142918D78;
extern u8 g_rip_142918D7C;
extern u8 g_rip_142918D7E;
extern u8 g_rip_142919B40;
extern u8 g_rip_14337FB79;
u64 F_14020AD90_sub_1421C6B00(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_1421C6B00(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421C6B00(u64, u64, u64, u64);
u64 F_1403E0090_sub_1421C6B00(u64, u64, u64, u64);
u64 F_142130030_sub_1421C6B00(u64, u64, u64, u64);
u64 F_1421C6D9D_sub_1421C6B00(u64, u64, u64, u64);
u64 F_1421C6DB6_sub_1421C6B00(u64, u64, u64, u64);
u64 F_1421C78A0_sub_1421C6B00(u64, u64, u64, u64);
u64 F_1421C7BF0_sub_1421C6B00(u64, u64, u64, u64);
u64 F_142589640_sub_1421C6B00(u64, u64, u64, u64);
u64 F_14258B850_sub_1421C6B00(u64, u64, u64, u64);
u64 F_14020A000_sub_1421CC740(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421CC740(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421CC770(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421CD110(u64, u64, u64, u64);
u64 F_1421CD23A_sub_1421CD110(u64, u64, u64, u64);
extern u8 g_rip_14291A660;
u64 F_140209CE0_sub_1421CDED4(u64, u64, u64, u64);
u64 F_14020A000_sub_1421CDED4(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421CDED4(u64, u64, u64, u64);
extern u8 g_rip_14291A6E8;
extern u8 g_rip_14291A6F0;
u64 F_1421CDD90_sub_1421CE380(u64, u64, u64, u64);
u64 F_1421CE894_sub_1421CE380(u64, u64, u64, u64);
u64 F_1421CE897_sub_1421CE380(u64, u64, u64, u64);
u64 F_14020A000_sub_1421CF308(u64, u64, u64, u64);
u64 F_1421CDCC0_sub_1421CF308(u64, u64, u64, u64);
u64 F_1421CF3C0_sub_1421CF308(u64, u64, u64, u64);
u64 F_1421D1509_sub_1421D1190(u64, u64, u64, u64);
u64 F_140209C30_sub_1421D5A70(u64, u64, u64, u64);
extern u8 g_rip_142C4ED30;
extern u8 g_rip_142C4ED31;
u64 F_14020ACA0_sub_1421E2670(u64, u64, u64, u64);
u64 F_1421E25F0_sub_1421E2670(u64, u64, u64, u64);
u64 F_1421E2A10_sub_1421E2670(u64, u64, u64, u64);
u64 F_1421E3450_sub_1421E3030(u64, u64, u64, u64);
u64 F_1421E4E00_sub_1421E3030(u64, u64, u64, u64);
u64 F_1421D5530_sub_1421E3360(u64, u64, u64, u64);
u64 F_1421D5EE0_sub_1421E3360(u64, u64, u64, u64);
u64 F_1421E47D0_sub_1421E3360(u64, u64, u64, u64);
u64 F_1421E4E00_sub_1421E3360(u64, u64, u64, u64);
u64 F_1421E3450_sub_1421E3730(u64, u64, u64, u64);
u64 F_1421E3730_sub_1421E3730(u64, u64, u64, u64);
u64 F_14220AE20_sub_1421ED670(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1421EE03F(u64, u64, u64, u64);
u64 F_14220F960_sub_1421EE03F(u64, u64, u64, u64);
extern u8 g_rip_14291BE50;
extern u8 g_rip_14291BE78;
extern u8 g_rip_14291BE88;
extern u8 g_rip_14291BE90;
extern u8 g_rip_14291BE94;
u64 F_1401FE710_sub_1421EF513(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1421EF513(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421EF513(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421EF513(u64, u64, u64, u64);
u64 F_1421ED700_sub_1421EF513(u64, u64, u64, u64);
extern u8 g_rip_14291C378;
extern u8 g_rip_142BE6C68;
extern u8 g_rip_142C4F2E0;
extern u8 g_rip_142C4F2E1;
u64 F_14020ACA0_sub_1421FCF90(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421FCF90(u64, u64, u64, u64);
u64 F_1403CD540_sub_1421FCF90(u64, u64, u64, u64);
u64 F_1421FCED0_sub_1421FCF90(u64, u64, u64, u64);
u64 F_1421FD1E0_sub_1421FCF90(u64, u64, u64, u64);
u64 F_142207BC0_sub_1421FCF90(u64, u64, u64, u64);
u64 F_14220CAE0_sub_1421FCF90(u64, u64, u64, u64);
u64 F_1403CD160_sub_1421FDA80(u64, u64, u64, u64);
u64 F_1403CD540_sub_1421FDA80(u64, u64, u64, u64);
u64 F_1421FD430_sub_1421FDA80(u64, u64, u64, u64);
u64 F_1421FEAF0_sub_1421FDA80(u64, u64, u64, u64);
u64 F_142207D90_sub_1421FDA80(u64, u64, u64, u64);
u64 F_14220A050_sub_1421FDA80(u64, u64, u64, u64);
u64 F_1403CD540_sub_1421FDAC0(u64, u64, u64, u64);
u64 F_1421FD430_sub_1421FDAC0(u64, u64, u64, u64);
u64 F_1421FE490_sub_1421FDAC0(u64, u64, u64, u64);
u64 F_1421FEAF0_sub_1421FDAC0(u64, u64, u64, u64);
u64 F_142207D90_sub_1421FDAC0(u64, u64, u64, u64);
u64 F_1403CD160_sub_1421FDDA0(u64, u64, u64, u64);
u64 F_1403CD540_sub_1421FDDA0(u64, u64, u64, u64);
u64 F_1421FD430_sub_1421FDDA0(u64, u64, u64, u64);
u64 F_1421FEAF0_sub_1421FDDA0(u64, u64, u64, u64);
u64 F_142207D90_sub_1421FDDA0(u64, u64, u64, u64);
u64 F_14220A050_sub_1421FDDA0(u64, u64, u64, u64);

u64 sub_1421C0CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbp - 0x78));
    *(u16*)(rbx + 0x20) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    goto L_1421C0D03;
    rbx = (u64)(r12);
    L_1421C0D03:;
    r9 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(rbx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421C0D50;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C0D34;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(r9 + 0xc)); *(u16*)(r9 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C0D34;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C0D34;
    rax = (u64)(*(u16*)(r9));
    rdx = (u64)(u32)(rdi + 2);
    rcx = (u64)(r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421C0D34:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r9 = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C0D50;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    r9 = (u64)(*(u16*)(rsp + 0x30));
    L_1421C0D50:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421C578F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (u64)(u32)(0x1000ULL);
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 0x54) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1421C6B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1421C7BF0_sub_1421C6B00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(&g_rip_14337FB79));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142589640_sub_1421C6B00(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x18);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_14258B850_sub_1421C6B00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C6B58;
    rcx = (u64)(u32)(5ULL);
    rbx = (u64)(u32)(0xfULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rbx = (u64)(u32)((u32)(rcx)); }
    goto L_1421C6B82;
    L_1421C6B58:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1421C78A0_sub_1421C6B00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C6B82;
    rcx = (u64)(rdi);
    rax = F_1421C7BF0_sub_1421C6B00(rcx, rdx, r8, r9);
    L_1421C6B82:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421C6BA2;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421C6B00(rcx, rdx, r8, r9);
    L_1421C6BA2:;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    { u8 _a = (u8)(*(u8*)(rsi + 0x66)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) ^ (*(u8*)(rdx + 3))));
    zf = ((u8)((((u8)(rbx)) ^ (*(u8*)(rdx + 3)))) == 0); sf = ((u8)((((u8)(rbx)) ^ (*(u8*)(rdx + 3)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(u32)(0x5c8948e2ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x330);
    rsp = (u64)(((rsp) - (0x430ULL)));
    zf = ((u64)(rsp) == (u64)(0x430ULL)); cf = ((u64)(rsp) < (u64)(0x430ULL)); sf = ((u64)(((rsp) - (0x430ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_1421C7BF0_sub_1421C6B00(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421C6D40;
    rcx = (u64)(rbx + 1);
    rdx = (u64)(u32)(0x10ULL);
    r8 = (u64)(rbp + 0x1b0);
    rax = F_1403E0090_sub_1421C6B00(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x1b0);
    rdx = (u64)(rsi);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x220);
    rax = (u64)(u32)(*(u16*)(&g_rip_142918D78));
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142918D7C));
    *(u16*)(r8 + 4) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142918D7E));
    *(u8*)(r8 + 6) = (u8)((u8)(rax));
    r8 = (u64)(rbp + 0x1b0);
    rax = F_142130030_sub_1421C6B00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C6CBF;
    rcx = (u64)((u64)(&g_rip_142919B40));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142919AB0));
    rcx = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142919B28));
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x84ULL);
    *(u16*)(rbp - 0x68) = (u16)(4ULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_1421C6B00(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DD9A0_sub_1421C6B00(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x1b0);
    rcx = (u64)(rax);
    rax = F_1403DD9A0_sub_1421C6B00(rcx, rdx, r8, r9);
    return F_1421C6D9D_sub_1421C6B00(rcx, rdx, r8, r9);
    L_1421C6CBF:;
    r8 = (u64)(u32)(*(u8*)(&g_rip_14337FB79));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142589640_sub_1421C6B00(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x18);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(rbp + 0x220);
    rcx = (u64)(rsp + 0x20);
    rax = F_14258B850_sub_1421C6B00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C6D03;
    rcx = (u64)(u32)(5ULL);
    rbx = (u64)(u32)(0xfULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rbx = (u64)(u32)((u32)(rcx)); }
    goto L_1421C6D1C;
    L_1421C6D03:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1421C78A0_sub_1421C6B00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C6D1C;
    rcx = (u64)(rdi);
    rax = F_1421C7BF0_sub_1421C6B00(rcx, rdx, r8, r9);
    L_1421C6D1C:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421C6D3C;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421C6B00(rcx, rdx, r8, r9);
    L_1421C6D3C:;
    rax = (u64)(u32)((u32)(rbx));
    return F_1421C6DB6_sub_1421C6B00(rcx, rdx, r8, r9);
    L_1421C6D40:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_142919A88));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142919AB0));
    rcx = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(rcx);
    return rax;
}

u64 sub_1421CC740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp - 0x20);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(xmm[0]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CC7F6;
    rcx = (u64)(*(u16*)(rsi + 0x38));
    rdx = (u64)(*(u16*)(rbp - 0x68));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421CC78B;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CC78B;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CC78B;
    rdx = (u64)(((rdx) + (*(u16*)(rsp + 0x50))));
    zf = ((u64)(((rdx) + (*(u16*)(rsp + 0x50)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsp + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1421CC740(rcx, rdx, r8, r9);
    L_1421CC78B:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(rbp);
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x80));
    *(u16*)(rbp + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x70));
    *(u16*)(rbp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x60));
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rbp) = (u16)(3ULL);
    *(u16*)(rbp + 0x30) = (u16)(r14);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421CC7EC;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    xmm[1] = (u64)(*(u16*)(rbp - 0x10));
    goto L_1421CC7F6;
    L_1421CC7EC:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    L_1421CC7F6:;
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CC80A;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_1421CC740(rcx, rdx, r8, r9);
    L_1421CC80A:;
    r14 = (u64)(*(u16*)(rsp + 0x188));
    rax = (u64)(rdi);
    L_1421CC815:;
    rbx = (u64)(*(u16*)(rsp + 0x180));
    rsi = (u64)(*(u16*)(rsp + 0x190));
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(6ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rax = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rbx);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rbx));
    *(u8*)(rdi + 0x1c) = (u8)((u8)(rbx));
    goto L_1421CC815;
    return rax;
}

u64 sub_1421CC770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421CC78B;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CC78B;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CC78B;
    rdx = (u64)(((rdx) + (*(u16*)(rsp + 0x50))));
    zf = ((u64)(((rdx) + (*(u16*)(rsp + 0x50)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsp + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1421CC770(rcx, rdx, r8, r9);
    L_1421CC78B:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1421CD110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1421CD153;
    xmm[0] = (u64)(0);
    rdx = (u64)(rbp + 0x1a0);
    r8 = (u64)(r12);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_1404FEE30_sub_1421CD110(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(u32)((u32)(rcx));
    *(u16*)(r15) = (u16)(xmm[0]);
    *(u16*)(r15 + 0x10) = (u16)(xmm[1]);
    *(u16*)(r15 + 0x20) = (u16)((u32)(r13));
    return F_1421CD23A_sub_1421CD110(rcx, rdx, r8, r9);
    L_1421CD153:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1421CDED4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx + 0x58) = (u16)(xmm[1]);
    { u16 _a = (u16)(*(u16*)(rsi + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421CDF3F;
    L_1421CDEE1:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r12))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(r14 + 1);
    r12 = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(r14 - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CDEE1;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x72));
    r8 = (u64)((u64)(&g_rip_14291A660));
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0x117ULL);
    rdx = (u64)(u32)(rdi + 0xb);
    rax = F_140209CE0_sub_1421CDED4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rbx + 0x68) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CDF2C;
    rax = F_14020A000_sub_1421CDED4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x68));
    L_1421CDF2C:;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x72));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rsi + 0x68));
    rax = F_1404FEE30_sub_1421CDED4(rcx, rdx, r8, r9);
    goto L_1421CDF51;
    L_1421CDF3F:;
    rcx = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rbx + 0x68) = (u16)(r15);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CDF51;
    rax = F_14020A000_sub_1421CDED4(rcx, rdx, r8, r9);
    L_1421CDF51:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    return rax;
}

u64 sub_1421CE380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rsp - 0x88);
    rsp = (u64)(((rsp) - (0x188ULL)));
    zf = ((u64)(rsp) == (u64)(0x188ULL)); cf = ((u64)(rsp) < (u64)(0x188ULL)); sf = ((u64)(((rsp) - (0x188ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(8ULL);
    rax = (u64)(rsp + 0x63);
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(u32)((u32)(r12));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421CE3B0:;
    *(u16*)(rax - 3) = (u16)((u32)(r9));
    rax = (u64)(rax + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421CE3B0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x72));
    *(u16*)(rsp + 0x180) = (u16)(rbx);
    *(u16*)(rsp + 0x178) = (u16)(rsi);
    *(u16*)(rbp - 0x80) = (u16)(r9);
    *(u16*)(rbp - 0x38) = (u16)(r9);
    *(u16*)(rbp - 0x30) = (u16)((u32)(r9));
    { u16 _r = (u16)((u16)(r11)) & (u16)((u16)(r11)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CE3EC;
    { u16 _a = (u16)(*(u16*)(rcx + 0x70)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421CE3FE;
    L_1421CE3EC:;
    r10 = (u64)(u32)(*(u16*)(r8 + 0x72));
    { u16 _r = (u16)((u16)(r10)) & (u16)((u16)(r10)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CE472;
    { u16 _a = (u16)(*(u16*)(r8 + 0x70)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421CE472;
    L_1421CE3FE:;
    rcx = (u64)(r12);
    rax = (u64)(rbp - 0x15);
    L_1421CE410:;
    *(u16*)(rax - 3) = (u16)((u32)(r9));
    rax = (u64)(rax + 4);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421CE410;
    xmm[0] = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(u32)(*(u8*)(&g_rip_14291A6F0));
    xmm[1] = (u64)(*(u16*)(rbp - 8));
    *(u8*)(rbp + 0x18) = (u8)((u8)(rax));
    rax = (u64)(u32)(rcx + 9);
    xmm[2] = (u64)(*(u16*)(&g_rip_14291A6E8));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rbp - 0x2e) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x30));
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rbp - 0x78) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rbp - 0x58) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x68) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rbp - 0x48) = (u16)(xmm[0]);
    return F_1421CE897_sub_1421CE380(rcx, rdx, r8, r9);
    L_1421CE472:;
    rax = (u64)(u32)(*(u16*)(r8 + 0x70));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CE48E;
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x60);
    rax = F_1421CDD90_sub_1421CE380(rcx, rdx, r8, r9);
    return F_1421CE894_sub_1421CE380(rcx, rdx, r8, r9);
    L_1421CE48E:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x70));
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CE4A9;
    rdx = (u64)(r8);
    rcx = (u64)(rsp + 0x60);
    rax = F_1421CDD90_sub_1421CE380(rcx, rdx, r8, r9);
    return F_1421CE894_sub_1421CE380(rcx, rdx, r8, r9);
    L_1421CE4A9:;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rsi = (u64)(rax);
    return rax;
}

u64 sub_1421CF308(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx + 0x28) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rbx + 0x38) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rbx + 0x48) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x58) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rbx + 0x68) = (u16)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CF340;
    rcx = (u64)(rax);
    rax = F_14020A000_sub_1421CF308(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    L_1421CF340:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CF34A;
    rax = F_14020A000_sub_1421CF308(rcx, rdx, r8, r9);
    L_1421CF34A:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CF390;
    rax = F_14020A000_sub_1421CF308(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rcx + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421CF389;
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421CDCC0_sub_1421CF308(rcx, rdx, r8, r9);
    L_1421CF389:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421CF3A4;
    L_1421CF390:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421CF3A4:;
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421CF3C0_sub_1421CF308(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421D1190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rax)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rax));
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1421D1509_sub_1421D1190(rcx, rdx, r8, r9);
    rax = (u64)(u32)(8ULL);
    rcx = (u64)(rbp - 0x26);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421D11B0:;
    *(u16*)(rcx - 3) = (u16)((u32)(rdi));
    rcx = (u64)(rcx + 4);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421D11B0;
    rax = (u64)(u32)(*(u8*)(&g_rip_14291A6F0));
    rdx = (u64)(rbp - 0x29);
    xmm[0] = (u64)(*(u16*)(&g_rip_14291A6E8));
    rcx = (u64)(rdi);
    *(u8*)(rbp + 7) = (u8)((u8)(rax));
    rax = (u64)(u32)(9ULL);
    *(u16*)(rbp - 9) = (u16)(rdi);
    *(u16*)(rbp + 0x3f) = (u16)(rcx);
    return rax;
}

u64 sub_1421D4FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D4FE4;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rdi + 0x10) = (u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1421D4FE4:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421D5A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x78) = (u16)(rsi);
    rax = F_140209C30_sub_1421D5A70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D5AA0;
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(0x10000ULL);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    goto L_1421D5AA3;
    L_1421D5AA0:;
    rax = (u64)(rsi);
    L_1421D5AA3:;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rbp - 0x40);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x40) = (u16)(rdi);
    *(u16*)(rbp - 0x28) = (u16)(4ULL);
    *(u16*)(rbp - 0x20) = (u16)(rsi);
    *(u16*)(rbp - 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1421DEFE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rsi - 0x3c) = (u16)(((*(u16*)(rsi - 0x3c)) | ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rsi - 0x3c)) | ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rsi - 0x3c)) | ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1421E2670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(r8));
    rdi = (u64)(rcx);
    r9 = (u64)(((r9) >> (0x21ULL)));
    zf = ((u64)(((r9) >> (0x21ULL))) == 0); sf = ((u64)(((r9) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xff51afd7ed558ccdULL);
    r9 = (u64)(((r9) ^ (*(u16*)(r8))));
    zf = ((u64)(((r9) ^ (*(u16*)(r8)))) == 0); sf = ((u64)(((r9) ^ (*(u16*)(r8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(((long long)(r9) * (long long)(rax)));
    rbx = (u64)(rdx);
    r12 = (u64)(r8);
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(r9);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(rdx);
    rbp = (u64)(rax);
    rbp = (u64)(((rbp) >> (0x21ULL)));
    zf = ((u64)(((rbp) >> (0x21ULL))) == 0); sf = ((u64)(((rbp) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) ^ (rax)));
    zf = ((u64)(((rbp) ^ (rax))) == 0); sf = ((u64)(((rbp) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E26EA;
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = F_1421E2A10_sub_1421E2670(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdx);
    L_1421E26EA:;
    r8 = (u64)(*(u16*)(rdi));
    rax = (u64)(r8 - 1);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rcx + rax*8);
    rax = (u64)(*(u16*)(rcx + rax*8));
    r14 = (u64)(r15);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E2719;
    rcx = (u64)(*(u16*)(r12));
    L_1421E2708:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E2719;
    r14 = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E2708;
    L_1421E2719:;
    rcx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E2739;
    *(u16*)(rbx) = (u16)(rcx);
    rax = (u64)(rdx + r8*8);
    *(u16*)(rbx + 8) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    goto L_1421E27EF;
    L_1421E2739:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4ED30));
    rcx = (u64)((u64)(&g_rip_142C4ED31));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E2776;
    L_1421E2760:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E2760;
    L_1421E2776:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C4ED30));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = F_14020ACA0_sub_1421E2670(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E27B2;
    *(u16*)(rax) = (u16)(0ULL);
    xmm[0] = (u64)(*(u16*)(r12));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    L_1421E27B2:;
    *(u16*)(r14) = (u16)(rsi);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rax = F_1421E25F0_sub_1421E2670(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdi + 8));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E27D7;
    rax = (u64)(rdx - 1);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rcx + rax*8);
    L_1421E27D7:;
    *(u16*)(rbx) = (u16)(rsi);
    rax = (u64)(rcx + rdx*8);
    *(u16*)(rbx + 8) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    L_1421E27EF:;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421E3030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((1ULL) & 7)) & 7))));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x30)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E3061;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_1421E3061;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_1421E3061:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rcx + rdx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E308A;
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + rdx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_1421E308A;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx + 0x10) = (u16)((u32)(rax));
    L_1421E308A:;
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rcx + rdx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E30BA;
    rcx = (u64)(*(u16*)(rcx + rdx + 8));
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rdx = (u64)(rbp - 0x30);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    goto L_1421E30C2;
    L_1421E30BA:;
    *(u16*)(rbp - 0x30) = (u16)(0xffffffffffffffffULL);
    L_1421E30C2:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(*(u16*)(rdi + 8));
    xmm[1] = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rdi + 0x18) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    rax = F_1421E4E00_sub_1421E3030(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1421E3450_sub_1421E3030(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1421E3450_sub_1421E3030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E3360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + rbx + 0x44));
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(rdi);
    r9 = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r15))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rax = F_1421D5EE0_sub_1421E3360(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E3417;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E343A;
    L_1421E3390:;
    rdx = (u64)(*(u16*)(r14 + 0x10));
    r8 = (u64)(rdi + 4);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x20));
    r9 = (u64)(rbp);
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(((long long)(rbx) * (long long)(rsi)));
    r8 = (u64)(((r8) + (*(u16*)(rdx))));
    zf = ((u64)(((r8) + (*(u16*)(rdx)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rdx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r8)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (*(u16*)(rdx))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdx))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdx))); sf = ((u64)(((rbx) - (*(u16*)(rdx)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1421D5530_sub_1421E3360(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r12));
    r8 = (u64)(rbp);
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_1421E47D0_sub_1421E3360(rcx, rdx, r8, r9);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421E3390;
    goto L_1421E343A;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E3417;
    rbx = (u64)(*(u16*)(rsp + 0x88));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E343A;
    L_1421E33F0:;
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421E340D;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x20));
    r9 = (u64)(u32)((u32)(r12));
    rdx = (u64)(((long long)(rdx) * (long long)(rsi)));
    r8 = (u64)(rbp);
    rcx = (u64)(r14);
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421E47D0_sub_1421E3360(rcx, rdx, r8, r9);
    L_1421E340D:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421E33F0;
    goto L_1421E343A;
    L_1421E3417:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1421E4E00_sub_1421E3360(rcx, rdx, r8, r9);
    L_1421E343A:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_1421E3730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    *(u16*)(rsp + 0x50) = (u16)(0xffffffffULL);
    rbp = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x78));
    rdx = (u64)(rsp + 0x50);
    rdi = (u64)(u32)(1ULL);
    r8 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << ((u8)(rcx))));
    zf = ((u64)(((r8) << ((u8)(rcx)))) == 0); sf = ((u64)(((r8) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_1421E3450_sub_1421E3730(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x84));
    rdx = (u64)(rsp + 0x60);
    rdi = (u64)(((rdi) << ((u8)(rcx))));
    zf = ((u64)(((rdi) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdi) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rcx = (u64)(rbp);
    rax = F_1421E3450_sub_1421E3730(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x60));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E379B;
    rdi = (u64)(u32)((u32)(rsi));
    goto L_1421E3804;
    L_1421E379B:;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(rbp + 0x58));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9 + rcx*8));
    rdi = (u64)(r9 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E3801;
    L_1421E37F0:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421E3801;
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E37F0;
    L_1421E3801:;
    rdi = (u64)(*(u16*)(rdi));
    L_1421E3804:;
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x38)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421E3831;
    rcx = (u64)(rax);
    rax = (u64)(r14 + 0x38);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1421E3831;
    { u8 _a = (u8)(*(u8*)(rdi + 0x10)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421E3831;
    r8 = (u64)(r14 + 0x38);
    rdx = (u64)(rbx);
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_1421E3730_sub_1421E3730(rcx, rdx, r8, r9);
    L_1421E3831:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1421ED610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421ED637;
    rax = (u64)(((long long)(rsi) * (long long)(0x1cULL)));
    xmm[0] = (u64)(*(u16*)(rax + rdi));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + rdi + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + rdi + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    goto L_1421ED64D;
    L_1421ED637:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rbp));
    L_1421ED64D:;
    *(u16*)(rbx + 0x148) = (u16)((*(u16*)(rbx + 0x148)) + 1); zf = ((u16)(*(u16*)(rbx + 0x148)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421ED670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x18));
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    rdx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14220AE20_sub_1421ED670(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rax + 0x18));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1421EE03F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rax = F_14220F960_sub_1421EE03F(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421EE067;
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FFF20_sub_1421EE03F(rcx, rdx, r8, r9);
    L_1421EE067:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421EF513(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)(0x41ULL);
    rdx = (u64)(u32)(rdi + 1);
    *(u16*)(rbp - 0x39) = (u16)(r12);
    *(u8*)(rbp - 0x31) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_1421EF513(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)(rbp - 0x49);
    *(u8*)(rax) = (u8)(0x22ULL);
    rax = (u64)(*(u16*)(rbp - 0x49));
    *(u8*)(rax + 1) = (u8)((u8)(r15));
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    *(u16*)(rbp - 0x41) = (u16)(1ULL);
    rax = F_1401FFE90_sub_1421EF513(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x19);
    rdi = (u64)(*(u16*)(rax + 8));
    rbx = (u64)(*(u16*)(rax));
    rdx = (u64)(rdi);
    rax = (u64)(rbp - 1);
    *(u16*)(rbp - 0x11) = (u16)(r15);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    *(u16*)(rbp - 9) = (u16)(r12);
    *(u8*)(rbp - 1) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_1421EF513(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EF588;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_1421EF513(rcx, rdx, r8, r9);
    L_1421EF588:;
    rax = (u64)(*(u16*)(rbp - 0x19));
    rbx = (u64)(0x8000000000000000ULL);
    *(u8*)(rax + rdi) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x11) = (u16)(rdi);
    { u16 _r = (u16)(*(u16*)(rbp - 0x39)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421EF5BF;
    rcx = (u64)(*(u16*)(rbp - 0x49));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EF513(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x11));
    L_1421EF5BF:;
    rdi = (u64)(((rdi) + (0x1eULL)));
    zf = ((u64)(((rdi) + (0x1eULL))) == 0); sf = ((u64)(((rdi) + (0x1eULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)((u64)(&g_rip_14291BE78));
    r14 = (u64)(((r14) - (*(u16*)(rbp - 0x19))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rbp - 0x19))); cf = ((u64)(r14) < (u64)(*(u16*)(rbp - 0x19))); sf = ((u64)(((r14) - (*(u16*)(rbp - 0x19)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x19);
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_1421EF513(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x11));
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421EF5FB;
    rax = (u64)(*(u16*)(rbp - 0x19));
    r8 = (u64)(u32)(0x1eULL);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + r14);
    rax = F_1404FEE30_sub_1421EF513(rcx, rdx, r8, r9);
    goto L_1421EF62A;
    L_1421EF5FB:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x19))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x19)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x19)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14291BE78));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14291BE88));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_14291BE90));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_14291BE94));
    *(u16*)(rcx + 0x1c) = (u16)((u16)(rax));
    L_1421EF62A:;
    rax = (u64)(*(u16*)(rbp - 0x19));
    rcx = (u64)(rbp - 0x19);
    *(u8*)(rax + rdi) = (u8)((u8)(r15));
    rax = (u64)(*(u16*)(rbp + 0x7f));
    *(u16*)(rbp - 0x11) = (u16)(rdi);
    r8 = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    rax = F_1401FFE90_sub_1421EF513(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)((u64)(&g_rip_14291BE50));
    rcx = (u64)(rax);
    rax = F_1401FFE90_sub_1421EF513(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x77));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(r13);
    rax = F_1421ED700_sub_1421EF513(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 9)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421EF693;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EF513(rcx, rdx, r8, r9);
    L_1421EF693:;
    r15 = (u64)(*(u16*)(rsp + 0xd8));
    r12 = (u64)(*(u16*)(rsp + 0xd0));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0xe0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421F45D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_14291C378));
    return rax;
}

u64 sub_1421FCF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x54) = (u8)(((*(u8*)(rbx + rcx*4 + 0x54)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x54)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x54)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x58) = (u16)(r14);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FD037;
    r14 = (u64)(u32)((u32)(r12));
    L_1421FCFC0:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(*(u16*)(r15 + 0x20));
    r9 = (u64)(((r9) + (0x118ULL)));
    zf = ((u64)(((r9) + (0x118ULL))) == 0); sf = ((u64)(((r9) + (0x118ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r9);
    r8 = (u64)(u32)(*(u16*)(r14 + rax));
    rax = (u64)(*(u16*)(r9));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FD019;
    L_1421FCFE0:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1421FCFF7;
    if ((!cf && !zf)) goto L_1421FCFEE;
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421FCFF7;
    L_1421FCFEE:;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_1421FCFFB;
    L_1421FCFF7:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_1421FCFFB:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FCFE0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421FD019;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rdx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421FD019;
    if ((!cf && !zf)) goto L_1421FD013;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1421FD019;
    L_1421FD013:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x30)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421FD029;
    L_1421FD019:;
    rdx = (u64)(rdi);
    rcx = (u64)(r15);
    rax = F_142207BC0_sub_1421FCF90(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rsp + 0x38));
    L_1421FD029:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rsi)));
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421FCFC0;
    L_1421FD037:;
    rsi = (u64)(*(u16*)(r15 + 0x20));
    rcx = (u64)(*(u16*)(rsi + 0x60));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FD055;
    rdx = (u64)(*(u16*)(rsi + 0x58));
    rcx = (u64)(rsi + 0x58);
    rax = F_14220CAE0_sub_1421FCF90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x60));
    L_1421FD055:;
    rax = (u64)(*(u16*)(rsi + 0x58));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rcx + rax*8);
    rax = (u64)(*(u16*)(rcx + rax*8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FD081;
    L_1421FD070:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421FD081;
    r14 = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FD070;
    L_1421FD081:;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421FD155;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4F2E0));
    rcx = (u64)((u64)(&g_rip_142C4F2E1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FD0B7;
    L_1421FD0A2:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rcx = (u64)(rcx + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FD0A2;
    L_1421FD0B7:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142C4F2E0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 5);
    rax = F_14020ACA0_sub_1421FCF90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FD0E4;
    *(u16*)(rax) = (u16)(r12);
    *(u16*)(rax + 8) = (u16)(rdi);
    L_1421FD0E4:;
    *(u16*)(r14) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rsi + 0x68) = (u16)((*(u16*)(rsi + 0x68)) + 1); zf = ((u16)(*(u16*)(rsi + 0x68)) == 0);
    rcx = (u64)(*(u16*)(rsi + 0x68));
    r8 = (u64)(*(u16*)(rsi + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421FD102;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1421FD117;
    L_1421FD102:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1421FD117:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421FD126;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_1421FD13E;
    L_1421FD126:;
    rax = (u64)(r8);
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1421FD13E:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x70)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1421FD155;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rsi + 0x58);
    rax = F_14220CAE0_sub_1421FCF90(rcx, rdx, r8, r9);
    L_1421FD155:;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FD190;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421FCF90(rcx, rdx, r8, r9);
    L_1421FD190:;
    rcx = (u64)(*(u16*)(r15 + 0x20));
    r8 = (u64)(rbp);
    rdx = (u64)(rdi);
    rax = F_1421FD1E0_sub_1421FCF90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x18));
    r15 = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FD1B8;
    r8 = (u64)(rbp);
    rdx = (u64)(rdi);
    rax = F_1421FCED0_sub_1421FCF90(rcx, rdx, r8, r9);
    L_1421FD1B8:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FD1D7;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CD540_sub_1421FCF90(rcx, rdx, r8, r9);
    L_1421FD1D7:;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421FDA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rcx + 0x20));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDA94;
    rcx = (u64)(rbx);
    rax = F_1403CD160_sub_1421FDA80(rcx, rdx, r8, r9);
    L_1421FDA94:;
    rcx = (u64)(rbp + 0x38);
    rax = F_14220A050_sub_1421FDA80(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_14220A050_sub_1421FDA80(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp);
    rax = F_1421FEAF0_sub_1421FDA80(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FDB16;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDAEB;
    r8 = (u64)(rcx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    r9 = (u64)(r14);
    rax = F_1421FD430_sub_1421FDA80(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    rsi = (u64)(u32)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FDB16;
    L_1421FDAEB:;
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_142207D90_sub_1421FDA80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDB16;
    r8 = (u64)(r14);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp);
    rax = F_1421FEAF0_sub_1421FDA80(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x20));
    L_1421FDB16:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDB23;
    rcx = (u64)(rbx);
    rax = F_1403CD540_sub_1421FDA80(rcx, rdx, r8, r9);
    L_1421FDB23:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421FDB33;
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u8 _a = (u8)(*(u8*)(rax + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421FDB35;
    L_1421FDB33:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421FDB35:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421FDAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x7b) = (u8)(((*(u8*)(r8 - 0x7b)) - ((u8)(r9)) - (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1421FDAEB;
    r8 = (u64)(rcx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    r9 = (u64)(r14);
    rax = F_1421FD430_sub_1421FDAC0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    rsi = (u64)(u32)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FDB16;
    L_1421FDAEB:;
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_142207D90_sub_1421FDAC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDB16;
    r8 = (u64)(r14);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp);
    rax = F_1421FEAF0_sub_1421FDAC0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x20));
    L_1421FDB16:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDB23;
    rcx = (u64)(rbx);
    rax = F_1403CD540_sub_1421FDAC0(rcx, rdx, r8, r9);
    L_1421FDB23:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421FDB33;
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u8 _a = (u8)(*(u8*)(rax + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421FDB35;
    L_1421FDB33:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421FDB35:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    r8 = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rcx + 0x90));
    rax = F_1421FE490_sub_1421FDAC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421FDB85;
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u8 _a = (u8)(*(u8*)(rax + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421FDB87;
    L_1421FDB85:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421FDB87:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1421FDDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    r14 = (u64)(rdx);
    rbp = (u64)(*(u16*)(rcx + 0x20));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDDD4;
    rcx = (u64)(rbx);
    rax = F_1403CD160_sub_1421FDDA0(rcx, rdx, r8, r9);
    L_1421FDDD4:;
    rcx = (u64)(rbp + 0x38);
    rax = F_14220A050_sub_1421FDDA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_14220A050_sub_1421FDDA0(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp);
    rax = F_1421FEAF0_sub_1421FDDA0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FDE56;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDE2B;
    r8 = (u64)(rcx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    r9 = (u64)(r14);
    rax = F_1421FD430_sub_1421FDDA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    rsi = (u64)(u32)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421FDE56;
    L_1421FDE2B:;
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_142207D90_sub_1421FDDA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDE56;
    r8 = (u64)(r14);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp);
    rax = F_1421FEAF0_sub_1421FDDA0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x20));
    L_1421FDE56:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FDE63;
    rcx = (u64)(rbx);
    rax = F_1403CD540_sub_1421FDDA0(rcx, rdx, r8, r9);
    L_1421FDE63:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421FDE73;
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u8 _a = (u8)(*(u8*)(rax + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421FDE75;
    L_1421FDE73:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421FDE75:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1404FEE30_sub_1421C02AC(u64, u64, u64, u64);
extern u8 g_rip_1429186E8;
u64 F_1421C04E0_sub_1421C0480(u64, u64, u64, u64);
extern u8 g_rip_1426A4070;
u64 F_14020A000_sub_1421C0A2B(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421C0A2B(u64, u64, u64, u64);
extern u8 g_rip_1432F7820;
u64 F_1421C1020_sub_1421C0F85(u64, u64, u64, u64);
u64 F_1421BD430_sub_1421C1182(u64, u64, u64, u64);
u64 F_1421C04E0_sub_1421C1182(u64, u64, u64, u64);
u64 F_1421C2480_sub_1421C1182(u64, u64, u64, u64);
extern u8 g_rip_1429198E0;
extern u8 g_rip_142919A60;
u64 F_1421C45B0_sub_1421C37F4(u64, u64, u64, u64);
u64 F_142179350_sub_1421C4873(u64, u64, u64, u64);
u64 F_142179350_sub_1421C4F90(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421C58B0(u64, u64, u64, u64);
u64 F_1421C3AC0_sub_1421C64F6(u64, u64, u64, u64);
extern u8 g_rip_1425D0188;
u64 F_140364670_sub_1421C7630(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421C7630(u64, u64, u64, u64);
u64 F_1404FFC70_sub_1421C7630(u64, u64, u64, u64);
u64 F_1421C77DC_sub_1421C7630(u64, u64, u64, u64);
u64 F_14228FDA0_sub_1421C7630(u64, u64, u64, u64);
u64 F_142290B30_sub_1421C7630(u64, u64, u64, u64);
extern u8 g_rip_142919BB0;
u64 F_1403DF430_sub_1421C76F0(u64, u64, u64, u64);
u64 F_142193330_sub_1421C76F0(u64, u64, u64, u64);
u64 F_1404FDF10_sub_1421C852F(u64, u64, u64, u64);
u64 F_1421C5630_sub_1421C85F0(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_1421C88E0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421C88E0(u64, u64, u64, u64);
extern u8 g_rip_142919C21;
u64 F_1421C8850_sub_1421C88F4(u64, u64, u64, u64);
extern u8 g_rip_142919D10;
u64 F_1403DD640_sub_1421C95E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421CB7F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421CB7F0(u64, u64, u64, u64);
u64 F_14020A000_sub_1421CC7E0(u64, u64, u64, u64);
extern u8 g_rip_14291A424;
extern u8 g_rip_14291A430;
extern u8 g_rip_14291A440;
extern u8 g_rip_14291A450;
extern u8 g_rip_14291A468;
extern u8 g_rip_14291A480;
extern u8 g_rip_14291A498;
extern u8 g_rip_14291A4A8;
extern u8 g_rip_14291A4B8;
extern u8 g_rip_14291A4C0;
extern u8 g_rip_14291A4D0;
extern u8 g_rip_14291A4E0;
extern u8 g_rip_14291A4F0;
extern u8 g_rip_14291A504;
extern u8 g_rip_14291A510;
extern u8 g_rip_14291A520;
extern u8 g_rip_14291A538;
extern u8 g_rip_14291A548;
u64 F_1403DFC10_sub_1421CCE80(u64, u64, u64, u64);
u64 F_1403DFCA0_sub_1421CCE80(u64, u64, u64, u64);
extern u8 g_rip_14291A561;
u64 F_14020AD90_sub_1421CCF20(u64, u64, u64, u64);
extern u8 g_rip_14291A560;
u64 F_1404FEE30_sub_1421CCFF0(u64, u64, u64, u64);
extern u8 g_rip_1425F0FE4;
u64 F_1402AFD60_sub_1421CD300(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421CED90(u64, u64, u64, u64);
u64 F_14020A000_sub_1421CED90(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421CED90(u64, u64, u64, u64);
u64 F_1403658C0_sub_1421D21B7(u64, u64, u64, u64);
extern u8 g_rip_142883E3C;
u64 F_1404FEE30_sub_1421D238B(u64, u64, u64, u64);
extern u8 g_rip_1425EE618;
u64 F_1421D72C0_sub_1421D3260(u64, u64, u64, u64);
u64 F_140503B90_sub_1421D544D(u64, u64, u64, u64);
u64 F_1421D9D60_sub_1421D544D(u64, u64, u64, u64);
u64 F_140216BC0_sub_1421D5576(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421D5576(u64, u64, u64, u64);
u64 F_140500420_sub_1421D5576(u64, u64, u64, u64);
u64 F_1421DBB90_sub_1421D5576(u64, u64, u64, u64);
u64 F_140216BC0_sub_1421D5760(u64, u64, u64, u64);
u64 F_1421DC000_sub_1421D5760(u64, u64, u64, u64);
u64 F_1421D23F0_sub_1421D5B44(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421D6000(u64, u64, u64, u64);
u64 F_1421D2310_sub_1421D6000(u64, u64, u64, u64);
u64 F_140503B90_sub_1421D6380(u64, u64, u64, u64);
u64 F_1421D6489_sub_1421D6380(u64, u64, u64, u64);
u64 F_1421DACB0_sub_1421D6380(u64, u64, u64, u64);
extern u8 g_rip_1425EE650;
u64 F_140209C30_sub_1421D6A80(u64, u64, u64, u64);
u64 F_140209E60_sub_1421D6D90(u64, u64, u64, u64);
u64 F_14051D378_sub_1421D6D90(u64, u64, u64, u64);
extern u8 g_rip_142BDD958;
extern u8 g_rip_14291A840;
u64 F_1421D7065_sub_1421D7051(u64, u64, u64, u64);
u64 F_140287040_sub_1421D7450(u64, u64, u64, u64);
u64 F_1421D71D0_sub_1421D7450(u64, u64, u64, u64);
u64 F_140287040_sub_1421D7642(u64, u64, u64, u64);
u64 F_1421D71D0_sub_1421D7642(u64, u64, u64, u64);
u64 F_1421D8400_sub_1421D7642(u64, u64, u64, u64);
u64 F_1421D71D0_sub_1421D7930(u64, u64, u64, u64);
u64 F_1421D8830_sub_1421D7930(u64, u64, u64, u64);
extern u8 g_rip_142C4EC50;
extern u8 g_rip_142C4EC51;
u64 F_1421D8C38_sub_1421D8C15(u64, u64, u64, u64);
extern u8 g_rip_142BDD950;
u64 F_1401FFE10_sub_1421D8C30(u64, u64, u64, u64);
extern u8 g_rip_142BDD978;
u64 F_14020ACA0_sub_1421D8DE7(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421D97C1(u64, u64, u64, u64);
u64 F_1421D2310_sub_1421D97C1(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421D9B40(u64, u64, u64, u64);
u64 F_1421D2310_sub_1421D9B40(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421DA510(u64, u64, u64, u64);
u64 F_1421D2310_sub_1421DA510(u64, u64, u64, u64);
u64 F_1421DA7C0_sub_1421DA510(u64, u64, u64, u64);
u64 F_1404DEE90_sub_1421DAAC0(u64, u64, u64, u64);
u64 F_1421DA300_sub_1421DAC78(u64, u64, u64, u64);
u64 F_1421DA7C0_sub_1421DAC78(u64, u64, u64, u64);
u64 F_1402AFD60_sub_1421DAE47(u64, u64, u64, u64);
u64 F_1402AFD60_sub_1421DAE8A(u64, u64, u64, u64);
extern u8 g_rip_142883E30;
u64 F_1402AFD60_sub_1421DB350(u64, u64, u64, u64);
u64 F_1421DB470_sub_1421DB350(u64, u64, u64, u64);
u64 F_1421DBB90_sub_1421DBD10(u64, u64, u64, u64);
u64 F_1421D21E0_sub_1421DBE61(u64, u64, u64, u64);
u64 F_1421D21E0_sub_1421DBF90(u64, u64, u64, u64);
u64 F_1421D21E0_sub_1421DC171(u64, u64, u64, u64);
u64 F_140204500_sub_1421DC3D0(u64, u64, u64, u64);
u64 F_14050EF1C_sub_1421DC3D0(u64, u64, u64, u64);
u64 F_14051ACC8_sub_1421DC400(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421DD25E(u64, u64, u64, u64);
u64 F_1421D2310_sub_1421DD25E(u64, u64, u64, u64);
u64 F_1421D5530_sub_1421DD25E(u64, u64, u64, u64);
u64 F_1421DC3D0_sub_1421DD5C0(u64, u64, u64, u64);
u64 F_1421D23D0_sub_1421DD5F3(u64, u64, u64, u64);
u64 F_1421DD660_sub_1421DD900(u64, u64, u64, u64);
u64 F_1421DD98E_sub_1421DD900(u64, u64, u64, u64);
u64 F_1421DD9E0_sub_1421DD900(u64, u64, u64, u64);
extern u8 g_rip_14291ABB0;
u64 F_1421D2410_sub_1421DD9E6(u64, u64, u64, u64);
u64 F_1421DE330_sub_1421DE6A5(u64, u64, u64, u64);
u64 F_1421DF390_sub_1421DF1ED(u64, u64, u64, u64);
u64 F_1421DF850_sub_1421DF1ED(u64, u64, u64, u64);
u64 F_1421DEF80_sub_1421DF4C7(u64, u64, u64, u64);
u64 F_1421DE8C0_sub_1421DF5A6(u64, u64, u64, u64);
u64 F_1421DEEA0_sub_1421DF5A6(u64, u64, u64, u64);
extern u8 g_rip_142C4F070;
u64 F_14020AD90_sub_1421E0170(u64, u64, u64, u64);
u64 F_1421E02A2_sub_1421E0271(u64, u64, u64, u64);
u64 F_1421E1710_sub_1421E0B44(u64, u64, u64, u64);
u64 F_1421E1940_sub_1421E0B44(u64, u64, u64, u64);
u64 F_1421E2170_sub_1421E0B44(u64, u64, u64, u64);
u64 F_1421E2170_sub_1421E0FC9(u64, u64, u64, u64);
u64 F_1421E1710_sub_1421E11FB(u64, u64, u64, u64);
u64 F_1421E05B0_sub_1421E1286(u64, u64, u64, u64);
u64 F_1421E2170_sub_1421E1286(u64, u64, u64, u64);
extern u8 g_rip_142C4EDF0;
extern u8 g_rip_142C4EDF1;
u64 F_1421E29EF_sub_1421E28C9(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1421E28F5(u64, u64, u64, u64);
u64 F_1421E2C30_sub_1421E28F5(u64, u64, u64, u64);
u64 F_1421E3450_sub_1421E3600(u64, u64, u64, u64);
u64 F_1421E4090_sub_1421E4050(u64, u64, u64, u64);
u64 F_1401FE710_sub_1421E44E0(u64, u64, u64, u64);
u64 F_1421D2310_sub_1421E4893(u64, u64, u64, u64);
u64 F_1421E48E9_sub_1421E4893(u64, u64, u64, u64);
extern u8 g_rip_14291ABD8;
u64 F_140210370_sub_1421E4F40(u64, u64, u64, u64);
u64 F_141DB88D0_sub_1421E4F40(u64, u64, u64, u64);
u64 F_1421E6340_sub_1421E4F40(u64, u64, u64, u64);
extern u8 g_rip_14291AE38;
u64 F_140210370_sub_1421E4FC0(u64, u64, u64, u64);
u64 F_141DB88D0_sub_1421E4FC0(u64, u64, u64, u64);
u64 F_140209E60_sub_1421E5440(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421E5440(u64, u64, u64, u64);
u64 F_14220DC20_sub_1421E5440(u64, u64, u64, u64);
u64 F_14220F380_sub_1421E5440(u64, u64, u64, u64);
u64 F_140209E60_sub_1421E5670(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421E5670(u64, u64, u64, u64);
u64 F_14220DC20_sub_1421E5670(u64, u64, u64, u64);
u64 F_14220F380_sub_1421E5670(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1421E5DC0(u64, u64, u64, u64);
u64 F_1403CC660_sub_1421E5EA5(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1421E5EA5(u64, u64, u64, u64);
u64 F_1403CC540_sub_1421E6869(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1421E6869(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E6A39(u64, u64, u64, u64);
u64 F_1403D1210_sub_1421E7FA0(u64, u64, u64, u64);
u64 F_1403D1860_sub_1421E7FA0(u64, u64, u64, u64);
u64 F_141D9B6A0_sub_1421E81E0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E8AE0(u64, u64, u64, u64);
u64 F_140210370_sub_1421E8C60(u64, u64, u64, u64);
u64 F_141DB88D0_sub_1421E8C60(u64, u64, u64, u64);
u64 F_1421E8920_sub_1421E8C60(u64, u64, u64, u64);
u64 F_142223AE0_sub_1421E8C60(u64, u64, u64, u64);
u64 F_142248F80_sub_1421E8C60(u64, u64, u64, u64);
u64 F_1421E8920_sub_1421E8CC0(u64, u64, u64, u64);
u64 F_142223AE0_sub_1421E8CC0(u64, u64, u64, u64);
u64 F_142248FB0_sub_1421E8CC0(u64, u64, u64, u64);
u64 F_142248EF0_sub_1421E8D3D(u64, u64, u64, u64);
extern u8 g_rip_1427DED00;
extern u8 g_rip_14291AF54;
extern u8 g_rip_14291AF58;
extern u8 g_rip_14291AF78;
extern u8 g_rip_14291AF98;
extern u8 g_rip_14291AFA8;
extern u8 g_rip_14291AFB0;
extern u8 g_rip_14291AFC1;
u64 F_1401FE710_sub_1421E9000(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E9000(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421E9000(u64, u64, u64, u64);
u64 F_1403CC540_sub_1421E9000(u64, u64, u64, u64);
u64 F_1403CC670_sub_1421E9000(u64, u64, u64, u64);
u64 F_1403CC730_sub_1421E9000(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1421E9000(u64, u64, u64, u64);
u64 F_1421E8920_sub_1421E9000(u64, u64, u64, u64);
u64 F_1421FE010_sub_1421E9000(u64, u64, u64, u64);
u64 F_14220A7A0_sub_1421E9000(u64, u64, u64, u64);
u64 F_14220ED30_sub_1421E9000(u64, u64, u64, u64);
u64 F_142211C60_sub_1421E9000(u64, u64, u64, u64);
u64 F_142211C60_sub_1421E93B8(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421E9FB0(u64, u64, u64, u64);
u64 F_14220D120_sub_1421E9FB0(u64, u64, u64, u64);
u64 F_142234FD0_sub_1421E9FB0(u64, u64, u64, u64);
u64 F_1421EA700_sub_1421EA470(u64, u64, u64, u64);
u64 F_1401FFE10_sub_1421EA850(u64, u64, u64, u64);
u64 F_1401FE710_sub_1421EB7B0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_1421EBF91(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1421EBF91(u64, u64, u64, u64);
extern u8 g_rip_142C4F8E0;
u64 F_14020AD90_sub_1421ECA60(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421ECB02(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421ECCA0(u64, u64, u64, u64);
u64 F_1421ECB80_sub_1421ECCB2(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421ECCBE(u64, u64, u64, u64);
u64 F_1421EBC00_sub_1421ECCBE(u64, u64, u64, u64);
u64 F_1421ECB80_sub_1421ECCBE(u64, u64, u64, u64);
u64 F_1403CC700_sub_1421ECD42(u64, u64, u64, u64);
extern u8 g_rip_14291B6E8;
u64 F_1421EC9C0_sub_1421ECD95(u64, u64, u64, u64);
extern u8 g_rip_142C4FB90;
u64 F_14020AD90_sub_1421ECF95(u64, u64, u64, u64);
u64 F_1421ECB20_sub_1421ECFD3(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421ED051(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421ED100(u64, u64, u64, u64);
u64 F_140209E60_sub_1421ED130(u64, u64, u64, u64);
u64 F_1403CC660_sub_1421ED130(u64, u64, u64, u64);
u64 F_142254160_sub_1421ED130(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1421ED560(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421ED5D0(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1421EDE65(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421EDFA4(u64, u64, u64, u64);
u64 F_1421ED700_sub_1421EDFA4(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421EE021(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421EFB95(u64, u64, u64, u64);
u64 F_1401FE710_sub_1421F0060(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1421F0060(u64, u64, u64, u64);
u64 F_1421EFF70_sub_1421F0060(u64, u64, u64, u64);
u64 F_142209BB0_sub_1421F0060(u64, u64, u64, u64);
u64 F_1421F5763_sub_1421F56C1(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421F6ADC(u64, u64, u64, u64);
u64 F_1422351B0_sub_1421F6ADC(u64, u64, u64, u64);
u64 F_14223A860_sub_1421F6ADC(u64, u64, u64, u64);
u64 F_1BC1DB1DB_sub_1421F6ADC(u64, u64, u64, u64);
extern u8 g_rip_14291C510;
extern u8 g_rip_14291C520;
u64 F_1401FE710_sub_1421F702C(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421F702C(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421F702C(u64, u64, u64, u64);
extern u8 g_rip_14291C530;
u64 F_14225B760_sub_1421F7250(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421F72AB(u64, u64, u64, u64);
u64 F_1401FE710_sub_1421F8DBE(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421F8DBE(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421F8DBE(u64, u64, u64, u64);
extern u8 g_rip_14291BA80;
u64 F_1401FE710_sub_1421F9E62(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421F9E62(u64, u64, u64, u64);
u64 F_1421FA1A0_sub_1421F9E62(u64, u64, u64, u64);
u64 F_1421FEEC0_sub_1421F9E62(u64, u64, u64, u64);
u64 F_14225B800_sub_1421F9E62(u64, u64, u64, u64);
extern u8 g_rip_14291BAA8;
extern u8 g_rip_1425E1618;
u64 F_1401FFE90_sub_1421FC890(u64, u64, u64, u64);
u64 F_14027CD60_sub_1421FC890(u64, u64, u64, u64);
extern u8 g_rip_142C4FB08;
u64 F_14020AD90_sub_1421FD362(u64, u64, u64, u64);
u64 F_1421FD39A_sub_1421FD362(u64, u64, u64, u64);
u64 F_1421EB3B0_sub_1421FD920(u64, u64, u64, u64);
u64 F_1403CD160_sub_1421FE720(u64, u64, u64, u64);
u64 F_1421FEAF0_sub_1421FE720(u64, u64, u64, u64);
u64 F_14220A050_sub_1421FE720(u64, u64, u64, u64);
extern u8 g_rip_14291B700;
u64 F_1421FF2FA_sub_1421FF292(u64, u64, u64, u64);
extern u8 g_rip_14291B708;
u64 F_1407090B0_sub_1421FF8F0(u64, u64, u64, u64);

u64 sub_1421C02AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xfeULL)));
    zf = ((u8)((((u8)(rax)) + (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(*(u16*)(rbx + 0x158));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx + 0x150));
    rax = F_1404FEE30_sub_1421C02AC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x158));
    return rax;
}

u64 sub_1421C03C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1429186E8));
    *(u16*)(rcx + 8) = (u16)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0xb0) = (u16)(rdx);
    return rax;
}

u64 sub_1421C0480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1421C04E0_sub_1421C0480(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421C0780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C07AF;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C07AF;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C07AF;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421C07AF:;
    rcx = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421C0A2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_1421C0A2B(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x150) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C0A4F;
    rax = F_14020A000_sub_1421C0A2B(rcx, rdx, r8, r9);
    L_1421C0A4F:;
    rax = (u64)((u64)(&g_rip_1426A4070));
    return rax;
}

u64 sub_1421C0BC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1432F7820));
    return rax;
}

u64 sub_1421C0C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x308) = (u16)((u32)(rdi));
    r15 = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(0x38ULL);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rbp + 0x200);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp + 0x218);
    xmm[0] = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1421C0D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    r15 = (u64)(*(u16*)(rsp + 0x308));
    return rax;
}

u64 sub_1421C0DC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xc058d48904d8d48));
    rsi = (u64)(u32)(*(u16*)(rbp));
    *(u16*)(rbp - 0x50) = (u16)(r12);
    r8 = (u64)(u32)(0xcaULL);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    return rax;
}

u64 sub_1421C0F34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 1) = (u16)(((*(u16*)(rax + 1)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax + 1)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 1)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421C0F85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(rsi + 2);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    goto L_1421C0FC4;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x90));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    rdx = (u64)(rdi);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rbp = (u64)(u32)(8ULL);
    rax = F_1421C1020_sub_1421C0F85(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_1421C0FC4:;
    r15 = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1421C0FE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_1421C1182(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax - 0x75)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(rdx);
    r15 = (u64)(*(u16*)(rbp + 0x80));
    r12 = (u64)(*(u16*)(rbp + 0x78));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(r10);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C11C4;
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C11BF;
    L_1421C11B0:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(r10 + 8))) { *(u16*)(r10 + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(r10 + 8)); zf = 0; }
    if (zf) goto L_1421C11C4;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C11B0;
    L_1421C11BF:;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    L_1421C11C4:;
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x68) = (u16)((u16)(r14));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_1421C04E0_sub_1421C1182(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x50) = (u16)(r14);
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rbp - 0x48) = (u16)(r14);
    *(u16*)(rbp - 0x40) = (u16)(r14);
    *(u16*)(rbp - 0x38) = (u16)(r14);
    *(u16*)(rbp - 0x10) = (u16)(r14);
    *(u16*)(rbp - 8) = (u16)(r14);
    *(u16*)(rbp) = (u16)(r14);
    rax = F_1421C2480_sub_1421C1182(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1421BD430_sub_1421C1182(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C1274;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C1274;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421C1274;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421C1274:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1421C1530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x10);
    rsp = (u64)(((rsp) - (0x110ULL)));
    zf = ((u64)(rsp) == (u64)(0x110ULL)); cf = ((u64)(rsp) < (u64)(0x110ULL)); sf = ((u64)(((rsp) - (0x110ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rsi = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    return rax;
}

u64 sub_1421C1F72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142919871));
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_1421C1F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1421C2880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xab0) = (u16)(rax);
    rcx = (u64)(rbp + 0xaa0);
    rax = (u64)((u64)(&g_rip_1429198E0));
    *(u16*)(rbp + 0xac0) = (u16)(rsi);
    r8 = (u64)(u32)(0x60ULL);
    *(u16*)(rbp + 0xad0) = (u16)(rax);
    *(u16*)(rbp + 0xac8) = (u16)(4ULL);
    return rax;
}

u64 sub_1421C2DC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rsi)) - (cf ? 1 : 0)));
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(4ULL);
    rax = (u64)((u64)(&g_rip_142919A60));
    return rax;
}

u64 sub_1421C33B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421C37F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(rsi);
    rbp = (u64)(rax);
    rax = F_1421C45B0_sub_1421C37F4(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(r12);
    rcx = (u64)(((rcx) - (r15)));
    zf = ((u64)(rcx) == (u64)(r15)); cf = ((u64)(rcx) < (u64)(r15)); sf = ((u64)(((rcx) - (r15))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (r14)));
    zf = ((u64)(rdx) == (u64)(r14)); cf = ((u64)(rdx) < (u64)(r14)); sf = ((u64)(((rdx) - (r14))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(r12);
    r15 = (u64)(r12);
    rsi = (u64)(rax);
    rax = F_1421C45B0_sub_1421C37F4(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1421C45B0_sub_1421C37F4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    rbx = (u64)(r12);
    rbp = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rcx);
    rsi = (u64)(rbp);
    *(u16*)(r12) = (u16)(rbp);
    return rax;
}

u64 sub_1421C3ADC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0xe8);
    return rax;
}

u64 sub_1421C3B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp + 0x60);
    r13 = (u64)(*(u16*)(rdx));
    rcx = (u64)(rbp - 0x38);
    *(u16*)(rbp + 0xa0) = (u16)(xmm[0]);
    r9 = (u64)(u32)((u8)(rbx));
    *(u16*)(rbp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rsi = (u64)(rdi);
    *(u16*)(rbp - 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x48) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(rbp + 0x80);
    return rax;
}

u64 sub_1421C4873(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142179350_sub_1421C4873(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C488C;
    xmm[0] = (u64)(*(u16*)(r14));
    *(u16*)(rbp + 0xf) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x10));
    goto L_1421C48B8;
    L_1421C488C:;
    rcx = (u64)(*(u16*)(rbp + 0x6f));
    rdx = (u64)(r15);
    rax = F_142179350_sub_1421C4873(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C48AB;
    xmm[0] = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbp + 0xf) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    goto L_1421C48B8;
    L_1421C48AB:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x79));
    *(u16*)(rbp + 0xf) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x69));
    L_1421C48B8:;
    rax = (u64)(*(u16*)(rbp + 0x1f));
    rdx = (u64)(r13);
    rcx = (u64)(*(u16*)(rbp + 0x77));
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    *(u16*)(rbp - 0x71) = (u16)(rdx);
    r8 = (u64)(rax + r13);
    *(u16*)(rbp - 0x69) = (u16)(rcx);
    rax = (u64)(r13*2);
    *(u16*)(rbp + 0x67) = (u16)(xmm[0]);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x29) = (u16)(rdi);
    r14 = (u64)(r8 + r8*2);
    *(u16*)(rbp - 0x21) = (u16)(r8);
    *(u16*)(rbp - 0x79) = (u16)(rdi);
    r14 = (u64)(((r14) << (3ULL)));
    zf = ((u64)(((r14) << (3ULL))) == 0); sf = ((u64)(((r14) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rdi + rax*8);
    rax = (u64)(rdx + rdx*2);
    rdx = (u64)(r15);
    r13 = (u64)(rdi + rax*8);
    rcx = (u64)(r13);
    rax = F_142179350_sub_1421C4873(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C4945;
    rcx = (u64)(r15);
    rax = F_142179350_sub_1421C4873(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C497E;
    rdx = (u64)(rdi);
    rcx = (u64)(r13);
    rax = F_142179350_sub_1421C4873(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C4951;
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x19));
    goto L_1421C498B;
    L_1421C4945:;
    rcx = (u64)(r13);
    rax = F_142179350_sub_1421C4873(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C4960;
    L_1421C4951:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x79));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x69));
    goto L_1421C498B;
    L_1421C4960:;
    rdx = (u64)(rdi);
    rcx = (u64)(r15);
    rax = F_142179350_sub_1421C4873(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C497E;
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x19));
    goto L_1421C498B;
    L_1421C497E:;
    xmm[0] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 7));
    L_1421C498B:;
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(r12);
    rcx = (u64)(((rcx) - (*(u16*)(rbp + 0x1f))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp + 0x1f))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp + 0x1f))); sf = ((u64)(((rcx) - (*(u16*)(rbp + 0x1f)))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x10));
    r12 = (u64)(((r12) - (*(u16*)(rbp - 0x59))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rbp - 0x59))); cf = ((u64)(r12) < (u64)(*(u16*)(rbp - 0x59))); sf = ((u64)(((r12) - (*(u16*)(rbp - 0x59)))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x19) = (u16)(rax);
    *(u16*)(rbp + 7) = (u16)(rax);
    return rax;
}

u64 sub_1421C4F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + rdi*8 - 8));
    rcx = (u64)(*(u16*)(rbx + rdi*8));
    rax = F_142179350_sub_1421C4F90(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi - 1);
    if (zf) { rcx = (u64)(rdi); }
    rax = (u64)(*(u16*)(rbx + rcx*8));
    rdi = (u64)(rcx*2 + 2);
    *(u16*)(rbx + rsi*8) = (u16)(rax);
    return rax;
}

u64 sub_1421C57A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x5cULL)));
    zf = ((u8)((((u8)(rax)) & (0x5cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x5cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 - 1);
    *(u16*)(rbp - 0x68) = (u16)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(r8));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)(*(u16*)(rbx + 0x40));
    r12 = (u64)(u32)((u32)(rax));
    *(u16*)(rbp - 0x5c) = (u16)((u32)(r8));
    r12 = (u64)(u32)(((i32)((u32)(r12)) * (i32)((u32)(r9))));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rsi = (u64)(u32)(r12 + rax*8);
    *(u16*)(rbp + 0x368) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_1421C5897(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142919AB0));
    rdx = (u64)(u32)(rax + 0xb);
    return rax;
}

u64 sub_1421C58B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rbp + 0x368));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rsi = (u64)(rax);
    rax = F_1404FF610_sub_1421C58B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r12));
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    L_1421C58E0:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(r14 + 1);
    r15 = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(r14 - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C58E0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x50));
    r8 = (u64)((u64)(&g_rip_142919AB0));
    return rax;
}

u64 sub_1421C643B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C6472;
    rcx = (u64)(rsi);
    rdi = (u64)(((rdi) - (rsi)));
    zf = ((u64)(rdi) == (u64)(rsi)); cf = ((u64)(rdi) < (u64)(rsi)); sf = ((u64)(((rdi) - (rsi))) >> (63)) & 1; of = 0;
    L_1421C6450:;
    *(u16*)(rbx + rax*4) = (u16)((u32)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    xmm[0] = (u64)(*(u16*)(rdi + rcx + 0x10));
    xmm[1] = (u64)(*(u16*)(rdi + rcx));
    rcx = (u64)(rcx + 0x18);
    *(u16*)(rcx - 0x18) = (u16)(xmm[1]);
    *(u16*)(rcx - 8) = (u16)(xmm[0]);
    { u64 _a = (u64)(rax), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421C6450;
    L_1421C6472:;
    r9 = (u64)(u32)(*(u8*)(rsp + 0x100));
    rax = (u64)(r13*2);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    rcx = (u64)(rsp + 0x60);
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0xb0) = (u16)(xmm[1]);
    rdi = (u64)(rax*8);
    *(u16*)(rsp + 0x80) = (u16)(rsi);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    *(u16*)(rsp + 0x88) = (u16)(0ULL);
    rax = (u64)((long long)rax * (long long)(rdi)); rdx = 0;
    *(u16*)(rsp + 0x90) = (u16)(rbx);
    xmm[1] = (u64)(*(u16*)(rsp + 0x90));
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rdx);
    return rax;
}

u64 sub_1421C64F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0xfc28b4cULL);
    *(u8*)(rsp + 0x60) = (u8)(((*(u8*)(rsp + 0x60)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(rsp + 0xa0);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rax = F_1421C3AC0_sub_1421C64F6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421C6FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u8*)(r8));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1421C7630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x38));
    r8 = (u64)(rbp + 0x220);
    *(u16*)(rbp + 0x220) = (u16)(rax);
    rdx = (u64)(r12);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    r13 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C76DA;
    rcx = (u64)(u32)(*(u16*)(r14 + 0x38));
    { u16 _a = (u16)(*(u16*)(rbp + 0x220)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421C76DA;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0188)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(r14 + 0x2c));
    rcx = (u64)(rbp + 0x180);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x38));
    rsi = (u64)(u32)((u32)(rdi));
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)((u32)(r15))));
    rsi = (u64)(((rsi) + (*(u16*)(r14 + 0x58))));
    zf = ((u64)(((rsi) + (*(u16*)(r14 + 0x58)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(r14 + 0x58)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140364670_sub_1421C7630(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp + 0x180);
    rdx = (u64)(r12);
    rax = F_142290B30_sub_1421C7630(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp + 0x180);
    rax = F_14228FDA0_sub_1421C7630(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    rax = F_1404FEE30_sub_1421C7630(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rsi);
    rax = F_1404FFC70_sub_1421C7630(rcx, rdx, r8, r9);
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x10ULL)));
    zf = ((u32)((((u32)(rax)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1421C77DC_sub_1421C7630(rcx, rdx, r8, r9);
    L_1421C76DA:;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rdx = (u64)(rbp + 0x238);
    *(u16*)(rbp + 0x238) = (u16)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_1421C76F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142193330_sub_1421C76F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_142919BB0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142919AB0));
    rcx = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142919B28));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x68) = (u16)(4ULL);
    r8 = (u64)(u32)(0x1fbULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_1403DF430_sub_1421C76F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1421C7BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421C852F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421C8548;
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rdx = (u64)(rdx*8 + 8);
    rax = F_1404FDF10_sub_1421C852F(rcx, rdx, r8, r9);
    L_1421C8548:;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1421C85F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rcx + 0x33) = (u16)(((*(u16*)(rcx + 0x33)) - ((u32)(rbx)) - (cf ? 1 : 0)));
    *(u8*)(rbx + rcx*4 + 0x74) = (u8)((*(u8*)(rbx + rcx*4 + 0x74)) - 1); zf = ((u8)(*(u8*)(rbx + rcx*4 + 0x74)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 8);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1421C5630_sub_1421C85F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421C88E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DF430_sub_1421C88E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDAB0_sub_1421C88E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421C88F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48fe2151ULL);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(rbx);
    return F_1421C8850_sub_1421C88F4(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142919C21));
    rax = (u64)(u32)(0x44ULL);
    L_1421C8920:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421C8920;
    return rax;
}

u64 sub_1421C8990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142919D10));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142919C20));
    return rax;
}

u64 sub_1421C8AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1421C8C7E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rdx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    return rax;
}

u64 sub_1421C95E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp + 0xc90);
    *(u8*)(rbp + 0xe10) = (u8)(1ULL);
    rax = F_1403DD640_sub_1421C95E0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1421C9602(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1421C9604;
    L_1421C9604:;
    *(u16*)(rbp + 0x810) = (u16)(rcx);
    *(u16*)(rbp + 0x818) = (u16)(rax);
    return rax;
}

u64 sub_1421CB7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421CB816;
    rcx = (u64)(*(u16*)(rbx + 0xe0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421CB7F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xf0));
    L_1421CB816:;
    r9 = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xe0) = (u16)(r13);
    rcx = (u64)(*(u16*)(rbp + 0x218));
    *(u16*)(rbx + 0xf0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CB870;
    r8 = (u64)(rcx);
    rcx = (u64)(r13);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0xe8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421CB861;
    rdx = (u64)(rax + r13);
    rax = F_1404FEE30_sub_1421CB7F0(rcx, rdx, r8, r9);
    goto L_1421CB869;
    L_1421CB861:;
    rdx = (u64)(r9);
    rax = F_1404FEE30_sub_1421CB7F0(rcx, rdx, r8, r9);
    L_1421CB869:;
    rcx = (u64)(*(u16*)(rbp + 0x218));
    L_1421CB870:;
    rax = (u64)(*(u16*)(rbx + 0xe0));
    return rax;
}

u64 sub_1421CC790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp);
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x80));
    *(u16*)(rbp + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x70));
    *(u16*)(rbp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x60));
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rbp) = (u16)(3ULL);
    return rax;
}

u64 sub_1421CC7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421CC7EC;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    xmm[1] = (u64)(*(u16*)(rbp - 0x10));
    goto L_1421CC7F6;
    L_1421CC7EC:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    L_1421CC7F6:;
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CC80A;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_1421CC7E0(rcx, rdx, r8, r9);
    L_1421CC80A:;
    r14 = (u64)(*(u16*)(rsp + 0x188));
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x180));
    rsi = (u64)(*(u16*)(rsp + 0x190));
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(6ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rax = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_1421CC92E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_14291A424));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A430));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A440));
    return rax;
}

u64 sub_1421CC950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_14291A450));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A468));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A480));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A498));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A4A8));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A4B8));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A4C0));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A4D0));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A4E0));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A4F0));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A504));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A510));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A520));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A538));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14291A548));
    return rax;
}

u64 sub_1421CCA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1421CCC15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) & ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) & ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1421CCE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rbx = (u64)(0xffffffffffffffffULL);
    L_1421CCE90:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421CCE90;
    *(u16*)(rcx + 0x20) = (u16)(0ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CCEE3;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1403DFCA0_sub_1421CCE80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CCEE3;
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)((u64)(long long)(-0x31LL)); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CCEE3;
    { u64 _a = (u64)(rax), _b = (u64)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421CCEE3;
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1403DFC10_sub_1421CCE80(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    L_1421CCEE3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u16*)(rsi + 0x1fc7ea51) = (u16)(((*(u16*)(rsi + 0x1fc7ea51)) + (0x41565540ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x1fc7ea51)) + (0x41565540ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x1fc7ea51)) + (0x41565540ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1e0);
    rsp = (u64)(((rsp) - (0x2e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2e0ULL)); cf = ((u64)(rsp) < (u64)(0x2e0ULL)); sf = ((u64)(((rsp) - (0x2e0ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(*(u16*)(rcx + 8));
    r15 = (u64)(r8);
    return rax;
}

u64 sub_1421CCF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    r14 = (u64)(rcx);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CCF88;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x10) = (u16)(xmm[0]);
    *(u16*)(r8 + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421CCF59;
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(r12 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_1421CCF20(rcx, rdx, r8, r9);
    L_1421CCF59:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421CCF76;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421CCF20(rcx, rdx, r8, r9);
    L_1421CCF76:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x2e0ULL)));
    zf = ((u64)(((rsp) + (0x2e0ULL))) == 0); sf = ((u64)(((rsp) + (0x2e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421CCF88:;
    *(u16*)(rsp + 0x310) = (u16)(rbx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x318) = (u16)(rdi);
    rax = (u64)(u32)(0x44ULL);
    rdi = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)((u64)(&g_rip_14291A561));
    return rax;
}

u64 sub_1421CCFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421CCFC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CCFC0;
    r8 = (u64)((u64)(&g_rip_14291A560));
    *(u16*)(rsp + 0x20) = (u16)(0x28ULL);
    return rax;
}

u64 sub_1421CCFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FEE30_sub_1421CCFF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + rdi - 1));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421CD012;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421CD012;
    *(u8*)(rbx + rdi) = (u8)(0x2fULL);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    L_1421CD012:;
    rdx = (u64)(*(u16*)(r14));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x320) = (u16)(r13);
    r8 = (u64)(r12);
    return rax;
}

u64 sub_1421CD300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    L_1421CD306:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421CD306;
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_1421CD300(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1402AFD60_sub_1421CD300(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CD377;
    rcx = (u64)(*(u16*)(rdx + rbx + 8));
    r8 = (u64)(u32)(6ULL);
    rdx = (u64)((u64)(&g_rip_1425F0FE4));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421CD37E;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(rbx);
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421CD377:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    L_1421CD37E:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x1dc460dbb3c87a5a) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1421CE375(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_1421CED90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CEDB1;
    rdx = (u64)(r12);
    rcx = (u64)(rax + 3);
    L_1421CEDA1:;
    *(u16*)(rcx - 3) = (u16)((u32)(r8));
    rcx = (u64)(rcx + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421CEDA1;
    goto L_1421CEDB4;
    L_1421CEDB1:;
    rax = (u64)(r8);
    L_1421CEDB4:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CEDC8;
    rax = F_14020A000_sub_1421CED90(rcx, rdx, r8, r9);
    L_1421CEDC8:;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rax = (u64)(u32)(0x811c9dc5ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1421CEE25;
    L_1421CEDE0:;
    r14 = (u64)(u32)((((u32)(r14)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r14)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r14)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(r15 + 1);
    rax = (u64)(u32)(((i32)((u32)(r14)) * (i32)(0x1000193ULL)));
    r14 = (u64)(u32)(*(u8*)(r15 - 1));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421CEDE0;
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(0x1d1ULL);
    r8 = (u64)((u64)(&g_rip_14291A660));
    rdx = (u64)(u32)(r14 + 0xb);
    rax = F_140209CE0_sub_1421CED90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x68));
    *(u16*)(rbp - 0x68) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CEE25;
    rax = F_14020A000_sub_1421CED90(rcx, rdx, r8, r9);
    L_1421CEE25:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x60)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r14 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(*(u16*)(rsi + 0x70));
    r15 = (u64)(rsp + 0x58);
    if ((!cf && !zf)) { r14 = (u64)(*(u16*)(rsp + 0x50)); }
    { u16 _a = (u16)(*(u16*)(rbp - 0x5e)), _b = (u16)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(r14);
    rdx = (u64)(*(u16*)(rbp - 0x48));
    if ((!cf && !zf)) { r15 = (u64)(*(u16*)(rbp - 0x68)); }
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1421CED90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x70));
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421CEE73;
    { u8 _a = (u8)(*(u8*)(r14 + rcx*4 - 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421CEE73;
    *(u8*)(r14 + rcx*4 - 1) = (u8)(1ULL);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x70));
    L_1421CEE73:;
    r8 = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)(*(u16*)(rbp + 0xa8));
    rax = (u64)(u32)((u16)(rcx));
    r8 = (u64)(r8*4);
    r8 = (u64)(((r8) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + rax*4);
    rax = F_1404FEE30_sub_1421CED90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x70));
    { u64 _a = (u64)(rcx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421CEEB1;
    L_1421CEEA0:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x72));
    *(u16*)(r14 + rcx*4) = (u16)(((*(u16*)(r14 + rcx*4)) + ((u16)(rax))));
    zf = ((u16)(((*(u16*)(r14 + rcx*4)) + ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(r14 + rcx*4)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421CEEA0;
    L_1421CEEB1:;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x72));
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(rbp - 0x38));
    rax = F_1404FEE30_sub_1421CED90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x72));
    r8 = (u64)(u32)(*(u16*)(r13 + 0x72));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbp - 0x30));
    rax = F_1404FEE30_sub_1421CED90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x90));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x150));
    return rax;
}

u64 sub_1421D0280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)(rcx + 3);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421D0290:;
    *(u16*)(rax - 3) = (u16)((u32)(r8));
    rax = (u64)(rax + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421D0290;
    *(u16*)(rcx + 0x20) = (u16)(r8);
    *(u16*)(rcx + 0x68) = (u16)(r8);
    *(u16*)(rcx + 0x70) = (u16)((u32)(r8));
    xmm[0] = (u64)(*(u16*)(&g_rip_14291A6E8));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(&g_rip_14291A6F0));
    *(u8*)(rcx + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(9ULL);
    return rax;
}

u64 sub_1421D05E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_1421D1302(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx - 3) = (u16)((u32)(rdi));
    rcx = (u64)(rcx + 4);
    return rax;
}

u64 sub_1421D21B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_1403658C0_sub_1421D21B7(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_1421D21C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142883E3C));
    return rax;
}

u64 sub_1421D21E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(rcx);
    r10 = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(r9);
    return rax;
}

u64 sub_1421D238B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1404FEE30_sub_1421D238B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_1421D24DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D24F9;
    L_1421D24E0:;
    rax = (u64)(u32)((u8)(rax));
    rdx = (u64)(rdx + 1);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D24E0;
    L_1421D24F9:;
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u32)(r8));
    return rax;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421D26E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1421D2D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(((r9) + (r10)));
    zf = ((u64)(((r9) + (r10))) == 0); sf = ((u64)(((r9) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(r11 + 0x14);
    r10 = (u64)(((r10) + (r9)));
    zf = ((u64)(((r10) + (r9))) == 0); sf = ((u64)(((r10) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421D2DA0;
    L_1421D2D90:;
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421D2DA9;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D2D90;
    L_1421D2DA0:;
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_1421D2DA9:;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rbx)));
    rax = (u64)((long long)(short)(*(u16*)(rcx + rdx*4)));
    rdx = (u64)(rcx + rdx*4);
    rcx = (u64)(u32)(*(u16*)(rax + rdx));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1421D2F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x49ULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)(rbx + 0x14);
    r9 = (u64)(u32)(*(u16*)(r11 + 0x10));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (r10)));
    zf = ((u64)(((r9) + (r10))) == 0); sf = ((u64)(((r9) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(r11 + 0x14);
    r10 = (u64)(((r10) + (r9)));
    zf = ((u64)(((r10) + (r9))) == 0); sf = ((u64)(((r10) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421D2F40;
    L_1421D2F30:;
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421D2F49;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D2F30;
    L_1421D2F40:;
    rax = (u64)(r8);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_1421D2F49:;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rbx)));
    rax = (u64)(rcx + rdx*4);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + rdx*4)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421D3260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx + 0x38))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0x38)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0x38)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u8*)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421D328D;
    rcx = (u64)(rbx);
    rax = F_1421D72C0_sub_1421D3260(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x28));
    r13 = (r13 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rsi = (u64)(u32)(*(u8*)(rdx));
    goto L_1421D3290;
    L_1421D328D:;
    r13 = (r13 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421D3290:;
    xmm[8] = (u64)(*(u16*)(&g_rip_1425EE618));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(r13));
    rdi = (u64)(u32)((u32)(r15));
    *(u8*)(rsp + 0xc8) = (u8)((u8)(rdi));
    return rax;
}

u64 sub_1421D5000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x30) = (u16)(((*(u16*)(rcx + 0x30)) + ((u64)(long long)(-0x10LL))));
    zf = ((u16)(((*(u16*)(rcx + 0x30)) + ((u64)(long long)(-0x10LL)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x30)) + ((u64)(long long)(-0x10LL)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x30));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1421D544D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(r9);
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_140503B90_sub_1421D544D(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1421D9D60_sub_1421D544D(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1421D5560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x48f4aa70)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    return rax;
}

u64 sub_1421D5576(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)((long long)(short)(*(u16*)(r8 + 0x2c)));
    rax = (u64)(r8 + 0x2c);
    r10 = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)(r9 + 1);
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r10 + rdx);
    rdi = (u64)((long long)(short)(*(u16*)(r12 + 4)));
    rax = (u64)(r12 + 4);
    rdi = (u64)(((rdi) - (r10)));
    zf = ((u64)(rdi) == (u64)(r10)); cf = ((u64)(rdi) < (u64)(r10)); sf = ((u64)(((rdi) - (r10))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)((u32)(r9));
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rax = (u64)(u32)(*(u16*)(r12));
    r15 = (u64)(rcx);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1421D55F7;
    L_1421D55C0:;
    r8 = (u64)(u32)(*(u16*)(r14 + 0x20));
    rcx = (u64)(rsp + 0x20);
    rbx = (u64)(u32)((u32)(r8));
    rdx = (u64)(r15);
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)((u32)(rbp))));
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140500420_sub_1421D5576(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(rbx);
    rax = F_1421DBB90_sub_1421D5576(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r12));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1421D55C0;
    r10 = (u64)(*(u16*)(r15));
    L_1421D55F7:;
    rcx = (u64)(u32)(*(u16*)(r14 + 0x20));
    rdx = (u64)(u32)(r13 + 1);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r13))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r13))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(rax)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(rax - 1);
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(rcx))));
    rdx = (u64)(((rdx) + (r10)));
    zf = ((u64)(((rdx) + (r10))) == 0); sf = ((u64)(((rdx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r13))));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1421D5576(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(r12));
    rcx = (u64)(rsp + 0x70);
    rdx = (u64)(r15);
    rax = F_140216BC0_sub_1421D5576(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_1421D5760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    r12 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rdx + 8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)((long long)(short)(*(u16*)(r9 + 0x2c)));
    rbx = (u64)(r9);
    r14 = (u64)(*(u16*)(rsp + 0xb8));
    rbp = (u64)(r8);
    r13 = (u64)(u32)(*(u16*)(rax + r8));
    rcx = (u64)(r14);
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0xa8) = (u16)(rcx);
    rdx = (u64)(r12);
    if ((cf || zf)) { rsi = (u64)(rcx); }
    rcx = (u64)(r9 + 0x2c);
    r15 = (u64)(((r15) + (rcx)));
    zf = ((u64)(((r15) + (rcx))) == 0); sf = ((u64)(((r15) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rsp + 0x98);
    rax = F_140216BC0_sub_1421D5760(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(r13 + 1);
    r9 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rsp + 0x98);
    rax = F_1421DC000_sub_1421D5760(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12));
    rax = (u64)(rbp + 4);
    rbx = (u64)(u32)(*(u16*)(rsp + 0xb0));
    return rax;
}

u64 sub_1421D5B44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1421D23F0_sub_1421D5B44(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x68));
    rax = (u64)(rbp + 0x10);
    r8 = (u64)(*(u16*)(rbp + 0x60));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1421D6000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x20));
    rbx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rsi))));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)((u32)(rbp))));
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x20));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(xmm[0]);
    r12 = (u64)(r8 + r13);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421D6043;
    rdx = (u64)(r12);
    rcx = (u64)(rsp + 0x30);
    rax = F_1421D2310_sub_1421D6000(rcx, rdx, r8, r9);
    goto L_1421D6052;
    L_1421D6043:;
    rcx = (u64)(r13*2);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_1421D6000(rcx, rdx, r8, r9);
    L_1421D6052:;
    rdx = (u64)(*(u16*)(r15));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r12);
    return rax;
}

u64 sub_1421D6380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x48000001ULL)));
    zf = ((u32)((((u32)(rax)) + (0x48000001ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x48000001ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x7f));
    r8 = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140503B90_sub_1421D6380(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x77));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rdi);
    rax = F_1421DACB0_sub_1421D6380(rcx, rdx, r8, r9);
    return F_1421D6489_sub_1421D6380(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x7f));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x71) = (u16)(rcx);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x39) = (u16)(0x200ULL);
    xmm[1] = (u64)(0);
    return rax;
}

u64 sub_1421D6A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0xf0));
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0xe8) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0xf) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425EE650));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x11) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x3f) = (u16)((u32)(rsi));
    rcx = (u64)(u32)(rsi + 0x28);
    *(u16*)(rbp + 0x1f) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x2f) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x47) = (u16)(rsi);
    rax = F_140209C30_sub_1421D6A80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D6AEB;
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(0x10000ULL);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    goto L_1421D6AEE;
    L_1421D6AEB:;
    rax = (u64)(rsi);
    L_1421D6AEE:;
    *(u16*)(rbp - 1) = (u16)(rax);
    rcx = (u64)(rbp - 0x61);
    *(u16*)(rbp + 7) = (u16)(rax);
    rax = (u64)(rbp - 0x59);
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rax = (u64)(rbp - 0x59);
    return rax;
}

u64 sub_1421D6D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + rcx + 0x48) = (u8)(((*(u8*)(rdx + rcx + 0x48)) << (0x3bULL)));
    zf = ((u8)(((*(u8*)(rdx + rcx + 0x48)) << (0x3bULL))) == 0); sf = ((u8)(((*(u8*)(rdx + rcx + 0x48)) << (0x3bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r13 + 4) = (u8)(((*(u8*)(r13 + 4)) + ((u8)(r14)) + (cf ? 1 : 0)));
    *(u16*)(rax + 8) = (u16)(r14);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(u32)(1ULL);
    rax = F_140209E60_sub_1421D6D90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1421D6D90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x1f));
    rax = F_14051D378_sub_1421D6D90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x17));
    rdx = (u64)(u32)(1ULL);
    rax = F_140209E60_sub_1421D6D90(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0xe8));
    rax = (u64)(u32)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0xe0));
    r11 = (u64)(rsp + 0xd0);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    return rax;
}

u64 sub_1421D6E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BDD958));
    r8 = (u64)((u64)(&g_rip_142BDD958));
    rdx = (u64)(r8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D6E5B;
    L_1421D6E20:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1421D6E2F;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_1421D6E33;
    L_1421D6E2F:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_1421D6E33:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D6E20;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421D6E5B;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rdx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1421D6E5B;
    rax = (u64)(*(u16*)(rdx + 0x28));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D6E5B;
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1421D6E5B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x2cefc901ULL) - (cf ? 1 : 0)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xf8a64bd5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1421D7051(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x3f) = (u16)((u32)(rax));
    return F_1421D7065_sub_1421D7051(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14291A840));
    *(u16*)(rbp + 0x2f) = (u16)((u32)(r8));
    rcx = (u64)(rbp - 0x21);
    return rax;
}

u64 sub_1421D7450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x10);
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rdi);
    rax = F_1421D71D0_sub_1421D7450(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1421D748E;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi + 8);
    rax = F_140287040_sub_1421D7450(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    L_1421D748E:;
    rax = (u64)(rdx + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdx) = (u16)(0ULL);
    return rax;
}

u64 sub_1421D7642(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140287040_sub_1421D7642(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(rcx + 0x10);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rcx) = (u16)(0ULL);
    *(u8*)(rcx + 8) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421D8400_sub_1421D7642(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(5ULL);
    rsi = (u64)(rcx);
    rax = F_1421D71D0_sub_1421D7642(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1421D76C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D76E5;
    { u16 _a = (u16)(*(u16*)(rdx + rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421D76E5;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D76E2;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rdi + 0x10) = (u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1421D76E2:;
    rax = (u64)(u32)((u8)(rbx));
    L_1421D76E5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421D782C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D7842;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rdi + 0x10) = (u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1421D7842:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1421D7930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(6ULL);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421D71D0_sub_1421D7930(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi + 0x10);
    rax = F_1421D8830_sub_1421D7930(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    return rax;
}

u64 sub_1421D7BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    { u16 _r = (u16)(*(u16*)(rdi + 1)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rax) = (u8)(0x65ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D7C46;
    rcx = (u64)(*(u16*)(rdx + rbx + 8));
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D7C3D;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0x66ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D7C4D;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1421D7C4D;
    L_1421D7C3D:;
    *(u8*)(rax) = (u8)(0x66ULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    goto L_1421D7C4D;
    L_1421D7C46:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    L_1421D7C4D:;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1421D8870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421D8870:;
    rdx = (u64)(*(u16*)(r14));
    r9 = (u64)(u32)(*(u8*)(rbx));
    rdi = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    rcx = (u64)(u32)(*(u16*)(r8 + rdi + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D88C0;
    rcx = (u64)(*(u16*)(r8 + rdi + 8));
    rdx = (u64)(u32)((u32)(r9));
    rax = (u64)(*(u16*)(rcx + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D88A6;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    goto L_1421D88AD;
    L_1421D88A6:;
    *(u8*)(rax) = (u8)((u8)(r9));
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    L_1421D88AD:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421D88C8;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rdi + 0x10) = (u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rdi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1421D88C8;
    L_1421D88C0:;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rdi + 0x10) = (u16)((u32)(rcx));
    L_1421D88C8:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421D8870;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx + 0x5d) = (u16)(((*(u16*)(rbx + 0x5d)) | (rdx)));
    zf = ((u16)(((*(u16*)(rbx + 0x5d)) | (rdx))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x5d)) | (rdx))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421D8B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142C4EC51));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D8B96;
    L_1421D8B80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421D8B80;
    L_1421D8B96:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_142C4EC50));
    return rax;
}

u64 sub_1421D8C15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x48) = (u16)(r15);
    *(u8*)(rsp + 0x58) = (u8)((u8)(r15));
    return F_1421D8C38_sub_1421D8C15(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1421D8C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1401FFE10_sub_1421D8C30(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(r15);
    rdi = (u64)(0x8000000000000000ULL);
    *(u16*)(&g_rip_142BDD950) = (u16)((*(u16*)(&g_rip_142BDD950)) + 1); zf = ((u16)(*(u16*)(&g_rip_142BDD950)) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(r15);
    *(u8*)(rbx + 0x18) = (u8)((u8)(r15));
    { u64 _a = (u64)(rcx), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1421D8DE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_142C4ECE0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_1421D8DE7(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421D8E1B;
    rax = (u64)(u32)(*(u16*)(r14 + 8));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x28) = (u16)(r15);
    L_1421D8E1B:;
    *(u16*)(&g_rip_142BDD978) = (u16)((*(u16*)(&g_rip_142BDD978)) + 1); zf = ((u16)(*(u16*)(&g_rip_142BDD978)) == 0);
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(r15);
    *(u8*)(rbx + 0x18) = (u8)((u8)(r15));
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1421D9430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)(rax); rax = (u64)(r14); r14 = (u64)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) - (0x1d96a602ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rsi))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rsi)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) - (0x1d974a02ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) - (0xcccccc02ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1421D9740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx + 8));
    r11 = (u64)(r9);
    rbx = (u64)(rcx);
    r10 = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + r8));
    return rax;
}

u64 sub_1421D97C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(r8 + 4);
    r14 = (u64)((long long)(short)(*(u16*)(rax)));
    rbp = (u64)(u32)(*(u16*)(r8));
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r8 = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(r12);
    r12 = (u64)(*(u16*)(rdi + 8));
    r12 = (u64)((r12) - 1); zf = ((u64)(r12) == 0);
    *(u16*)(rsp + 0x58) = (u16)(r13);
    r8 = (u64)(((long long)(r8) * (long long)(rbp)));
    r12 = (u64)(((r12) + (rcx)));
    zf = ((u64)(((r12) + (rcx))) == 0); sf = ((u64)(((r12) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx - 1);
    rax = (u64)((~(rax)));
    r12 = (u64)(((r12) & (rax)));
    zf = ((u64)(((r12) & (rax))) == 0); sf = ((u64)(((r12) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(r12 + r8);
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1421D9812;
    rdx = (u64)(r13);
    rcx = (u64)(rdi);
    rax = F_1421D2310_sub_1421D97C1(rcx, rdx, r8, r9);
    goto L_1421D981F;
    L_1421D9812:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r12)));
    zf = ((u64)(((rcx) + (r12))) == 0); sf = ((u64)(((rcx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1421D97C1(rcx, rdx, r8, r9);
    L_1421D981F:;
    *(u16*)(rdi + 8) = (u16)(r13);
    rax = (u64)(*(u16*)(r15 + 8));
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rbx + 4);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rbx) = (u16)((u32)(rbp));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1421D98B0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((long long)(short)(*(u16*)(r9 + 0x28)));
    return rax;
}

u64 sub_1421D9B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r8 = (u64)(u32)(*(u16*)(rsi + 0x20));
    r12 = (u64)(rcx - 1);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) + (*(u16*)(r15 + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(r15 + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r15 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)((~(r12)));
    r12 = (u64)(((r12) & (rcx)));
    zf = ((u64)(((r12) & (rcx))) == 0); sf = ((u64)(((r12) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r12 + r8);
    { u16 _a = (u16)(*(u16*)(r15 + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1421D9B6F;
    rdx = (u64)(rbp);
    rcx = (u64)(r15);
    rax = F_1421D2310_sub_1421D9B40(rcx, rdx, r8, r9);
    goto L_1421D9B7C;
    L_1421D9B6F:;
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r12)));
    zf = ((u64)(((rcx) + (r12))) == 0); sf = ((u64)(((rcx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1421D9B40(rcx, rdx, r8, r9);
    L_1421D9B7C:;
    *(u16*)(r15 + 8) = (u16)(rbp);
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rcx + rdi);
    rdi = (u64)(r12);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1421D9D60(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1421DA510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x4cULL)));
    zf = ((u8)((((u8)(rax)) & (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsp));
    *(u16*)(rsp + 0x58) = (u16)(r13);
    r13 = (u64)(r8 + 8);
    r8 = (u64)(u32)(*(u16*)(rbp + 0x20));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)(*(u16*)(r13))));
    r14 = (u64)(rcx - 1);
    rax = (u64)(*(u16*)(rdi + 8));
    r14 = (u64)((~(r14)));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) & (rcx)));
    zf = ((u64)(((r14) & (rcx))) == 0); sf = ((u64)(((r14) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8 + r14);
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1421DA553;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_1421D2310_sub_1421DA510(rcx, rdx, r8, r9);
    goto L_1421DA560;
    L_1421DA553:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1421DA510(rcx, rdx, r8, r9);
    L_1421DA560:;
    *(u16*)(rdi + 8) = (u16)(rsi);
    rsi = (u64)(r13 + 4);
    rax = (u64)((long long)(short)(*(u16*)(r13 + 4)));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r13));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(rdx + 1);
    r12 = (u64)(rax + r12*4);
    r12 = (u64)(((r12) + (r13)));
    zf = ((u64)(((r12) + (r13))) == 0); sf = ((u64)(((r12) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421DA5BB;
    L_1421DA590:;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x20));
    r9 = (u64)(rbp);
    r8 = (u64)((long long)(short)(*(u16*)(rsi)));
    rcx = (u64)(r15);
    rdx = (u64)(((long long)(rdx) * (long long)(rdi)));
    r8 = (u64)(((r8) + (rsi)));
    zf = ((u64)(((r8) + (rsi))) == 0); sf = ((u64)(((r8) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421DA7C0_sub_1421DA510(rcx, rdx, r8, r9);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421DA590;
    rdx = (u64)(u32)(*(u16*)(r13));
    L_1421DA5BB:;
    rax = (u64)(*(u16*)(r15 + 8));
    r13 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1421DA63F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + 0x28);
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r8);
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421DA668;
    rdx = (u64)((long long)(short)(*(u16*)(r8 + 4)));
    rax = (u64)(r8 + 4);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421DA664;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1421DA668;
    L_1421DA664:;
    rsi = (u64)(rax + rdx);
    L_1421DA668:;
    rdx = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1421DAAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsi)));
    r8 = (u64)(((r8) + (rsi)));
    zf = ((u64)(((r8) + (rsi))) == 0); sf = ((u64)(((r8) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404DEE90_sub_1421DAAC0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1421DAC78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1421DA7C0_sub_1421DAC78(rcx, rdx, r8, r9);
    goto L_1421DAC8A;
    r8 = (u64)(r9);
    rcx = (u64)(rsi);
    rax = F_1421DA300_sub_1421DAC78(rcx, rdx, r8, r9);
    L_1421DAC8A:;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1421DAD86(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1421DAE47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(0xffffffffffffffffULL);
    L_1421DAE50:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421DAE50;
    goto L_1421DAE5D;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421DAE5D:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rax = F_1402AFD60_sub_1421DAE47(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DAE8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1421DAE8E;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1421DAE8E:;
    rdx = (u64)((long long)(short)(*(u16*)(rax)));
    rdi = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1421DAEDF;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421DAEC6;
    rbx = (u64)(0xffffffffffffffffULL);
    L_1421DAEA6:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421DAEA6;
    r8 = (u64)(rbx);
    rcx = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AFD60_sub_1421DAE8A(rcx, rdx, r8, r9);
    L_1421DAEC6:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AFD60_sub_1421DAE8A(rcx, rdx, r8, r9);
    L_1421DAEDF:;
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_1421DAEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rcx + rdi + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1421DB1B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rax = (u64)(r8 + 0x2c);
    rbp = (u64)(u32)(*(u16*)(r8 + 0x28));
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    return rax;
}

u64 sub_1421DB350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_142883E30));
    rcx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(2ULL);
    rax = F_1402AFD60_sub_1421DB350(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1421DB470_sub_1421DB350(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)((u64)(&g_rip_142883E3C));
    r8 = (u64)(u32)(2ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1421DB572(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1421DBD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((long long)(short)(*(u16*)(rdi + 0xc)));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1c));
    r8 = (u64)(((r8) + (0xcULL)));
    zf = ((u64)(((r8) + (0xcULL))) == 0); sf = ((u64)(((r8) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdi)));
    zf = ((u64)(((r8) + (rdi))) == 0); sf = ((u64)(((r8) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421DBB90_sub_1421DBD10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DBDD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r8 + 0x38);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421DBE61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r9 + 0x2c);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)((long long)(short)(*(u16*)(rax)));
    rdx = (u64)(*(u16*)(rcx));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdx + rdi + 4)));
    r10 = (u64)(rdx + rdi);
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r12);
    rbx = (u64)(r10 + 4);
    r9 = (u64)(u32)(*(u16*)(rsi + 0x20));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x24));
    rdx = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(*(u16*)(r10))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r15))));
    *(u16*)(rsp + 0x28) = (u16)(r8);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(rsp + 0x78);
    rax = F_1421D21E0_sub_1421DBE61(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DBF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (3ULL)));
    zf = ((u32)((((u32)(rbx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r10);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    r8 = (u64)(((r8) - (r11)));
    zf = ((u64)(r8) == (u64)(r11)); cf = ((u64)(r8) < (u64)(r11)); sf = ((u64)(((r8) - (r11))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rsi + 1);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(rsp + 0x40);
    rax = F_1421D21E0_sub_1421DBF90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DC171(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1421D21E0_sub_1421DC171(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DC220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1421DC3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(2ULL);
    rdi = (u64)(rsp + 0x60);
    rax = F_14050EF1C_sub_1421DC3D0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_140204500_sub_1421DC3D0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1421DC400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rax));
    rax = F_14051ACC8_sub_1421DC400(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) - (0x4cbea990ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x4cbea990ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x4cbea990ULL)); sf = ((u32)((((u32)(rax)) - (0x4cbea990ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rsp));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r9));
    r15 = (u64)(r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_1421DD24A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    r14 = (u64)(*(u16*)(r15 + 8));
    r14 = (u64)((r14) - 1); zf = ((u64)(r14) == 0);
    r14 = (u64)(((r14) + (rcx)));
    zf = ((u64)(((r14) + (rcx))) == 0); sf = ((u64)(((r14) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) & (rax)));
    zf = ((u64)(((r14) & (rax))) == 0); sf = ((u64)(((r14) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r14 + r8);
    { u16 _a = (u16)(*(u16*)(r15 + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1421DD25E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)((u32)(rsp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1421DD270;
    rdx = (u64)(r12);
    rcx = (u64)(r15);
    rax = F_1421D2310_sub_1421DD25E(rcx, rdx, r8, r9);
    goto L_1421DD27D;
    L_1421DD270:;
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1421DD25E(rcx, rdx, r8, r9);
    L_1421DD27D:;
    *(u16*)(r15 + 8) = (u16)(r12);
    r9 = (u64)(rdi);
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(r14);
    rcx = (u64)(*(u16*)(rsi));
    rax = F_1421D5530_sub_1421DD25E(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rdi);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rcx + rbx);
    return rax;
}

u64 sub_1421DD5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    rax = F_1421DC3D0_sub_1421DD5C0(rcx, rdx, r8, r9);
    L_1421DD5C8:;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r15 + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1421DD5C8;
    rsi = (u64)((long long)(short)(*(u16*)(r15 + 0x2c)));
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1421DD5F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x2cULL)));
    zf = ((u64)(((rax) + (0x2cULL))) == 0); sf = ((u64)(((rax) + (0x2cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rdi = (u64)(u32)(*(u16*)(rsi + 0x1c));
    rax = F_1421D23D0_sub_1421DD5F3(rcx, rdx, r8, r9);
    r9 = (u64)((long long)(short)(*(u16*)(rsi + 0xc)));
    rcx = (u64)(rsi + 0xc);
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(r14);
    r8 = (u64)(rdi + rbx);
    rdx = (u64)(rbp + 0x30);
    return rax;
}

u64 sub_1421DD8CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x73d2b7ULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)((long long)(short)(*(u16*)(r14 + 0x2c)));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x2cULL)));
    zf = ((u64)(((rax) + (0x2cULL))) == 0); sf = ((u64)(((rax) + (0x2cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421DD900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x1c));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax);
    rax = F_1421DD660_sub_1421DD900(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    return F_1421DD98E_sub_1421DD900(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1421DD9E0_sub_1421DD900(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DD9E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(short)(*(u16*)(r8 + 0x2c)));
    rax = (u64)(r8 + 0x2c);
    rdi = (u64)(u32)(*(u16*)(r8 + 0x28));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r9);
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421DDA23;
    rbx = (u64)((long long)(short)(*(u16*)(rdx + 4)));
    rax = (u64)(rdx + 4);
    rdi = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_1421DDA23:;
    r15 = (u64)(u32)(*(u16*)(rsi + 0x20));
    rdx = (u64)((u64)(&g_rip_14291ABB0));
    rcx = (u64)(rbp + 0x38);
    rax = F_1421D2410_sub_1421DD9E6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DE680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)((long long)(short)(*(u16*)(r8 + 0x2c)));
    rax = (u64)(r8 + 0x2c);
    r14 = (u64)(u32)(*(u16*)(r8 + 0x28));
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421DE6A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    r15 = (u64)(rcx);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421DE6C0;
    rsi = (u64)((long long)(short)(*(u16*)(rdx + 4)));
    rax = (u64)(rdx + 4);
    r14 = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_1421DE6C0:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421DE6EF;
    L_1421DE6D0:;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x20));
    r8 = (u64)(rbp);
    rdx = (u64)(((long long)(rdx) * (long long)(rdi)));
    rcx = (u64)(r15);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421DE330_sub_1421DE6A5(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421DE6D0;
    L_1421DE6EF:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1421DED50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) + (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rdx*8) = (u16)(rax);
    goto L_1421DED5F;
    *(u16*)(rbx + rdx*8) = (u16)(rdi);
    L_1421DED5F:;
    rdx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(rdi + 0x38);
    rbx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rbp - 0x28) = (u16)(rdx);
    rcx = (u64)((long long)(short)(*(u16*)(rax)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1421DF1ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rax = (u64)(0xffffffffffffffffULL);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_1421DF200:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421DF200;
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsi);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421DF390_sub_1421DF1ED(rcx, rdx, r8, r9);
    r8 = (u64)(r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421DF850_sub_1421DF1ED(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(r9 + 0x2c)));
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_1421DF39F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(r8);
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(r9 + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421DF3DD;
    rcx = (u64)(*(u16*)(r9 + rbx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421DF3E5;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421DF3DD:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + rbx + 0x10) = (u16)((u32)(rax));
    L_1421DF3E5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (rdx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
}

u64 sub_1421DF440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8 + 0xc);
    return rax;
}

u64 sub_1421DF4C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421DEF80_sub_1421DF4C7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DF4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1421DF560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(r9*8);
    r8 = (u64)(*(u16*)(r8));
    r14 = (u64)(r9 + 1);
    r15 = (u64)(rdx);
    rbp = (u64)(rcx);
    r8 = (u64)(*(u16*)(r8 + rdi));
    return rax;
}

u64 sub_1421DF5A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    rbx = (u64)(*(u16*)(rax + rdi + 8));
    r8 = (u64)(rbx);
    rax = F_1421DEEA0_sub_1421DF5A6(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    r9 = (u64)(r14);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    r8 = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    rcx = (u64)(rbp);
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1421DE8C0_sub_1421DF5A6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421DF6CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rbx + 0x10) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1421E0170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421E0170:;
    xmm[0] = (u64)(*(u16*)(r10));
    r9 = (u64)(r9 + 0x18);
    *(u16*)(r9 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x10));
    r10 = (u64)(((r10) + (0x18ULL)));
    zf = ((u64)(((r10) + (0x18ULL))) == 0); sf = ((u64)(((r10) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E0170;
    r10 = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421E01B9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4F070));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421E0170(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x38));
    L_1421E01B9:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    r8 = (u64)(*(u16*)(rbx + 0x30));
    rax = (u64)(*(u16*)(rbx + 0x28));
    r15 = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(r8 + r8*2);
    rdx = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E01F8;
    *(u16*)(rdx + 8) = (u16)(r14);
    *(u16*)(rdx + 0x10) = (u16)(r14);
    *(u16*)(rdx) = (u16)(r14);
    r8 = (u64)(*(u16*)(rbx + 0x30));
    L_1421E01F8:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r8 + 1);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rdx + 8) = (u16)(xmm[0]);
    *(u16*)(rdx) = (u16)(rdi);
    rcx = (u64)(rbx + 0x58);
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_1421E0271(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E029F;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_1421E0280:;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1421E028E;
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    goto L_1421E0290;
    L_1421E028E:;
    rax = (u64)(u32)((u32)(rcx));
    L_1421E0290:;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421E0280;
    r9 = (u64)(u32)(*(u16*)(rdi + 0x28));
    return F_1421E02A2_sub_1421E0271(rcx, rdx, r8, r9);
    L_1421E029F:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_1421E0482(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x40))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x40)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x40)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1421E0499;
    xmm[0] = (u64)(0);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    L_1421E0499:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x48));
    return rax;
}

u64 sub_1421E0B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax + 4)));
    { u8 _r = (u8)(*(u8*)(rcx + rdx + 0x10)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E0B21;
    *(u16*)(rsp + 0x40) = (u16)(r15);
    goto L_1421E0B42;
    L_1421E0B21:;
    rcx = (u64)(*(u16*)(rcx + rdx + 8));
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421E0B42:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0xa4));
    return rax;
}

u64 sub_1421E0B44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax - 0x2dcd0000) = (u16)(((*(u16*)(rax + rax - 0x2dcd0000)) & (0x48ULL)));
    zf = ((u16)(((*(u16*)(rax + rax - 0x2dcd0000)) & (0x48ULL))) == 0); sf = ((u16)(((*(u16*)(rax + rax - 0x2dcd0000)) & (0x48ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1421E1710_sub_1421E0B44(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0xa4));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1421E1710_sub_1421E0B44(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_1421E2170_sub_1421E0B44(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1421E1940_sub_1421E0B44(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u8 _r = (u8)(*(u8*)(rcx + rdx + 0x10)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E0B91;
    r12 = (u64)(r15);
    goto L_1421E0BB7;
    L_1421E0B91:;
    rcx = (u64)(*(u16*)(rcx + rdx + 8));
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x30));
    L_1421E0BB7:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x98));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    r12 = (u64)(((r12) - (*(u16*)(rbx + 0x18))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rbx + 0x18))); cf = ((u64)(r12) < (u64)(*(u16*)(rbx + 0x18))); sf = ((u64)(((r12) - (*(u16*)(rbx + 0x18)))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r14);
    rax = F_1421E1710_sub_1421E0B44(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E0FC9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421E0FE6;
    L_1421E0FD0:;
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1421E2170_sub_1421E0FC9(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (r15)));
    zf = ((u64)(rsi) == (u64)(r15)); cf = ((u64)(rsi) < (u64)(r15)); sf = ((u64)(((rsi) - (r15))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421E0FD0;
    L_1421E0FE6:;
    rbx = (u64)(*(u16*)(rdi + 8));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u8 _r = (u8)(*(u8*)(rcx + rbx + 0x10)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E1018;
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffffffffffULL);
    goto L_1421E103A;
    L_1421E1018:;
    rcx = (u64)(*(u16*)(rcx + rbx + 8));
    rdx = (u64)(rsp + 0x30);
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 8));
    L_1421E103A:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u8 _r = (u8)(*(u8*)(rcx + rbx + 0x10)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E1096;
    rcx = (u64)(*(u16*)(rcx + rbx + 8));
    r8 = (u64)(rsp + 0x50);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x60);
    r9 = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E1096;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_1421E1096;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_1421E1096:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) - (*(u16*)(rdi + 0x18))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rdi + 0x18))); cf = ((u64)(rax) < (u64)(*(u16*)(rdi + 0x18))); sf = ((u64)(((rax) - (*(u16*)(rdi + 0x18)))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0xa4));
    rbx = (u64)(*(u16*)(rdi + 8));
    r15 = (u64)(((r15) << ((u8)(rcx))));
    zf = ((u64)(((r15) << ((u8)(rcx)))) == 0); sf = ((u64)(((r15) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1421E10F8;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E10F1;
    rcx = (u64)(*(u16*)(rdx + rbx + 8));
    r8 = (u64)(r15);
    rdx = (u64)(rsp + 0xa0);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E10F8;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1421E10F8;
    L_1421E10F1:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    L_1421E10F8:;
    rbx = (u64)(*(u16*)(rdi + 8));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u8 _r = (u8)(*(u8*)(rcx + rbx + 0x10)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E1165;
    rcx = (u64)(*(u16*)(rcx + rbx + 8));
    r8 = (u64)(rsp + 0x60);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x50);
    r9 = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421E1165;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_1421E1165;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_1421E1165:;
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421E11FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1421E1710_sub_1421E11FB(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421E1286(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x4cULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1421E05B0_sub_1421E1286(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + rbx + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E12DD;
    rcx = (u64)(*(u16*)(rdx + rbx + 8));
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0xa8);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E12E4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1421E12E4;
    L_1421E12DD:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbx + 0x10) = (u16)((u32)(rax));
    L_1421E12E4:;
    r8 = (u64)((long long)(short)(*(u16*)(rbp)));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1c));
    r8 = (u64)(((r8) + (rbp)));
    zf = ((u64)(((r8) + (rbp))) == 0); sf = ((u64)(((r8) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421E2170_sub_1421E1286(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u8 _r = (u8)(*(u8*)(rcx + rbx + 0x10)) & (u8)(5ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1421E1880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421E20EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    r10 = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(r10 + rbx + 0x10));
    return rax;
}

u64 sub_1421E21B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rsp + 0x60) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_1421E2450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    rbp = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rcx + r14 + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E24A9;
    rdx = (u64)((long long)(short)(*(u16*)(r8 + 0x2c)));
    r8 = (u64)(u32)(4ULL);
    rcx = (u64)(*(u16*)(rcx + r14 + 8));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x2cULL)));
    zf = ((u64)(((rax) + (0x2cULL))) == 0); sf = ((u64)(((rax) + (0x2cULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421E24B1;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + r14 + 0x10) = (u16)(((*(u16*)(rcx + r14 + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + r14 + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + r14 + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1421E24B1;
    L_1421E24A9:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + r14 + 0x10) = (u16)((u32)(rax));
    L_1421E24B1:;
    r9 = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_1421E2570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x63) = (u16)(((*(u16*)(rax + 0x63)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x63)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x63)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xf6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xf6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xf6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) | (*(u8*)(rax))));
    zf = ((u8)((((u8)(r10)) | (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(r10)) | (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc7481874ULL)));
    zf = ((u32)((((u32)(rax)) + (0xc7481874ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc7481874ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421E28C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) goto L_1421E28D3;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u8*)(rdi + 0x18) = (u8)(0ULL);
    L_1421E28D3:;
    return F_1421E29EF_sub_1421E28C9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4EDF0));
    rcx = (u64)((u64)(&g_rip_142C4EDF1));
    return rax;
}

u64 sub_1421E28F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421E2900:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E2900;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C4EDF0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0xd);
    rax = F_14020ACA0_sub_1421E28F5(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E2951;
    *(u16*)(rax) = (u16)(0ULL);
    xmm[0] = (u64)(*(u16*)(rbp));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    L_1421E2951:;
    *(u16*)(rsi) = (u16)(r14);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421E296E;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1421E2983;
    L_1421E296E:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1421E2983:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421E2992;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_1421E29AA;
    L_1421E2992:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1421E29AA:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1421E29D3;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1421E2C30_sub_1421E28F5(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(rdx - 1);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rcx + rax*8);
    goto L_1421E29D7;
    L_1421E29D3:;
    rcx = (u64)(*(u16*)(rbx + 8));
    L_1421E29D7:;
    *(u16*)(rdi) = (u16)(r14);
    rax = (u64)(rcx + rdx*8);
    *(u16*)(rdi + 8) = (u16)(r15);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rdi + 0x18) = (u8)(1ULL);
    return rax;
}

u64 sub_1421E3024(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    return rax;
}

u64 sub_1421E3244(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1421E3600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0x48);
    r8 = (u64)(((r8) << ((u8)(rcx))));
    zf = ((u64)(((r8) << ((u8)(rcx)))) == 0); sf = ((u64)(((r8) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1421E3450_sub_1421E3600(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + rcx) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) & (0x48f48ab0ULL)));
    zf = ((u32)((((u32)(rax)) & (0x48f48ab0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x48f48ab0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_1421E3958(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rbx = (u64)(rdx);
    r8 = (u64)(((r8) << ((u8)(rcx))));
    zf = ((u64)(((r8) << ((u8)(rcx)))) == 0); sf = ((u64)(((r8) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    { u8 _a = (u8)(*(u8*)(rsi + 0x2c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1421E3A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rcx) = (u16)((u32)(rax));
    goto L_1421E3A1B;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + rcx) = (u16)((u16)(rax));
    goto L_1421E3A1B;
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    *(u8*)(rbx + rcx) = (u8)((u8)(rax));
    L_1421E3A1B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x78));
    r8 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1421E4050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rax)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    goto L_1421E4069;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1421E4069:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421E4078;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    return F_1421E4090_sub_1421E4050(rcx, rdx, r8, r9);
    L_1421E4078:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1421E44E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r11 - 0x40);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x58) = (u16)(rax);
    rbx = (u64)(rdx);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x50) = (u16)(r12);
    r15 = (u64)(rcx);
    *(u16*)(r11 - 0x48) = (u16)(rax);
    rdx = (u64)(u32)(0x100ULL);
    *(u8*)(r11 - 0x40) = (u8)((u8)(r12));
    rcx = (u64)(r11 - 0x58);
    rax = F_1401FE710_sub_1421E44E0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rsp + 0x80));
    rdi = (u64)(*(u16*)(r15 + 8));
    return rax;
}

u64 sub_1421E4893(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(r14 + 0x24));
    rdi = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(r14 + 0x20));
    rdi = (u64)(u32)((((u32)(rdi)) & (3ULL)));
    zf = ((u32)((((u32)(rdi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(r8 + 8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)((r13) - 1); zf = ((u64)(r13) == 0);
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rax));
    r13 = (u64)(((r13) + (rcx)));
    zf = ((u64)(((r13) + (rcx))) == 0); sf = ((u64)(((r13) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx - 1);
    *(u16*)(rbp - 0x18) = (u16)(r8);
    rax = (u64)((~(rax)));
    *(u16*)(rbp - 0x10) = (u16)(rdx);
    r13 = (u64)(((r13) & (rax)));
    zf = ((u64)(((r13) & (rax))) == 0); sf = ((u64)(((r13) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + r13);
    { u16 _a = (u16)(*(u16*)(r8 + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1421E48D9;
    rdx = (u64)(rax);
    rcx = (u64)(r8);
    rax = F_1421D2310_sub_1421E4893(rcx, rdx, r8, r9);
    return F_1421E48E9_sub_1421E4893(rcx, rdx, r8, r9);
    L_1421E48D9:;
    rcx = (u64)(*(u16*)(r8));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_1421E4F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14291ABD8));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_1421E4F40(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141DB88D0_sub_1421E4F40(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1421E6340_sub_1421E4F40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u16*)(rdx - 0x15e983f9) = (u16)(((*(u16*)(rdx - 0x15e983f9)) + ((u32)(rbx)) + (cf ? 1 : 0)));
    rdx = (u64)(u32)(0x83f7aeb3ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14291ABD8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_1421E4F40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141DB88D0_sub_1421E4F40(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421E4FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14291AE38));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140210370_sub_1421E4FC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141DB88D0_sub_1421E4FC0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1421E50C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14291AC70));
    return rax;
}

u64 sub_1421E5440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_1421E5440(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421E5440(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_14220F380_sub_1421E5440(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14220DC20_sub_1421E5440(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_14291ADA0));
    return rax;
}

u64 sub_1421E5670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)((u64)(&g_rip_14291AE38));
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_1421E56CA;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E56CA;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421E56BD;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421E5670(rcx, rdx, r8, r9);
    L_1421E56BD:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1421E5670(rcx, rdx, r8, r9);
    L_1421E56CA:;
    rcx = (u64)(rbx + 8);
    rax = F_14220F380_sub_1421E5670(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14220DC20_sub_1421E5670(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1421E5DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1421E9000));
    rcx = (u64)((u64)(&g_rip_1432F7900));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1421E5DC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E5EA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1421E9000));
    rcx = (u64)((u64)(&g_rip_1432F7900));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1421E5EA5(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1421E5EA5(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F78D0));
    return rax;
}

u64 sub_1421E6869(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC540_sub_1421E6869(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1421E6869(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E6A39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x734492ULL)));
    zf = ((u32)((((u32)(rax)) + (0x734492ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x734492ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x373ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1421E6A39(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1421E6BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rbp = (u64)((u64)(&g_rip_14291AED1));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_1421E7FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0xc9ULL);
    rax = F_1403D1210_sub_1421E7FA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E7FCD;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x1c));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x12dULL);
    rax = F_1403D1210_sub_1421E7FA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_1421E7FCD:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E7FEA;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x1d));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x191ULL);
    rax = F_1403D1210_sub_1421E7FA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_1421E7FEA:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E8007;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x1f5ULL);
    rax = F_1403D1860_sub_1421E7FA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_1421E8007:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E8020;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x259ULL);
    rax = F_1403D1860_sub_1421E7FA0(rcx, rdx, r8, r9);
    L_1421E8020:;
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_1421E81E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421E81FA;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xc8ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x1a));
    rax = F_141D9B6A0_sub_1421E81E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_1421E81FA:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E821C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xc9ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x1b));
    rax = F_141D9B6A0_sub_1421E81E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_1421E821C:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E823E;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x12dULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x1c));
    rax = F_141D9B6A0_sub_1421E81E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_1421E823E:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E8260;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0x191ULL);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x1d));
    rax = F_141D9B6A0_sub_1421E81E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rax);
    L_1421E8260:;
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1421E8A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_1421E8AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_14291AFC0));
    *(u16*)(rsp + 0x20) = (u16)(0xe2ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_1421E8AE0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    return rax;
}

u64 sub_1421E8C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 8);
    *(u16*)(rdi) = (u16)(rax);
    rax = F_140210370_sub_1421E8C60(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141DB88D0_sub_1421E8C60(rcx, rdx, r8, r9);
    goto L_1421E8C77;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421E8C77:;
    *(u16*)(&g_rip_1432F7868) = (u16)(rdi);
    rdi = (u64)(*(u16*)(&g_rip_1432F7848));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E8C96;
    rax = F_1421E8920_sub_1421E8C60(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(&g_rip_1432F7848));
    L_1421E8C96:;
    rax = F_142248F80_sub_1421E8C60(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    r8 = (r8 & ~0xFFULL) | (u8)(0xbULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(u32)(0x12cc8ULL);
    rcx = (u64)(rax);
    rax = F_142223AE0_sub_1421E8C60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E8CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E8CD0;
    rax = F_1421E8920_sub_1421E8CC0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(&g_rip_1432F7850));
    L_1421E8CD0:;
    rax = F_142248FB0_sub_1421E8CC0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    r8 = (r8 & ~0xFFULL) | (u8)(0xbULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(u32)(0x12cc8ULL);
    rcx = (u64)(rax);
    rax = F_142223AE0_sub_1421E8CC0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(&g_rip_1432F7858));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E8D0A;
    rax = F_1421E8920_sub_1421E8CC0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(&g_rip_1432F7858));
    L_1421E8D0A:;
    rax = F_142248FB0_sub_1421E8CC0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    return rax;
}

u64 sub_1421E8D3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(&g_rip_1432F7860));
    rax = F_142248EF0_sub_1421E8D3D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421E9000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)((u32)(rdi));
    rax = F_1421E8920_sub_1421E9000(rcx, rdx, r8, r9);
    rax = F_14220A7A0_sub_1421E9000(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rax = (u64)(rsp + 0x68);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(u32)(rdi + 0x1a);
    rax = (u64)(0x800000000000000fULL);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1401FE710_sub_1421E9000(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    xmm[0] = (u64)(*(u16*)(&g_rip_14291AF98));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14291AFA8));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_14291AFB0));
    *(u16*)(rcx + 0x18) = (u16)((u16)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rax + 0x1a) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x58) = (u16)(0x1aULL);
    rax = F_1421FE010_sub_1421E9000(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x60)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E90D3;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_1421E9000(rcx, rdx, r8, r9);
    L_1421E90D3:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E9115;
    r9 = (u64)(u32)(r15 + 0x35);
    r8 = (u64)((u64)(&g_rip_14291AFC0));
    rdx = (u64)(u32)(r15 + 3);
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC540_sub_1421E9000(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427DED00));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1421E9000(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xe0);
    rax = F_1403CC730_sub_1421E9000(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    L_1421E9115:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E9125;
    rcx = (u64)(rsp + 0x78);
    rax = F_1403CC670_sub_1421E9000(rcx, rdx, r8, r9);
    L_1421E9125:;
    rax = (u64)(*(u16*)(r15 + 0x50));
    rsi = (u64)((u64)(&g_rip_14291AFC1));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(&g_rip_1432F78B0) = (u16)(rax);
    rdi = (u64)(u32)(0x44ULL);
    rax = (u64)(rsi);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)((u32)(rdi));
    L_1421E9150:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E9150;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x3bULL);
    rcx = (u64)(u32)(rdx + 0x45);
    r8 = (u64)((u64)(&g_rip_14291AFC0));
    rax = F_140209CE0_sub_1421E9000(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E91DB;
    rax = F_14220ED30_sub_1421E9000(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_1421E9000(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7848));
    r9 = (u64)((u64)(&g_rip_14291AF54));
    rdx = (u64)(*(u16*)(&g_rip_1432F78B0));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_1421E9000(rcx, rdx, r8, r9);
    L_1421E91DB:;
    *(u16*)(&g_rip_1432F78B8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x88ULL)));
    zf = ((u64)(((rax) + (0x88ULL))) == 0); sf = ((u64)(((rax) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F78C0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_1421E9200:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E9200;
    r8 = (u64)((u64)(&g_rip_14291AFC0));
    *(u16*)(rsp + 0x20) = (u16)(0x51ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_1421E9000(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E928C;
    rax = F_14220ED30_sub_1421E9000(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_1421E9000(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7850));
    r9 = (u64)((u64)(&g_rip_14291AF58));
    rdx = (u64)(*(u16*)(&g_rip_1432F78C0));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x30ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_1421E9000(rcx, rdx, r8, r9);
    L_1421E928C:;
    *(u16*)(&g_rip_1432F78C8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x110ULL)));
    zf = ((u64)(((rax) + (0x110ULL))) == 0); sf = ((u64)(((rax) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F78D0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    L_1421E92B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E92B0;
    r8 = (u64)((u64)(&g_rip_14291AFC0));
    *(u16*)(rsp + 0x20) = (u16)(0x61ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_1421E9000(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421E933C;
    rax = F_14220ED30_sub_1421E9000(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_14220A7A0_sub_1421E9000(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_1432F7858));
    r9 = (u64)((u64)(&g_rip_14291AF78));
    rdx = (u64)(*(u16*)(&g_rip_1432F78D0));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x28ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_1421E9000(rcx, rdx, r8, r9);
    L_1421E933C:;
    *(u16*)(&g_rip_1432F78D8) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(r15 + 0x50));
    rcx = (u64)(rsi);
    rax = (u64)(((rax) + (0x198ULL)));
    zf = ((u64)(((rax) + (0x198ULL))) == 0); sf = ((u64)(((rax) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432F78E0) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_1421E93B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x48) = (u16)(0x40ULL);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_142211C60_sub_1421E93B8(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1432F78E8) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x50));
    rax = (u64)(((rax) + (0x220ULL)));
    zf = ((u64)(((rax) + (0x220ULL))) == 0); sf = ((u64)(((rax) + (0x220ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421E9CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_14291B7E1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_1421E9FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdx = (u64)((u64)(&g_rip_14291B7E1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1421E9FD0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421E9FD0;
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x36bULL);
    rcx = (u64)(u32)(rdx + 0x75);
    r8 = (u64)((u64)(&g_rip_14291B7E0));
    rax = F_140209CE0_sub_1421E9FB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EA012;
    rcx = (u64)(rax);
    rax = F_142234FD0_sub_1421E9FB0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    goto L_1421EA014;
    L_1421EA012:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421EA014:;
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rcx = (u64)(0x7fffffffffffffffULL);
    rsi = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((long long)(rsi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421EA05B;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_14220D120_sub_1421E9FB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx));
    L_1421EA05B:;
    rdx = (u64)(rax + rcx*8);
    return rax;
}

u64 sub_1421EA470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(*(u16*)(r8 + 8));
    r8 = (u64)(rdx);
    rax = F_1421EA700_sub_1421EA470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421EA850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(*(u16*)(r12));
    rax = F_1401FFE10_sub_1421EA850(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 8));
    rcx = (u64)(rsp + 0x58);
    rdx = (u64)(*(u16*)(r15));
    rax = F_1401FFE10_sub_1421EA850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421EB7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x7d) = (u8)(((*(u8*)(rcx + rcx*4 + 0x7d)) | (0xdfULL)));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7d)) | (0xdfULL))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7d)) | (0xdfULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    *(u8*)(rbp - 0x11) = (u8)(0ULL);
    rax = F_1401FE710_sub_1421EB7B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421EB980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x18);
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_1421EB9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x48cb8b4c) = (u8)(((*(u8*)(rax + 0x48cb8b4c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x48cb8b4c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x48cb8b4c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(*(u16*)(rdx));
    rdx = (u64)(rax + rax*4);
    rdx = (u64)(rcx + rdx*8);
    return rax;
}

u64 sub_1421EBF91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020ACA0_sub_1421EBF91(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421EBFC9;
    { u8 _a = (u8)(*(u8*)(rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rax + 0x20);
    if (zf) goto L_1421EBFBB;
    L_1421EBFB0:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421EBFB0;
    goto L_1421EBFBE;
    L_1421EBFBB:;
    rsi = (u64)(r15);
    L_1421EBFBE:;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rax = F_1401FFE10_sub_1421EBF91(rcx, rdx, r8, r9);
    L_1421EBFC9:;
    *(u16*)(rdi + 0x20) = (u16)((*(u16*)(rdi + 0x20)) + 1); zf = ((u16)(*(u16*)(rdi + 0x20)) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(r15);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1421EC060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1421EC500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)(8ULL);
    rax = (u64)(rcx + 0x118);
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    *(u8*)(rax + 0x18) = (u8)((u8)(rdx));
    *(u16*)(rax + 0x20) = (u16)(rdx);
    rax = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x38) = (u16)(8ULL);
    return rax;
}

u64 sub_1421ECA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C4F8E0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ECA60(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1421ECA72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421ECB02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ECB02(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1421ECCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x9f78fbULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ECCA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x98);
    return rax;
}

u64 sub_1421ECCB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x98);
    rax = F_1421ECB80_sub_1421ECCB2(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x70);
    return rax;
}

u64 sub_1421ECCBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x70);
    rax = F_1421ECB80_sub_1421ECCBE(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421ECCE4;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ECCBE(rcx, rdx, r8, r9);
    L_1421ECCE4:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rax + rax*2);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421EBC00_sub_1421ECCBE(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1421ECD42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + rdx + 0x48));
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1403CC700_sub_1421ECD42(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_1421ECD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14291B6E8));
    return rax;
}

u64 sub_1421ECD95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) goto L_1421ECD97;
    L_1421ECD97:;
    *(u16*)(rcx) = (u16)(rax);
    return rax;
    rbp = (u64)(u32)(0x45d1045aULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0xa8ULL)));
    zf = ((u64)(((rcx) + (0xa8ULL))) == 0); sf = ((u64)(((rcx) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421EC9C0_sub_1421ECD95(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x80);
    return rax;
}

u64 sub_1421ECE7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi + rcx));
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1421ECF18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(rcx + rax*8);
    return rax;
}

u64 sub_1421ECF73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x170) = (u16)(r12);
    { u16 _a = (u16)(*(u16*)(rbx + 0x168)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1421ECF95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ECF95(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x158) = (u16)(r12);
    { u16 _a = (u16)(*(u16*)(rbx + 0x150)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421ECFD0;
    rcx = (u64)(*(u16*)(rbx + 0x140));
    rdx = (u64)((u64)(&g_rip_142C4FB90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ECF95(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x140) = (u16)(r12);
    L_1421ECFD0:;
    rcx = (u64)(rbx + 0x118);
    return rax;
}

u64 sub_1421ECFD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1421ECB20_sub_1421ECFD3(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xf8);
    return rax;
}

u64 sub_1421ED051(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ED051(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421ED100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_1421ED12D;
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ED100(rcx, rdx, r8, r9);
    L_1421ED12D:;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1421ED130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142254160_sub_1421ED130(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421ED148;
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421ED130(rcx, rdx, r8, r9);
    L_1421ED148:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(0x5f7050aULL);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x8245c894851b583));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_1403CC660_sub_1421ED130(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421ED186;
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1421ED130(rcx, rdx, r8, r9);
    L_1421ED186:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    return rax;
}

u64 sub_1421ED303(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 0x44) = (u8)(((*(u8*)(r8 + 0x44)) + ((u8)(rdi))));
    zf = ((u8)(((*(u8*)(r8 + 0x44)) + ((u8)(rdi)))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x44)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_1421ED46C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x34ULL)));
    zf = ((u8)((((u8)(rax)) & (0x34ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x34ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    rax = (u64)(u32)(*(u16*)(rcx + 0xb0));
    r8 = (u64)(((r8) & (r14)));
    zf = ((u64)(((r8) & (r14))) == 0); sf = ((u64)(((r8) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0xc8));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x160));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x178));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)(0x4924924924924925ULL);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_1421ED560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C4FB90));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1421ED560(rcx, rdx, r8, r9);
    r10 = (u64)(((i32)(*(u16*)(rbx + 0x148)) * (i32)(0x1cULL)));
    rcx = (u64)(*(u16*)(rbx + 0x140));
    rdi = (u64)(rax);
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1421ED5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421ED5A0:;
    xmm[0] = (u64)(*(u16*)(rcx));
    r9 = (u64)(r9 + 0x1c);
    *(u16*)(r9 - 0x1c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r9 - 0xc) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rcx = (u64)(((rcx) + (0x1cULL)));
    zf = ((u64)(((rcx) + (0x1cULL))) == 0); sf = ((u64)(((rcx) + (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421ED5A0;
    rcx = (u64)(*(u16*)(rbx + 0x140));
    return rax;
}

u64 sub_1421ED5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 1) = (u16)(((*(u16*)(rax + 1)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x1a) = (u8)(((i32)(*(u8*)(rax + 0x1a)) >> (0x45ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + 0x1a)) >> (0x45ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + 0x1a)) >> (0x45ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4FB90));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421ED5D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x150));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x140) = (u16)(rdi);
    *(u16*)(rbx + 0x150) = (u16)(rax);
    return rax;
}

u64 sub_1421EDAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + 0x34)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    if (zf) goto L_1421EDAEA;
    rdi = (u64)(*(u16*)(rdx + 0x50));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421EDAEE;
    rdi = (u64)(*(u16*)(rdx + 0x20));
    goto L_1421EDAEE;
    L_1421EDAEA:;
    rdi = (u64)(*(u16*)(rdx + 0x40));
    L_1421EDAEE:;
    rax = (u64)(*(u16*)(rdx + 0x10));
    r8 = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1421EDC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x5f);
    return rax;
}

u64 sub_1421EDE65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1401FFE90_sub_1421EDE65(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x49);
    rbx = (u64)(*(u16*)(rax + 8));
    rdi = (u64)(*(u16*)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(rbp - 0x31);
    return rax;
}

u64 sub_1421EDFA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EDFA4(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x18));
    rax = (u64)(rbp - 0x21);
    r9 = (u64)(u32)(9ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(r15);
    rcx = (u64)(r12);
    rax = F_1421ED700_sub_1421EDFA4(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x11)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0xf0));
    r15 = (u64)(*(u16*)(rsp + 0xb0));
    r14 = (u64)(*(u16*)(rsp + 0xb8));
    r13 = (u64)(*(u16*)(rsp + 0xc0));
    r12 = (u64)(*(u16*)(rsp + 0xc8));
    rsi = (u64)(*(u16*)(rsp + 0xe8));
    return rax;
}

u64 sub_1421EE021(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EE021(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421EFB95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x9f4a06ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421EFB95(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421EFD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    goto L_1421EFD86;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421EFD86:;
    rbx = (u64)(((rbx) + (0xa8ULL)));
    zf = ((u64)(((rbx) + (0xa8ULL))) == 0); sf = ((u64)(((rbx) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rcx = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_1421F0060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    r15 = (u64)(r8);
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421F0093;
    rax = (u64)(*(u16*)(rcx + 0x60));
    rdx = (u64)(*(u16*)(rax + 8));
    goto L_1421F0097;
    L_1421F0093:;
    rdx = (u64)(*(u16*)(r8 + 8));
    L_1421F0097:;
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_1421EFF70_sub_1421F0060(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    rbx = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421F00D8;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_1421F0060(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(0x2e2e2e2e2e2e2e2eULL);
    rcx = (u64)(((rcx) + (*(u16*)(r14 + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(r14 + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(*(u16*)(r14));
    *(u8*)(rbx + rcx) = (u8)(0ULL);
    *(u16*)(r14 + 8) = (u16)(rbx);
    L_1421F00D8:;
    rdx = (u64)(*(u16*)(rsi + 0x18));
    rcx = (u64)(r14);
    r8 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFE90_sub_1421F0060(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    r9 = (u64)(rsi);
    r8 = (u64)(r14);
    rcx = (u64)(rbp);
    rax = F_142209BB0_sub_1421F0060(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    rcx = (u64)(*(u16*)(rbp + 8));
    rax = F_1421EFF70_sub_1421F0060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421F0E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x884d8d4888458948));
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x70) = (u16)(0ULL);
    rdx = (u64)(u32)(0x2fULL);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    return rax;
}

u64 sub_1421F56C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x80));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(rdi + 0x88) = (u16)((u32)(rax));
    return F_1421F5763_sub_1421F56C1(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x90));
    return rax;
}

u64 sub_1421F5F38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(r14);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    return rax;
}

u64 sub_1421F6ADC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1421F6AE0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r15 = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421F6AE0;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x136cULL);
    r8 = (u64)((u64)(&g_rip_14291B730));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x60);
    rax = F_140209CE0_sub_1421F6ADC(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421F6B22;
    rcx = (u64)(rax);
    rax = F_1422351B0_sub_1421F6ADC(rcx, rdx, r8, r9);
    goto L_1421F6B25;
    L_1421F6B22:;
    rax = (u64)(r14);
    L_1421F6B25:;
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rdx = (u64)(*(u16*)(r13 + 0x28));
    rcx = (u64)(rax);
    rax = F_14223A860_sub_1421F6ADC(rcx, rdx, r8, r9);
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
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax)) + (cf ? 1 : 0)));
    return F_1BC1DB1DB_sub_1421F6ADC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421F702C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u8*)(rsp + 0x78) = (u8)(0ULL);
    rax = F_1401FE710_sub_1421F702C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421F7055;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(rsi);
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_1421F702C(rcx, rdx, r8, r9);
    L_1421F7055:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rsi + rax) = (u8)(0ULL);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    { u16 _r = (u16)(*(u16*)(rbp - 0x68)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421F7085;
    rcx = (u64)(*(u16*)(rbp - 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421F702C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    L_1421F7085:;
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)((u64)(&g_rip_14291C510));
    rbx = (u64)(((rbx) - (*(u16*)(rsp + 0x60))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rsp + 0x60))); cf = ((u64)(rbx) < (u64)(*(u16*)(rsp + 0x60))); sf = ((u64)(((rbx) - (*(u16*)(rsp + 0x60)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(rsi);
    rax = F_1401FE710_sub_1421F702C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(*(u16*)(rsp + 0x60));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421F70C5;
    rdx = (u64)(rbx + rax);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x18ULL);
    rax = F_1404FEE30_sub_1421F702C(rcx, rdx, r8, r9);
    goto L_1421F70DE;
    L_1421F70C5:;
    xmm[0] = (u64)(*(u16*)(&g_rip_14291C510));
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14291C520));
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[1]);
    L_1421F70DE:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(u32)(3ULL);
    r8 = (u64)(r15);
    rcx = (u64)(r12);
    return rax;
}

u64 sub_1421F71D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rcx = (u64)(rsi);
    L_1421F71E0:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rcx)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421F71E0;
    rax = (u64)(*(u16*)(r14 + 0x40));
    r9 = (u64)(rbp - 0x78);
    *(u16*)(rbp - 0x70) = (u16)((u32)(rcx));
    r8 = (u64)(rbp + 0x148);
    rdx = (u64)((u64)(&g_rip_14291C530));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp + 0x148) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rbp + 0x150) = (u16)((u32)(rax));
    rax = (u64)(rbp - 0x38);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp - 8);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp + 0x28);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rbp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0x88);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    return rax;
}

u64 sub_1421F7250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 0x48000000)) & (u16)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rbp + 0xe8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp + 0x118);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14225B760_sub_1421F7250(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421F72AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_1421F72AB(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_1421F8DBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421F8DBE(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x11));
    r12 = (u64)(((r12) - (*(u16*)(rbp - 0x19))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rbp - 0x19))); cf = ((u64)(r12) < (u64)(*(u16*)(rbp - 0x19))); sf = ((u64)(((r12) - (*(u16*)(rbp - 0x19)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x19);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_1421F8DBE(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x11));
    rax = (u64)(*(u16*)(rbp - 0x19));
    { u64 _a = (u64)(r12), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421F8E01;
    rdx = (u64)(rax + r12);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x18ULL);
    rax = F_1404FEE30_sub_1421F8DBE(rcx, rdx, r8, r9);
    goto L_1421F8E1A;
    L_1421F8E01:;
    xmm[0] = (u64)(*(u16*)(&g_rip_14291C510));
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_14291C520));
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[1]);
    L_1421F8E1A:;
    rax = (u64)(*(u16*)(rbp - 0x19));
    r9 = (u64)(u32)(6ULL);
    r8 = (u64)(r14);
    rcx = (u64)(rsi);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(rbp - 0x19);
    rdx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x11) = (u16)(rbx);
    return rax;
}

u64 sub_1421F9336(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rcx);
    return rax;
}

u64 sub_1421F9E62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x170);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(rdx + rdx);
    rsi = (u64)(u32)((u32)(rdx));
    rax = (u64)(rsp + 0x78);
    rbx = (u64)((long long)(i32)((u32)(r15)));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(0x800000000000000fULL);
    rcx = (u64)(rsp + 0x60);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    r14 = (u64)(r8);
    *(u8*)(rsp + 0x78) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_1421F9E62(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421F9ED1;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(r12 + 0x20);
    r8 = (u64)(rbx);
    rax = F_1404FF610_sub_1421F9E62(rcx, rdx, r8, r9);
    L_1421F9ED1:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(rbp + 0x108);
    *(u16*)(rbp - 0x78) = (u16)(r12);
    r8 = (u64)(rbp + 0x138);
    *(u16*)(rbp - 0x70) = (u16)(0xffffffffULL);
    rdx = (u64)((u64)(&g_rip_14291BA80));
    *(u16*)(rbp - 0x48) = (u16)(r12);
    *(u8*)(rax + rbx) = (u8)((u8)(r12));
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    *(u16*)(rbp - 0x40) = (u16)(0xffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(r12);
    *(u16*)(rbp - 0x10) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x18) = (u16)(r12);
    *(u16*)(rbp + 0x20) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x48) = (u16)(r12);
    *(u16*)(rbp + 0x50) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x78) = (u16)(r12);
    *(u16*)(rbp + 0x80) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xa8) = (u16)(r12);
    *(u16*)(rbp + 0xb0) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0xd8) = (u16)(r12);
    *(u16*)(rbp + 0xe0) = (u16)(0xffffffffULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp + 0x108) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x110) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbp + 0x138) = (u16)(rax);
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp - 0x48);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp - 0x18);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rbp + 0x18);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rbp + 0x78);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp + 0xa8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp + 0xd8);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x140) = (u16)((u32)(r15));
    rax = F_14225B800_sub_1421F9E62(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(u32)(rsi + 1);
    r8 = (u64)(r14);
    rax = F_1421FEEC0_sub_1421F9E62(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(r12));
    { u16 _a = (u16)(*(u16*)(rdi + 0x2c)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1421FA012;
    L_1421F9FF1:;
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(u32)(rsi + 1);
    r8 = (u64)(r14);
    rcx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rax + rcx*8);
    rax = F_1421FA1A0_sub_1421F9E62(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1421F9FF1;
    L_1421FA012:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    r8 = (u64)(rbp - 0x78);
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_14291BA3C));
    *(u16*)(rbp - 0x70) = (u16)((u32)(rax));
    rcx = (u64)(r14);
    rax = (u64)(rbp + 0x138);
    *(u16*)(rbp + 0x138) = (u16)(r12);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp + 0x108);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp + 0xd8);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rbp + 0xa8);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp + 0x78);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rbp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp + 0x18);
    return rax;
}

u64 sub_1421FA530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x210);
    rsp = (u64)(((rsp) - (0x310ULL)));
    zf = ((u64)(rsp) == (u64)(0x310ULL)); cf = ((u64)(rsp) < (u64)(0x310ULL)); sf = ((u64)(((rsp) - (0x310ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421FC190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x170);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(rdx + rdx);
    r14 = (u64)(u32)((u32)(rdx));
    rax = (u64)(rsp + 0x78);
    rbx = (u64)((long long)(i32)((u32)(rdi)));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rsi = (u64)(rcx);
    rax = (u64)(0x800000000000000fULL);
    rcx = (u64)(rsp + 0x60);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    r15 = (u64)(r8);
    *(u8*)(rsp + 0x78) = (u8)((u8)(r12));
    return rax;
}

u64 sub_1421FC4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x140);
    rsp = (u64)(((rsp) - (0x240ULL)));
    zf = ((u64)(rsp) == (u64)(0x240ULL)); cf = ((u64)(rsp) < (u64)(0x240ULL)); sf = ((u64)(((rsp) - (0x240ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(0xffffffffULL);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xe0);
    *(u16*)(rbp - 0x70) = (u16)(rbx);
    r8 = (u64)(rbp + 0x110);
    *(u16*)(rbp - 0x68) = (u16)(0xffffffffULL);
    rsi = (u64)(rdx);
    *(u16*)(rbp - 0x40) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_14291BAA8));
    *(u16*)(rbp - 0x38) = (u16)(0xffffffffULL);
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    *(u16*)(rbp - 8) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x20) = (u16)(rbx);
    *(u16*)(rbp + 0x28) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x50) = (u16)(rbx);
    *(u16*)(rbp + 0x58) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_1421FC890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r14) = (u8)((u8)(rcx));
    rdx = (u64)((u64)(&g_rip_1425E1618));
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    *(u8*)(r15 + rax) = (u8)(0ULL);
    *(u16*)(rdi + 8) = (u16)(r15);
    rax = F_1401FFE90_sub_1421FC890(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_14027CD60_sub_1421FC890(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1421FCEDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(r8);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    return rax;
}

u64 sub_1421FD362(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142C4FB08));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421FD362(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421FD396;
    rax = (u64)(*(u16*)(rsi + rbp*8));
    return F_1421FD39A_sub_1421FD362(rcx, rdx, r8, r9);
    L_1421FD396:;
    rax = (u64)(*(u16*)(rbx + 0x30));
    return rax;
}

u64 sub_1421FD55F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    r14 = (u64)(rdx);
    rbp = (u64)(*(u16*)(rcx + 0x20));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1421FD920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(*(u16*)(rax + 0x90));
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421EB3B0_sub_1421FD920(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421FDB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421FE4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(signed char)((u8)(rax)));
    r9 = (u64)(r9 + r9*4);
    r9 = (u64)(((r9) + (rax)));
    zf = ((u64)(((r9) + (rax))) == 0); sf = ((u64)(((r9) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421FE720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rcx + 0x20));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421FE734;
    rcx = (u64)(rbx);
    rax = F_1403CD160_sub_1421FE720(rcx, rdx, r8, r9);
    L_1421FE734:;
    rcx = (u64)(rbp + 0x38);
    rax = F_14220A050_sub_1421FE720(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_14220A050_sub_1421FE720(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbp);
    rax = F_1421FEAF0_sub_1421FE720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421FE97E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)((u64)(long long)(-0x7bLL)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x7af0f703) = (u8)(((*(u8*)(rbx - 0x7af0f703)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x7af0f703)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7af0f703)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421FF292(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(rcx + rax*4);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421FF2A3;
    rax = (u64)(u32)(*(u16*)(rcx + rsi*4));
    return F_1421FF2FA_sub_1421FF292(rcx, rdx, r8, r9);
    L_1421FF2A3:;
    rax = (u64)(u32)(3ULL);
    return F_1421FF2FA_sub_1421FF292(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdx));
    rsi = (u64)((u64)(&g_rip_14291B700));
    return rax;
}

u64 sub_1421FF550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x82ULL)));
    zf = ((u8)((((u8)(rax)) | (0x82ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x82ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421FF55F;
    rax = (u64)(u32)(*(u16*)(rdx + rdi*4));
    goto L_1421FF564;
    L_1421FF55F:;
    rax = (u64)(u32)(2ULL);
    L_1421FF564:;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rsp + 0x30);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rax = (u64)(*(u16*)(rsi + 0x18));
    r8 = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(((rsi) - (*(u16*)(rax + 0x30))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rax + 0x30))); cf = ((u64)(rsi) < (u64)(*(u16*)(rax + 0x30))); sf = ((u64)(((rsi) - (*(u16*)(rax + 0x30)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(rsi)); rdx = 0;
    rsi = (u64)(rdx);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rsi = (u64)(((long long)(rsi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rbp)));
    zf = ((u64)(((rdx) & (rbp))) == 0); sf = ((u64)(((rdx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421FF8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rsp + 0x30);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rax = (u64)(*(u16*)(rsi + 0x10));
    r8 = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(((rsi) - (*(u16*)(rax + 0x40))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rax + 0x40))); cf = ((u64)(rsi) < (u64)(*(u16*)(rax + 0x40))); sf = ((u64)(((rsi) - (*(u16*)(rax + 0x40)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(rsi)); rdx = 0;
    rsi = (u64)(rdx);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rsi = (u64)(((long long)(rsi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rbp)));
    zf = ((u64)(((rdx) & (rbp))) == 0); sf = ((u64)(((rdx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rdi = (u64)(((long long)(rdi) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421FF955;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbx);
    rax = F_1407090B0_sub_1421FF8F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(*(u16*)(rbx + 8));
    L_1421FF955:;
    rcx = (u64)(rax + r8*4);
    { u64 _a = (u64)(rdi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421FF965;
    rax = (u64)(u32)(*(u16*)(rax + rdi*4));
    *(u16*)(rcx) = (u16)((u32)(rax));
    goto L_1421FF967;
    L_1421FF965:;
    *(u16*)(rcx) = (u16)((u32)(rsi));
    L_1421FF967:;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)((u64)(&g_rip_14291B708));
    rdx = (u64)(*(u16*)(rdx));
    rbp = (u64)(0x7fffffffffffffffULL);
    rdi = (u64)(((rdi) - (rdx)));
    zf = ((u64)(rdi) == (u64)(rdx)); cf = ((u64)(rdi) < (u64)(rdx)); sf = ((u64)(((rdi) - (rdx))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdi = (u64)(((long long)(rdi) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(((r8) & (rbp)));
    zf = ((u64)(((r8) & (rbp))) == 0); sf = ((u64)(((r8) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421FF9D8;
    rdx = (u64)(r8 + 1);
    rcx = (u64)(rbx);
    rax = F_1407090B0_sub_1421FF8F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    L_1421FF9D8:;
    rcx = (u64)(rdx + rax*4);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421FF9E6;
    rax = (u64)(u32)(*(u16*)(rdx + rdi*4));
    goto L_1421FF9EB;
    L_1421FF9E6:;
    rax = (u64)(u32)(6ULL);
    L_1421FF9EB:;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rsp + 0x30);
    return rax;
}

} // namespace wow
