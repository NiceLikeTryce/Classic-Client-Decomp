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

} // namespace wow
